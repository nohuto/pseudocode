/*
 * XREFs of ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180348878
 * Callers:
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x180348250 (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180348A64 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D530 (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180252A48 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x180348B40 (-_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z.c)
 *     ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x180348C08 (-_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LoadSplashScreenImageForRect(
        const unsigned __int16 *a1,
        const struct Windows::Foundation::Rect *a2,
        HBITMAP *a3)
{
  HRESULT Instance; // ebx
  __int64 v7; // r8
  struct IWICImagingFactory *v8; // rbx
  HRESULT (__stdcall *CreateDecoderFromFilename)(IWICImagingFactory *, LPCWSTR, const GUID *, DWORD, WICDecodeOptions, IWICBitmapDecoder **); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, struct IWICBitmapSource **); // rdi
  struct IWICImagingFactory *ppv; // [rsp+40h] [rbp-40h] BYREF
  struct IWICBitmapSource *v14; // [rsp+48h] [rbp-38h] BYREF
  struct IWICBitmapSource *v15; // [rsp+50h] [rbp-30h] BYREF
  struct IWICBitmapSource *v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17[2]; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SplashScreen_ImageLoad_Start,
      a1);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v17[0] = 0LL;
    v8 = ppv;
    CreateDecoderFromFilename = ppv->lpVtbl->CreateDecoderFromFilename;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, const unsigned __int16 *, GUID *, __int64, _DWORD, __int64 *))CreateDecoderFromFilename)(
                 v8,
                 a1,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000LL,
                 0,
                 v17);
    if ( Instance >= 0 )
    {
      v16 = 0LL;
      v10 = v17[0];
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)v17[0] + 104LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      Instance = v11(v10, 0LL, &v16);
      if ( Instance >= 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        Instance = _ScaleImageIfNeeded(v16, ppv, a2, &v15);
        if ( Instance >= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
          Instance = _ConvertPixelFormat(v15, ppv, &v14);
          if ( Instance >= 0 )
            Instance = Convert32bppWICBitmapSourceToHBITMAP(v14, a3);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_ImageLoad_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
