/*
 * XREFs of ?SetVisual@CDesktopThumbnailCVI@@QEAAXPEAVCDesktopThumbnailBase@@@Z
 * Callers:
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 *     ?SetVisual@CPerMonitorDesktopThumbnail@@QEAAXPEAVCDesktopThumbnail@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

void __fastcall CDesktopThumbnailCVI::SetVisual(CDesktopThumbnailCVI *this, struct CDesktopThumbnailBase *a2)
{
  *((_QWORD *)this + 2) = a2;
  CMILRefCountBase::AddRef(a2);
}
