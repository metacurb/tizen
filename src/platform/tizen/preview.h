#ifndef SB_TIZEN_PREVIEW_H
#define SB_TIZEN_PREVIEW_H
#define TV_PREVIEW_KEY "samsungHomePreview"
typedef void (*PreviewWrite)(const char *json);
void sb_host_preview(PreviewWrite write);
void preview_tick(unsigned now_ms, int ready, int background);
#endif
