/*
 * XREFs of ?SetSDRBoost@CRenderTargetBitmap@@UEAAXM@Z
 * Callers:
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?SetSDRBoost@CStereoRenderTargetBitmap@@UEAAXM@Z
 * Callees:
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::SetSDRBoost(CRenderTargetBitmap *this, float a2)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, __int64); // rax
  __int64 RenderTargetInfo; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 5) + 16LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 120LL);
  if ( v4 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    RenderTargetInfo = CDeviceTextureTarget::GetRenderTargetInfo(v3, (__int64)v6);
  }
  else
  {
    RenderTargetInfo = v4(v3, (__int64)v6);
  }
  if ( a2 != *(float *)(RenderTargetInfo + 16) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 5) + 16LL) + 160LL))(*((_QWORD *)this + 5) + 16LL);
    CRenderTargetBitmap::ResetBitmapCache((CRenderTargetBitmap *)((char *)this - 80));
  }
}
