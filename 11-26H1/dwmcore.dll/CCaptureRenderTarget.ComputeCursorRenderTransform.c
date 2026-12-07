/*
 * XREFs of ?ComputeCursorRenderTransform@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@PEAVCMILMatrix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     ?GetCursorCaptureContext@CCaptureRenderTarget@@IEBA_NPEAPEBVCDesktopTree@@PEAPEBVCVisual@@@Z
 */

bool __fastcall CCaptureRenderTarget::ComputeCursorRenderTransform(
        CCaptureRenderTarget *this,
        const struct CVisual *a2,
        struct CMILMatrix *a3)
{
  bool result; // al
  struct CVisual *v7; // [rsp+30h] [rbp-18h] BYREF
  struct CVisualTree *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  result = CCaptureRenderTarget::GetCursorCaptureContext(this, &v8, &v7);
  if ( result )
  {
    return CCaptureRenderTarget::ComputeCursorTransform(this, a2, v7, v8, 1, a3);
  }
  return result;
}
