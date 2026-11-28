/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18001B414
 * Callers:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18001AED0 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001AF90 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x180132BC8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801B5A18 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  struct IWICBitmapDecoderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetContainerFormat)(IWICBitmapDecoder *, GUID *); // rax
  int v3; // eax
  char v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD v8[4]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v8[0] = -20885953;
  v8[1] = 1194738298;
  v8[2] = -316152150;
  GetContainerFormat = lpVtbl->GetContainerFormat;
  v8[3] = 580122244;
  v9 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int128 *))GetContainerFormat)(a1, &v9);
  v4 = 0;
  if ( v3 >= 0 )
  {
    v5 = v9 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( (_QWORD)v9 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v5 = *((_QWORD *)&v9 + 1) - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( !v5 )
      return 1;
    v6 = v9 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( (_QWORD)v9 == *(_QWORD *)&GUID_ContainerFormatAdng.Data1 )
      v6 = *((_QWORD *)&v9 + 1) - *(_QWORD *)GUID_ContainerFormatAdng.Data4;
    if ( !v6
      || (unsigned __int8)_(&v9, &GUID_ContainerFormatHeif)
      || (unsigned __int8)_(&v9, &GUID_ContainerFormatRaw)
      || (unsigned __int8)_(&v9, v8) )
    {
      return 1;
    }
  }
  return v4;
}
