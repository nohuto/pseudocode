/*
 * XREFs of ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1801F7070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180096B4C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800AA188 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800AA1E0 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AA288 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C6800 (--$As@UILauncherStatics@System@Windows@@@-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C6850 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801F69F4 (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x1801F76B0 (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 *     ?IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@PEA_N@Z @ 0x1801F7900 (-IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Wi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::Invoke(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        HWND a2)
{
  unsigned __int16 **v2; // r8
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct _FILETIME v6; // xmm6_8
  __int64 v7; // xmm7_8
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rdi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  __int64 *v15; // rax
  int IsUriSupported; // eax
  __int64 v17; // rdx
  HSTRING v18; // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rdi
  HSTRING_HEADER *v28; // rax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 *); // rdi
  bool v32[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  struct _FILETIME v38; // [rsp+78h] [rbp-90h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v40[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-78h]
  __int64 v42; // [rsp+98h] [rbp-70h]
  const WCHAR *v43[3]; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v45; // [rsp+D0h] [rbp-38h]
  HSTRING_HEADER v46; // [rsp+D8h] [rbp-30h] BYREF
  struct _FILETIME v47[2]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v46.Reserved.Reserved2[0] = 0;
  *(_OWORD *)&v46.Reserved.Reserved2[8] = 0LL;
  *(_OWORD *)&v47[0].dwLowDateTime = 0LL;
  InputTrackerUtils::GetPenLocation((__int64)&v46);
  if ( !v46.Reserved.Reserved2[0] || !SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v47[1]) )
    return 0LL;
  memset(v43, 0, sizeof(v43));
  *(_QWORD *)v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
  v41 = -1LL;
  v42 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_SurfacePenName",
                         v40,
                         v2);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 823LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_42:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
    return v4;
  }
  v38 = v47[1];
  v6 = v47[0];
  v7 = *(_QWORD *)&v46.Reserved.Reserved2[16];
  v8 = *(_QWORD *)v40;
  ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                         (__int64)v43,
                         (size_t *)L"bingmaps://?device=%s&loc=%f~%f&acc=%f&ts=%u",
                         *(_QWORD *)v40,
                         *(_QWORD *)&v46.Reserved.Reserved2[16],
                         *(_QWORD *)v47,
                         *(_QWORD *)&v46.Reserved.Reserved2[8],
                         (unsigned int)(*(_QWORD *)&v47[1] / 0x989680uLL) + 1240428288);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 829LL;
    goto LABEL_7;
  }
  v34 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         (__int64)v45,
         &v34);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x340,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v9);
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_42;
  }
  v33 = 0LL;
  v10 = v34;
  v11 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v34 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, v43);
  v13 = v11(v10, v12[1].Reserved.Reserved1, &v33);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x343,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v13);
LABEL_40:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    goto LABEL_41;
  }
  v35 = 0LL;
  v15 = (__int64 *)Windows::Internal::StringReference::StringReference(
                     (HSTRING *)&v46,
                     (const unsigned __int16 (*)[24])v14);
  IsUriSupported = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                     *v15,
                     (__int64 *)&v35);
  v4 = IsUriSupported;
  if ( IsUriSupported < 0 )
  {
    v17 = 838LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)IsUriSupported);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    goto LABEL_40;
  }
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsMaps_8wekyb3d8bbwe",
    0x24u,
    0x23u);
  v18 = v45;
  v45 = 0LL;
  v32[0] = 0;
  IsUriSupported = SystemSettings::DataModel::CFindMyPenHelper::IsUriSupported(v33, v18, v32);
  v4 = IsUriSupported;
  if ( IsUriSupported < 0 )
  {
    v17 = 843LL;
    goto LABEL_14;
  }
  v37 = 0LL;
  v19 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v35, &v37);
  v4 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v19);
LABEL_38:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    goto LABEL_39;
  }
  v36 = 0LL;
  if ( v32[0] )
  {
    v39 = 0LL;
    v38 = 0LL;
    v47[0] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v46, L"Windows.System.LauncherOptions", 0x1Fu, 0x1Eu);
    v20 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
            *(_QWORD *)v47,
            (__int64 *)&v39);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 854LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_38;
    }
    v20 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
            &v39,
            (__int64 *)&v38);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 855LL;
      goto LABEL_22;
    }
    v20 = (*(__int64 (__fastcall **)(struct _FILETIME, HSTRING))(**(_QWORD **)&v38 + 56LL))(v38, v18);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 856LL;
      goto LABEL_22;
    }
    v22 = v37;
    v23 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v37 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v20 = v23(v22, v33, v39, &v36);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 857LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    goto LABEL_44;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&hstringHeader,
          (size_t *)L"https://bing.com/maps/default.aspx?cp=%f~%f&sp=point.%f_%f_%s",
          v7,
          v6,
          v7,
          v6,
          v8);
  v4 = v24;
  if ( v24 < 0 )
  {
    v25 = 867LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_37;
  }
  v26 = v34;
  v27 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v34 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&hstringHeader);
  v24 = v27(v26, v28[1].Reserved.Reserved1, &v33);
  v4 = v24;
  if ( v24 < 0 )
  {
    v25 = 869LL;
    goto LABEL_36;
  }
  v29 = v37;
  v30 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 *))(*(_QWORD *)v37 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v24 = v30(v29, v33, &v36);
  v4 = v24;
  if ( v24 < 0 )
  {
    v25 = 870LL;
    goto LABEL_36;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
  return 0LL;
}
