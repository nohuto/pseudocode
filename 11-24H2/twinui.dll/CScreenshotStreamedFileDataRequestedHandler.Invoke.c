/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z
 *     ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     SHCreateMemoryStream
 */

__int64 __fastcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        struct Windows::Storage::Streams::IOutputStream *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rax
  struct IStream *v8; // rsi
  HBITMAP v9; // rbx
  IStream *v10; // r8
  struct IStream *v12; // [rsp+60h] [rbp+18h] BYREF
  struct IWICBitmapSource *v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v6 = SHCreateMemoryStream(v5, v4, &v12);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 6);
    v8 = v12;
    v13 = 0LL;
    v9 = *(HBITMAP *)(v7 + 8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v6 = ConvertHBITMAPToWICBitmap(0LL, v9, 0, &v13);
    if ( v6 >= 0 )
    {
      v6 = _SaveImageWithWIC(0LL, v13, v10, 0LL, v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    if ( v6 >= 0 )
    {
      v6 = CopyStreamToOutputStream(v12, a2);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v6;
}
