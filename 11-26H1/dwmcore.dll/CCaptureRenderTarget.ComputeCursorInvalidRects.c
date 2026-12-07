/*
 * XREFs of ?ComputeCursorInvalidRects@CCaptureRenderTarget@@IEBAXPEAVCMergedRect@@@Z
 * Callers:
 *     ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 * Callees:
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?GetCursorCaptureContext@CCaptureRenderTarget@@IEBA_NPEAPEBVCDesktopTree@@PEAPEBVCVisual@@@Z
 */

void __fastcall CCaptureRenderTarget::ComputeCursorInvalidRects(CCaptureRenderTarget *this, struct CMergedRect *a2)
{
  __int64 v3; // rcx
  _QWORD v4[8]; // [rsp+20h] [rbp-40h] BYREF
  struct CMergedRect *v5; // [rsp+78h] [rbp+18h] BYREF
  struct CDesktopTree *v6; // [rsp+80h] [rbp+20h] BYREF
  struct CVisual *v7; // [rsp+88h] [rbp+28h] BYREF

  v5 = a2;
  v6 = 0LL;
  v7 = 0LL;
  if ( CCaptureRenderTarget::GetCursorCaptureContext(this, &v6, &v7) )
  {
    v3 = *((_QWORD *)this + 3);
    v4[0] = off_1802ED550;
    v4[1] = this;
    v4[2] = &v6;
    v4[3] = &v7;
    v4[4] = &v5;
    v4[7] = v4;
    CComposition::ForEachCursorVisual(v3, (__int64)v4);
  }
}
