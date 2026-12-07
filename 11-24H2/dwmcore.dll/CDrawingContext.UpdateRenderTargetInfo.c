/*
 * XREFs of ?UpdateRenderTargetInfo@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 * Callees:
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::UpdateRenderTargetInfo(CDrawingContext *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, __int64); // rax
  __int64 RenderTargetInfo; // rax
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 4);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 120LL);
  if ( v3 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    RenderTargetInfo = CDeviceTextureTarget::GetRenderTargetInfo(v2, (__int64)v5);
  }
  else
  {
    RenderTargetInfo = v3(v2, (__int64)v5);
  }
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)RenderTargetInfo;
  *((_QWORD *)this + 9) = *(_QWORD *)(RenderTargetInfo + 16);
}
