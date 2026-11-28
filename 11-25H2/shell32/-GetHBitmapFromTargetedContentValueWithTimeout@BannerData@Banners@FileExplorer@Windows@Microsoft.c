/*
 * XREFs of ?GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@PEAPEAUHBITMAP__@@@Z @ 0x1805B238C
 * Callers:
 *     ?InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B39D4 (-InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E7F0 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 *     ??$As@UIRandomAccessStreamReference@Streams@Storage@Windows@@@?$ComPtr@UITargetedContentImage@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReference@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805AFBD0 (--$As@UIRandomAccessStreamReference@Streams@Storage@Windows@@@-$ComPtr@UITargetedContentImage@Ta.c)
 *     ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805AFC20 (--$As@UIWICBitmapSource@@@-$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1805B038C (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storag.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1805B185C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2804 (-GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV-.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B5DA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValueWithTimeout(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        HBITMAP *a4)
{
  __int64 (__fastcall *v7)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rsi
  int v13; // eax
  __int64 v14; // rdx
  DWORD RemainingTargetedContentLoadTimeout; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  HRESULT v22; // eax
  LPVOID v23; // rbx
  __int64 (__fastcall *v24)(LPVOID, __int64, GUID *, _QWORD, int *); // rdi
  int v25; // eax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, _QWORD); // rdi
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  _BYTE v32[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-21h] BYREF
  __int64 v34; // [rsp+40h] [rbp-19h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-11h] BYREF
  __int64 v36; // [rsp+50h] [rbp-9h] BYREF
  __int64 v37; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  int v39[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+17h] BYREF
  struct IWICBitmapSource *v41; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  *a4 = 0LL;
  v42 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  v8 = v7(a2, &v42);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v34 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentImage>::As<Windows::Storage::Streams::IRandomAccessStreamReference>(
            &v42,
            &v34);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x381,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_39;
    }
    v33 = 0LL;
    v11 = v34;
    v12 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v13 = v12(v11, &v33);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 900LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v13);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      goto LABEL_5;
    }
    RemainingTargetedContentLoadTimeout = Microsoft::Windows::FileExplorer::Banners::BannerData::GetRemainingTargetedContentLoadTimeout(a3);
    if ( RemainingTargetedContentLoadTimeout )
    {
      v32[0] = 0;
      v13 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStreamWithContentType *> *>(
              v33,
              v16,
              RemainingTargetedContentLoadTimeout,
              v32);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 908LL;
        goto LABEL_8;
      }
      if ( !v32[0] )
      {
        v35 = 0LL;
        v17 = v33;
        v18 = (*v33)[8];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v18)(
                v17,
                &v35);
        v9 = v19;
        if ( v19 >= 0 )
        {
          v37 = 0LL;
          v20 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(&v35, &v37);
          v9 = v20;
          if ( v20 >= 0 )
          {
            v36 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
            v21 = CreateStreamOverRandomAccessStream(v37, &GUID_0000000c_0000_0000_c000_000000000046, &v36);
            v9 = v21;
            if ( v21 >= 0 )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              v22 = CoCreateInstance(
                      &CLSID_WICImagingFactory2,
                      0LL,
                      1u,
                      &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                      &ppv);
              v9 = v22;
              if ( v22 >= 0 )
              {
                *(_QWORD *)v39 = 0LL;
                v23 = ppv;
                v24 = *(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v39);
                v25 = v24(v23, v36, &GUID_VendorMicrosoftBuiltIn, 0LL, v39);
                v9 = v25;
                if ( v25 >= 0 )
                {
                  v40 = 0LL;
                  v26 = *(_QWORD *)v39;
                  v27 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(**(_QWORD **)v39 + 104LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
                  v28 = v27(v26, 0LL, &v40);
                  v9 = v28;
                  if ( v28 >= 0 )
                  {
                    v41 = 0LL;
                    v29 = Microsoft::WRL::ComPtr<IWICBitmapFrameDecode>::As<IWICBitmapSource>(&v40, (__int64 *)&v41);
                    v9 = v29;
                    if ( v29 >= 0 )
                    {
                      v29 = ConvertWICBitmapToHBITMAP(0LL, v41, a4);
                      v9 = v29;
                      if ( v29 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v39);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                        v9 = 0;
                        goto LABEL_39;
                      }
                      v30 = 932LL;
                    }
                    else
                    {
                      v30 = 930LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v30,
                      (int)"shell\\shell32\\banners\\datamodel.cpp",
                      (const char *)(unsigned int)v29);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x39F,
                      (int)"shell\\shell32\\banners\\datamodel.cpp",
                      (const char *)(unsigned int)v28);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x39C,
                    (int)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v25);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v39);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x399,
                  (int)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v22);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x396,
                (int)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)(unsigned int)v21);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x393,
              (int)"shell\\shell32\\banners\\datamodel.cpp",
              (const char *)(unsigned int)v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x390,
            (int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        goto LABEL_9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v9 = -2147023436;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x37E,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v8);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  return v9;
}
