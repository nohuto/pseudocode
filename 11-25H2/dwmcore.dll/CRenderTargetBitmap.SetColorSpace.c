/*
 * XREFs of ?SetColorSpace@CRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?SetColorSpace@CStereoRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUPixelFormatInfo@@XZ
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     ?SetColorSpace@CDeviceTextureTarget@@WLI@EAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::SetColorSpace(CRenderTargetBitmap *this, enum DXGI_COLOR_SPACE_TYPE a2)
{
  __int64 v4; // rcx
  _DWORD *(__fastcall *v5)(__int64, _DWORD *); // rax
  _DWORD *PixelFormatInfo; // rax
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, enum DXGI_COLOR_SPACE_TYPE); // rax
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
  if ( a2 != PixelFormatInfo[2] )
  {
    v7 = *((_QWORD *)this + 5) + 16LL;
    v8 = *(void (__fastcall **)(__int64, enum DXGI_COLOR_SPACE_TYPE))(*(_QWORD *)v7 + 144LL);
    if ( v8 == CDeviceTextureTarget::SetColorSpace )
    {
      CDeviceTextureTarget::SetColorSpace(v7, a2);
    }
    else
    {
      v8(v7, a2);
    }
    CRenderTargetBitmap::ResetBitmapCache((CRenderTargetBitmap *)((char *)this - 80));
  }
}
