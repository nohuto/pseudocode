/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18012D9A8
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18012E290 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18012DAC8 (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18012DFC0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP a1,
        const struct _GUID *a2,
        struct Windows::Storage::Streams::IRandomAccessStream **a3)
{
  HRESULT OnlyRandomAccessStreamOverStream; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, HBITMAP, _QWORD, _QWORD, __int64 *); // rdi
  GUID v9; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  struct IStream *v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  OnlyRandomAccessStreamOverStream = CoCreateInstance(
                                       &CLSID_WICImagingFactory2,
                                       0LL,
                                       1u,
                                       &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                       &ppv);
  if ( OnlyRandomAccessStreamOverStream >= 0 )
  {
    v6 = ppv;
    v12 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 168LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    OnlyRandomAccessStreamOverStream = v7(v6, a1, 0LL, 0LL, &v12);
    if ( OnlyRandomAccessStreamOverStream >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      v9 = GUID_WICPixelFormat32bppBGRA;
      OnlyRandomAccessStreamOverStream = ((__int64 (__fastcall *)(LPVOID, __int64, GUID *, GUID *, _DWORD, struct IStream **))GetStreamOfWICBitmapSourceWithOptions)(
                                           ppv,
                                           v12,
                                           &GUID_ContainerFormatBmp,
                                           &v9,
                                           0,
                                           &v11);
      if ( OnlyRandomAccessStreamOverStream >= 0 )
        OnlyRandomAccessStreamOverStream = CreateReadOnlyRandomAccessStreamOverStream(v11, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)OnlyRandomAccessStreamOverStream;
}
