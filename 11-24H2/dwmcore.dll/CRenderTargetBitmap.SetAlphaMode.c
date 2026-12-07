/*
 * XREFs of ?SetAlphaMode@CRenderTargetBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 * Callers:
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?SetAlphaMode@CStereoRenderTargetBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 * Callees:
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUPixelFormatInfo@@XZ
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     ?SetAlphaMode@CD2DBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::SetAlphaMode(CRenderTargetBitmap *this, enum DXGI_ALPHA_MODE a2)
{
  __int64 v4; // rcx
  _DWORD *(__fastcall *v5)(__int64, _DWORD *); // rax
  _DWORD *PixelFormatInfo; // rax
  CD2DBitmap *v7; // rcx
  void (__fastcall *v8)(CD2DBitmap *, enum DXGI_ALPHA_MODE); // rax
  _DWORD v9[4]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 5) + 8LL;
  v5 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v4 + 24LL);
  if ( v5 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
  {
    PixelFormatInfo = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v4, v9);
  }
  else
  {
    PixelFormatInfo = v5(v4, v9);
  }
  if ( a2 != PixelFormatInfo[1] )
  {
    v7 = (CD2DBitmap *)(*((_QWORD *)this + 5) + 16LL);
    v8 = *(void (__fastcall **)(CD2DBitmap *, enum DXGI_ALPHA_MODE))(*(_QWORD *)v7 + 136LL);
    if ( v8 == CD2DBitmap::SetAlphaMode )
    {
      CD2DBitmap::SetAlphaMode(v7, a2);
    }
    else
    {
      v8(v7, a2);
    }
    CRenderTargetBitmap::ResetBitmapCache((CRenderTargetBitmap *)((char *)this - 80));
  }
}
