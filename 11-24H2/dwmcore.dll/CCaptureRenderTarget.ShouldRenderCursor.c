/*
 * XREFs of ?ShouldRenderCursor@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?GetCursorCaptureContext@CCaptureRenderTarget@@IEBA_NPEAPEBVCDesktopTree@@PEAPEBVCVisual@@@Z
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 */

char __fastcall CCaptureRenderTarget::ShouldRenderCursor(CCaptureRenderTarget *this, const struct CVisual *a2)
{
  char v3; // bl
  char result; // al
  const struct CDesktopTree *DesktopTree; // rax
  const struct CDesktopTree *v7; // [rsp+40h] [rbp+18h] BYREF
  const struct CVisual *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v7 = 0LL;
  result = CCaptureRenderTarget::GetCursorCaptureContext(this, &v7, &v8);
  if ( result )
  {
    DesktopTree = CVisual::GetDesktopTree(a2);
    if ( DesktopTree == v7 )
    {
      return CVisualTree::_IsInTree(*((_QWORD *)this + 14), (__int64)a2, 0) == 0;
    }
    return v3;
  }
  return result;
}
