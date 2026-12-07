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
  __int128 v4; // [rsp+20h] [rbp-60h]
  __int128 v5; // [rsp+30h] [rbp-50h]
  __int64 (__fastcall **v6)(); // [rsp+40h] [rbp-40h] BYREF
  __int128 v7; // [rsp+48h] [rbp-38h]
  __int128 v8; // [rsp+58h] [rbp-28h]
  __int64 (__fastcall ***v9)(); // [rsp+78h] [rbp-8h]
  struct CMergedRect *v10; // [rsp+98h] [rbp+18h] BYREF
  struct CDesktopTree *v11; // [rsp+A0h] [rbp+20h] BYREF
  struct CVisual *v12; // [rsp+A8h] [rbp+28h] BYREF

  v10 = a2;
  v11 = 0LL;
  v12 = 0LL;
  if ( CCaptureRenderTarget::GetCursorCaptureContext(this, &v11, &v12) )
  {
    v3 = *((_QWORD *)this + 3);
    *((_QWORD *)&v4 + 1) = &v11;
    *(_QWORD *)&v4 = this;
    *(_QWORD *)&v5 = &v12;
    *((_QWORD *)&v5 + 1) = &v10;
    v6 = off_180337550;
    v9 = &v6;
    v7 = v4;
    v8 = v5;
    CComposition::ForEachCursorVisual(v3, (__int64)&v6);
  }
}
