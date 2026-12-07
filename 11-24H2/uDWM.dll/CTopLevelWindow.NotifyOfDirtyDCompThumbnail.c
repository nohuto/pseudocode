/*
 * XREFs of ?NotifyOfDirtyDCompThumbnail@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?RegisterSharedThumbnailVisual@CWindowList@@UEAAJPEAUHWND__@@0HHAEBU_DWM_THUMBNAIL_PROPERTIES@@T_LARGE_INTEGER@@PEAX@Z
 *     ?SetDirtyChildren@CThumbnailVisual@@UEAAXXZ
 *     ?SetDirtyFlags@CDesktopThumbnailCVIVisual@@UEAAXK@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?UpdateSharedVirtualDesktopVisual@CWindowList@@UEAAJKPEBUMILCMD_DWM_REDIRECTION_UPDATESHAREDVIRTUALDESKTOPVISUAL@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::NotifyOfDirtyDCompThumbnail(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x8000000);
}
