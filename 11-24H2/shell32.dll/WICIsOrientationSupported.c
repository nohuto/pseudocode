/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  struct IWICBitmapDecoderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetContainerFormat)(IWICBitmapDecoder *, GUID *); // rax
  int v3; // eax
  char v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+28h] [rbp-28h]
  int v10; // [rsp+2Ch] [rbp-24h]
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0x4736427AFEC14E3FLL;
  v9 = -316152150;
  GetContainerFormat = lpVtbl->GetContainerFormat;
  v10 = 580122244;
  v11 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int128 *))GetContainerFormat)(a1, &v11);
  v4 = 0;
  if ( v3 >= 0 )
  {
    v5 = v11 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( (_QWORD)v11 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
    {
      v5 = *((_QWORD *)&v11 + 1) - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    }
    if ( !v5 )
    {
      return 1;
    }
    v6 = v11 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( (_QWORD)v11 == *(_QWORD *)&GUID_ContainerFormatAdng.Data1 )
    {
      v6 = *((_QWORD *)&v11 + 1) - *(_QWORD *)GUID_ContainerFormatAdng.Data4;
    }
    if ( !v6 || _(&v11, &GUID_ContainerFormatHeif) || _(&v11, &GUID_ContainerFormatRaw) || _(&v11, &v8) )
    {
      return 1;
    }
  }
  return v4;
}
