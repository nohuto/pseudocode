/*
 * XREFs of ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callees:
 *     ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z
 *     ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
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
  ULONGLONG Ptr; // rbx
  __int64 (__fastcall *v11)(ULONGLONG, _QWORD, struct IWICBitmapSource **); // rdi
  struct IWICImagingFactory *ppv; // [rsp+40h] [rbp-40h] BYREF
  struct IWICBitmapSource *v14; // [rsp+48h] [rbp-38h] BYREF
  struct IWICBitmapSource *v15; // [rsp+50h] [rbp-30h] BYREF
  struct IWICBitmapSource *v16; // [rsp+58h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_ImageLoad_Start, a1);
  }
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
    v17.Ptr = 0LL;
    v8 = ppv;
    CreateDecoderFromFilename = ppv->lpVtbl->CreateDecoderFromFilename;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, const unsigned __int16 *, GUID *, __int64, _DWORD, _EVENT_DATA_DESCRIPTOR *))CreateDecoderFromFilename)(
                 v8,
                 a1,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000LL,
                 0,
                 &v17);
    if ( Instance >= 0 )
    {
      v16 = 0LL;
      Ptr = v17.Ptr;
      v11 = *(__int64 (__fastcall **)(ULONGLONG, _QWORD, struct IWICBitmapSource **))(*(_QWORD *)v17.Ptr + 104LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      Instance = v11(Ptr, 0LL, &v16);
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
          {
            Instance = Convert32bppWICBitmapSourceToHBITMAP(v14, a3);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_ImageLoad_Stop, v7, 1u, &v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
