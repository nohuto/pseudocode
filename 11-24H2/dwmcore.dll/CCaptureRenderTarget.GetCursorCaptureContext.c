/*
 * XREFs of ?GetCursorCaptureContext@CCaptureRenderTarget@@IEBA_NPEAPEBVCDesktopTree@@PEAPEBVCVisual@@@Z
 * Callers:
 *     ?ComputeCursorInvalidRects@CCaptureRenderTarget@@IEBAXPEAVCMergedRect@@@Z
 *     ?ComputeCursorRenderTransform@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@PEAVCMILMatrix@@@Z
 *     ?ShouldRenderCursor@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@@Z
 * Callees:
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 */

bool __fastcall CCaptureRenderTarget::GetCursorCaptureContext(
        CCaptureRenderTarget *this,
        const struct CDesktopTree **a2,
        const struct CVisual **a3)
{
  CVisual *v6; // rbx
  const struct CDesktopTree *DesktopTree; // rax
  CVisual *v8; // rcx

  v6 = *(CVisual **)(*((_QWORD *)this + 14) + 72LL);
  DesktopTree = CVisual::GetDesktopTree(v6);
  if ( !DesktopTree )
  {
    v8 = (CVisual *)*((_QWORD *)this + 365);
    if ( v8 )
    {
      v6 = (CVisual *)*((_QWORD *)this + 365);
      DesktopTree = CVisual::GetDesktopTree(v8);
    }
  }
  *a3 = v6;
  *a2 = DesktopTree;
  return DesktopTree != 0LL;
}
