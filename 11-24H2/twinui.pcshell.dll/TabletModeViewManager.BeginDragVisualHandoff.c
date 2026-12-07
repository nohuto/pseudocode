/*
 * XREFs of ?BeginDragVisualHandoff@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUtagRECT@@PEAUtagPOINT@@PEAUITabletModeInputSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z
 */

__int64 __fastcall TabletModeViewManager::BeginDragVisualHandoff(
        TabletModeViewManager *this,
        struct IApplicationView *a2,
        struct tagRECT *a3,
        struct tagPOINT *a4,
        struct ITabletModeInputSource *a5)
{
  return TabletModeViewManager::ShowWindowArrangementView(
           (__int64)this - 88,
           (__int64)a2,
           0LL,
           (__int64)a3,
           a4,
           0LL,
           3u,
           3,
           (__int64)a5);
}
