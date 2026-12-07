/*
 * XREFs of ?SetDirtyFlags@CDesktopThumbnailCVIVisual@@UEAAXK@Z
 * Callers:
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 * Callees:
 *     ?NotifyOfDirtyDCompThumbnail@CTopLevelWindow@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CDesktopThumbnailCVIVisual::SetDirtyFlags(CDesktopThumbnailCVIVisual *this, int a2)
{
  __int64 v4; // rax
  CTopLevelWindow *v5; // rcx

  if ( *((_BYTE *)this + 297) )
  {
    v4 = *((_QWORD *)this + 34);
    if ( v4 )
    {
      v5 = *(CTopLevelWindow **)(v4 + 440);
      if ( v5 )
      {
        CTopLevelWindow::NotifyOfDirtyDCompThumbnail(v5);
      }
    }
  }
  CVisual::SetDirtyFlags(this, a2);
}
