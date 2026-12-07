/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z
 * Callers:
 *     ??R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ
 * Callees:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _SaveImageWithWIC(
        IStreamVtbl *a1,
        struct IWICBitmapSource *a2,
        IStream *a3,
        const unsigned __int16 *a4,
        struct IStream *a5)
{
  IStream *v5; // rdi
  int Instance; // ebx
  GUID v10; // [rsp+30h] [rbp-10h] BYREF
  IStream v11; // [rsp+70h] [rbp+30h] BYREF
  IStream *ppstm; // [rsp+80h] [rbp+40h] BYREF
  IStream pstmTemplate; // [rsp+88h] [rbp+48h] BYREF

  ppstm = a3;
  v5 = a5;
  if ( a4 || a5 )
  {
    Instance = 0;
  }
  else
  {
    Instance = -2147024809;
  }
  pstmTemplate.lpVtbl = a1;
  if ( !a1 || ((*((void (__fastcall **)(IStreamVtbl *))a1->QueryInterface + 1))(a1), !pstmTemplate.lpVtbl) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pstmTemplate);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&pstmTemplate.lpVtbl);
  }
  if ( Instance >= 0 )
  {
    v11.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v10 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 pstmTemplate.lpVtbl,
                 a2,
                 (__int64)&GUID_ContainerFormatPng,
                 &v10,
                 0,
                 &v11);
    if ( Instance >= 0 )
    {
      ppstm = v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppstm);
      if ( ppstm
        || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm),
            Instance = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, &ppstm),
            Instance >= 0) )
      {
        Instance = (*((__int64 (__fastcall **)(IStreamVtbl *, _QWORD, _QWORD, _QWORD))v11.lpVtbl->QueryInterface + 5))(
                     v11.lpVtbl,
                     *(_QWORD *)&`GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*((__int64 (__fastcall **)(IStreamVtbl *, IStream *, __int64, _QWORD, _QWORD))v11.lpVtbl->QueryInterface
                      + 7))(
                       v11.lpVtbl,
                       ppstm,
                       `_SaveImageWithWIC'::`20'::lnbuffer,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !v5 )
          {
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->lpVtbl->Commit)(ppstm, 0LL);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
