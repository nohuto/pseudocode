/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 *     __
 *     __security_check_cookie
 *     _anonymous_namespace_::CloneAndAssertSeekedToBeginning
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMemoryCachedImage::_DecodeImage(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  struct IWICBitmapDecoder **v9; // rsi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  struct IStream *v14; // [rsp+30h] [rbp-30h] BYREF
  struct IWICBitmapSource *v15; // [rsp+38h] [rbp-28h] BYREF
  struct IStream *v16; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v5 = anonymous_namespace_::CloneAndAssertSeekedToBeginning(*((_QWORD *)this + 1), &v16);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 677LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_27;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DibWallpaperFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DibWallpaperFix>::GetImpl'::`2'::impl) )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v7 = EnsureWicDecodableImageStream(v16, &v14);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 687LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        goto LABEL_27;
      }
      v9 = (struct IWICBitmapDecoder **)((char *)this + 16);
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IStream *, _QWORD, _QWORD, char *))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             v14,
             0LL,
             0LL,
             (char *)this + 16);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 688LL;
        goto LABEL_8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    else
    {
      v9 = (struct IWICBitmapDecoder **)((char *)this + 16);
      v5 = (*(__int64 (__fastcall **)(_QWORD, struct IStream *, _QWORD, _QWORD, char *))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             v16,
             0LL,
             0LL,
             (char *)this + 16);
      v4 = v5;
      if ( v5 < 0 )
      {
        v6 = 694LL;
        goto LABEL_16;
      }
    }
    v17 = 0LL;
    v10 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int128 *))(*v9)->lpVtbl->GetContainerFormat)(*v9, &v17);
    if ( v10 >= 0 )
    {
      if ( _(&v17, &GUID_ContainerFormatPng) )
      {
        *((_BYTE *)this + 604) = 1;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        699LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
    }
    v5 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, char *))(*v9)->lpVtbl->GetFrame)(
           *v9,
           0LL,
           (char *)this + 24);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 705LL;
      goto LABEL_16;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v11 = WICOrientateFrame(
            *((struct IWICImagingFactory **)this + 4),
            *v9,
            *((struct IWICBitmapSource **)this + 3),
            0,
            &v15);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, char *, char *))v15->lpVtbl->GetSize)(
              v15,
              (char *)this + 596,
              (char *)this + 600);
      v4 = v11;
      if ( v11 >= 0 )
      {
        *((_BYTE *)this + 593) = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        v4 = 0;
        goto LABEL_27;
      }
      v12 = 710LL;
    }
    else
    {
      v12 = 708LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    672LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
