/*
 * XREFs of ?ShouldRenderCursor@COffScreenRenderTarget@@MEBA_NPEBVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 */

char __fastcall COffScreenRenderTarget::ShouldRenderCursor(COffScreenRenderTarget *this, const struct CVisual *a2)
{
  char v4; // bl
  struct CDesktopTree *DesktopTree; // rsi

  v4 = 0;
  DesktopTree = CVisual::GetDesktopTree(*(CVisual **)(*((_QWORD *)this + 14) + 72LL));
  if ( DesktopTree && CVisual::GetDesktopTree(a2) == DesktopTree )
  {
    return CVisualTree::_IsInTree(*((_QWORD *)this + 14), (__int64)a2, 0) == 0;
  }
  return v4;
}
