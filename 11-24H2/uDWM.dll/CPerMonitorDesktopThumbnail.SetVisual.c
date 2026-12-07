/*
 * XREFs of ?SetVisual@CPerMonitorDesktopThumbnail@@QEAAXPEAVCDesktopThumbnail@@@Z
 * Callers:
 *     ?GetPerMonitorDesktopThumbnail@CDesktopThumbnail@@QEAAJUtagRECT@@PEAPEAVCPerMonitorDesktopThumbnail@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?SetVisual@CDesktopThumbnailCVI@@QEAAXPEAVCDesktopThumbnailBase@@@Z
 */

void __fastcall CPerMonitorDesktopThumbnail::SetVisual(CPerMonitorDesktopThumbnail *this, struct CDesktopThumbnail *a2)
{
  CMILRefCountBase *v2; // rdx
  __int64 v3; // r8

  CDesktopThumbnailCVI::SetVisual(this, a2);
  *(_QWORD *)(v3 + 64) = v2;
  if ( v2 )
  {
    CMILRefCountBase::AddRef(v2);
  }
}
