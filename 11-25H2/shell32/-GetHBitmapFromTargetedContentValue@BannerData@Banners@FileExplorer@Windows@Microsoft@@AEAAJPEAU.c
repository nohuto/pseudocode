/*
 * XREFs of ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1805B1F9C
 * Callers:
 *     ?InitializeFromContentIdObsolete@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x1805B2C00 (-InitializeFromContentIdObsolete@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E7F0 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 *     ??$As@UIRandomAccessStreamReference@Streams@Storage@Windows@@@?$ComPtr@UITargetedContentImage@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReference@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805AFBD0 (--$As@UIRandomAccessStreamReference@Streams@Storage@Windows@@@-$ComPtr@UITargetedContentImage@Ta.c)
 *     ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805AFC20 (--$As@UIWICBitmapSource@@@-$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1805B0500 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStreamWithContentType@S.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1805B185C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct Windows::Services::TargetedContent::ITargetedContentValue *a2,
        HBITMAP *a3)
{
  __int64 (__fastcall *v5)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  int v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  LPVOID v16; // rbx
  __int64 (__fastcall *v17)(LPVOID, __int64, GUID *, _QWORD, int *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, _QWORD); // rdi
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-19h] BYREF
  __int64 v26; // [rsp+38h] [rbp-11h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  __int64 v28; // [rsp+48h] [rbp-1h] BYREF
  __int64 v29; // [rsp+50h] [rbp+7h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+Fh] BYREF
  int v31[2]; // [rsp+60h] [rbp+17h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+1Fh] BYREF
  struct IWICBitmapSource *v33; // [rsp+70h] [rbp+27h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v34 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v6 = v5(a2, &v34);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v26 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentImage>::As<Windows::Storage::Streams::IRandomAccessStreamReference>(
           &v34,
           &v26);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v25 = 0LL;
      v9 = v26;
      v10 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v26 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v11 = v10(v9, &v25);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v27 = 0LL;
        v12 = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v7 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>>(v12);
        if ( v7 >= 0 )
          v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v12)[8])(
                 v12,
                 &v27);
        if ( v7 >= 0 )
        {
          v29 = 0LL;
          v13 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(&v27, &v29);
          v7 = v13;
          if ( v13 >= 0 )
          {
            v28 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            v14 = CreateStreamOverRandomAccessStream(v29, &GUID_0000000c_0000_0000_c000_000000000046, &v28);
            v7 = v14;
            if ( v14 >= 0 )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              v15 = CoCreateInstance(
                      &CLSID_WICImagingFactory2,
                      0LL,
                      1u,
                      &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                      &ppv);
              v7 = v15;
              if ( v15 >= 0 )
              {
                *(_QWORD *)v31 = 0LL;
                v16 = ppv;
                v17 = *(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
                v18 = v17(v16, v28, &GUID_VendorMicrosoftBuiltIn, 0LL, v31);
                v7 = v18;
                if ( v18 >= 0 )
                {
                  v32 = 0LL;
                  v19 = *(_QWORD *)v31;
                  v20 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(**(_QWORD **)v31 + 104LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                  v21 = v20(v19, 0LL, &v32);
                  v7 = v21;
                  if ( v21 >= 0 )
                  {
                    v33 = 0LL;
                    v22 = Microsoft::WRL::ComPtr<IWICBitmapFrameDecode>::As<IWICBitmapSource>(&v32, (__int64 *)&v33);
                    v7 = v22;
                    if ( v22 >= 0 )
                    {
                      v22 = ConvertWICBitmapToHBITMAP(0LL, v33, a3);
                      v7 = v22;
                      if ( v22 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                        v7 = 0;
                        goto LABEL_35;
                      }
                      v23 = 969LL;
                    }
                    else
                    {
                      v23 = 967LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v23,
                      (int)"shell\\shell32\\banners\\datamodel.cpp",
                      (const char *)(unsigned int)v22);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x3C4,
                      (int)"shell\\shell32\\banners\\datamodel.cpp",
                      (const char *)(unsigned int)v21);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x3C1,
                    (int)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v18);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x3BE,
                  (int)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v15);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3BB,
                (int)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)(unsigned int)v14);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3B8,
              (int)"shell\\shell32\\banners\\datamodel.cpp",
              (const char *)(unsigned int)v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B5,
            (int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B3,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B0,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AD,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  return (unsigned int)v7;
}
