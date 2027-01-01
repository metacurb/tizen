# Open a film or episode on Samsung TVs

Send a Tizen view app control to `StrOrigTV1.StremioOrigin`. Use a detail URI
directly or send one string under `PAYLOAD` with the following JSON.

```json
{"values":"stremio:///detail/series/tt123/tt123:2:3"}
```

A film can use `stremio:///detail/movie/tt1254207`. The title and optional
video IDs must contain only ASCII letters, digits, underscores, colons, dots,
hyphens or tildes. Do not include stream URLs or account credentials.

Origin waits for Home and profile selection. If the active profile has a
matching Continue Watching card, Origin handles it like a click on that card.
Otherwise it passes the link to the existing details handler. An active player
or overlay delays the request until Home is visible again.

## Verification

Run `SB_ASAN=1 tests/tizentitle/run.sh` for the native receiver. On a TV,
test with Origin closed and again with Origin open on Home. Select an episode
different from the last viewed one. Check profile selection, the episode
number and the result of returning to Home. A normal launch must not repeat
the request.

This handles incoming requests only. It does not advertise or publish a
Samsung Continue Watching feed.
