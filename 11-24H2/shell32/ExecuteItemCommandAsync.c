/*
 * XREFs of ExecuteItemCommandAsync @ 0x180484D54
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x18032BC10 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x180483C80 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalAddRef@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEBAXXZ @ 0x180193D44 (-InternalAddRef@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802709F0 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1804830D4 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___ @ 0x180483408 (Windows--Internal--ComTaskPool--QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___.c)
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_ @ 0x18048371C (_lambda_25feb5b8ee00e31cdaac67928aa52910_--__lambda_25feb5b8ee00e31cdaac67928aa52910_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180484400 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x180484A84 (-_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExecuteItemCommandAsync(IUnknown *punk, struct IUnknown *a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // r14d
  __m128i v10; // xmm6
  unsigned int v11; // ebx
  IUnknown *v12; // rbx
  int v13; // esi
  void *v14; // rbx
  void *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v20; // [rsp+28h] [rbp-A1h] BYREF
  __m128i v21; // [rsp+30h] [rbp-99h] BYREF
  __int64 v22; // [rsp+40h] [rbp-89h]
  Microsoft::WRL::Details *v23; // [rsp+48h] [rbp-81h] BYREF
  Microsoft::WRL::Details *v24[2]; // [rsp+50h] [rbp-79h] BYREF
  void *v25; // [rsp+60h] [rbp-69h] BYREF
  void *v26; // [rsp+68h] [rbp-61h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-59h]
  __m128i v28; // [rsp+78h] [rbp-51h]
  __int64 v29; // [rsp+88h] [rbp-41h]
  HWND phwnd; // [rsp+90h] [rbp-39h] BYREF
  void *v31; // [rsp+98h] [rbp-31h] BYREF
  IUnknown *punka; // [rsp+A0h] [rbp-29h] BYREF
  void *ppv; // [rsp+A8h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-19h] BYREF
  Microsoft::WRL::Details *v35; // [rsp+B8h] [rbp-11h] BYREF

  v20 = 68157440;
  SetICIKeyModifiers(&v20);
  v9 = v20;
  if ( a5 )
    v9 = v20 | 0x400;
  if ( !a3 )
    v9 |= 1u;
  phwnd = 0LL;
  GetWindowFromSite(punk, &phwnd);
  v10 = 0LL;
  v21 = 0LL;
  LODWORD(v22) = 4;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &ppvOut) >= 0 )
  {
    LODWORD(v22) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 128LL))(ppvOut);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite((IUnknown *)ppvOut, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v11 = 0;
      punka = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
      if ( IUnknown_QueryService(
             (IUnknown *)ppv,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             (void **)&punka) >= 0 )
      {
        v12 = punka;
        v20 = 0;
        v31 = 0LL;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v31);
        if ( IUnknown_QueryService(
               v12,
               &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
               &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
               &v31) >= 0 )
          (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v31 + 24LL))(v31, &v20);
        v11 = v20;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v31);
      }
      _GetHWNDForSearchView((IUnknown *)ppv, v11, (LARGE_INTEGER *)&v21);
      _GetHWNDForSearchView((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v21.m128i_i64[1]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
      v10 = _mm_loadu_si128(&v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v35 = 0LL;
  v13 = CMarshaledInterface::Marshal((__int64 *)&v35, &GUID_00000000_0000_0000_c000_000000000046, punk, 2);
  if ( v13 >= 0 )
  {
    punka = 0LL;
    v13 = CMarshaledInterface::Marshal((__int64 *)&punka, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 2);
    if ( v13 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v31);
      v14 = v31;
      if ( v31 )
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)v31 + 1,
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v13 >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v31);
          v15 = v31;
          if ( v31 )
            v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)v31 + 1,
                    a4,
                    0xFFFFFFFFFFFFFFFFuLL);
          else
            v13 = -2147024882;
          if ( v13 >= 0 )
          {
            v23 = v35;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalAddRef(&v23);
            v24[0] = (Microsoft::WRL::Details *)punka;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalAddRef(v24);
            v24[1] = (Microsoft::WRL::Details *)phwnd;
            v25 = v14;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
            v26 = v15;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
            v27 = v9;
            v28 = v10;
            v29 = v22;
            v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___(
                    v17,
                    v16,
                    v18,
                    (__int64)&v23);
            lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_((__int64 *)&v23);
          }
          if ( v15 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      else
      {
        v13 = -2147024882;
      }
      if ( v14 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v13;
}
