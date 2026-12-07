/*
 * XREFs of ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCColorTransformResource@@PEAPEAV1@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 *     ?SetSDRBoost@CRenderTargetBitmap@@UEAAXM@Z
 *     ?UpdateRenderTargetInfo@CDrawingContext@@AEAAXXZ
 * Callees:
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceTextureTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 (*v5)(void); // rax
  struct CD3DDevice *Device; // rax
  bool v7; // al

  v4 = (_QWORD *)(a1 - 256);
  v5 = *(__int64 (**)(void))(*v4 + 40LL);
  if ( (char *)v5 == (char *)CD2DResource::GetDevice )
  {
    Device = CD2DContext::GetDevice(*(CD2DContext **)(v4[5] + 24LL));
  }
  else
  {
    Device = (struct CD3DDevice *)v5();
  }
  *(_QWORD *)a2 = *((_QWORD *)Device + 117);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 - 28);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 28);
  if ( *(_BYTE *)(a1 + 32) )
  {
    v7 = 1;
  }
  else
  {
    v7 = (*(_DWORD *)(a1 - 72) & 0x80000) != 0;
  }
  *(_BYTE *)(a2 + 20) = v7;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
