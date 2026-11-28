/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804AB094
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804ABD88 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x1804AD4C8 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804AF108 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800C2660 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x1804A75CC (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1804A9BDC (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804AC91C (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  void **v8; // rbx
  unsigned __int16 *v9; // rax
  unsigned __int16 **v10; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  int ActivationFactory; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, PVOID); // rdi
  HSTRING_HEADER *v24; // rax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // r8d
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, PVOID); // rdi
  HSTRING_HEADER *v32; // rax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, _QWORD, __int64, __int64 *); // rdi
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, _QWORD, _QWORD); // rdi
  int v40; // eax
  __int64 (__fastcall ***v41)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v42)(_QWORD, GUID *, __int64 *); // rdi
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, HSTRING *); // rdi
  int v46; // eax
  void *v47; // r14
  unsigned __int16 *v48; // rbx
  unsigned __int16 *v49; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v51; // rax
  LPWSTR *v52; // rsi
  int v53; // edi
  __int64 *v54; // rbx
  char *v55; // rax
  unsigned __int16 *v56; // rcx
  int v57; // r8d
  int v58; // edx
  int v59; // eax
  unsigned int v60; // r14d
  const wchar_t *v61; // rcx
  unsigned __int64 v62; // rax
  wchar_t *v63; // rax
  __int64 v64; // rcx
  const wchar_t *v65; // r14
  wchar_t *v66; // rax
  int v67; // eax
  int v68; // eax
  char *v69; // r8
  int v70; // edx
  int v71; // ecx
  int v72; // eax
  unsigned __int16 *v74; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v75; // [rsp+38h] [rbp-C8h]
  __int64 v76; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v77; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v78; // [rsp+50h] [rbp-B0h]
  __int64 v79; // [rsp+58h] [rbp-A8h]
  void *v80; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+68h] [rbp-98h]
  __int64 v82; // [rsp+70h] [rbp-90h]
  const WCHAR *v83; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  __int64 v85; // [rsp+98h] [rbp-68h]
  __int64 v86; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v88; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING string; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-38h] BYREF
  __int64 (__fastcall ***v92)(_QWORD, GUID *, __int64 *); // [rsp+D0h] [rbp-30h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-28h] BYREF
  int pNumArgs; // [rsp+E0h] [rbp-20h] BYREF
  int v95; // [rsp+E4h] [rbp-1Ch] BYREF
  const WCHAR *v96; // [rsp+E8h] [rbp-18h] BYREF
  const WCHAR *v97; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
    return 2147943569LL;
  v97 = 0LL;
  v96 = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v96);
  v9 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v97);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 v9,
                                                                 (unsigned __int16 **)v8,
                                                                 v10);
  v12 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
LABEL_78:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v96);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v97);
    return v12;
  }
  v87 = 0LL;
  v85 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v13 = v85;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  ActivationFactory = RoGetActivationFactory(v13, &GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v87);
  v12 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    goto LABEL_78;
  }
  v88 = 0LL;
  v15 = v87;
  v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v87 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
  v17 = v16(v15, 0LL, &v88);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v17);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    goto LABEL_7;
  }
  v86 = 0LL;
  v85 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v18 = v85;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
  v19 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v18, &v86);
  v12 = v19;
  if ( v19 < 0 )
  {
    v21 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v19);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
    goto LABEL_10;
  }
  v22 = v86;
  v23 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v86 + 88LL);
  v83 = v97;
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v83, v20);
  v19 = v23(v22, v24[1].Reserved.Reserved1);
  v12 = v19;
  if ( v19 < 0 )
  {
    v21 = 47LL;
    goto LABEL_13;
  }
  v89 = 0LL;
  v25 = v86;
  v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v86 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
  v27 = v26(v25, &v89);
  v12 = v27;
  if ( v27 < 0 )
  {
    v28 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v27);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
    goto LABEL_14;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v89 + 104LL))(v89, 1LL);
  v12 = v27;
  if ( v27 < 0 )
  {
    v28 = 52LL;
    goto LABEL_19;
  }
  v30 = v86;
  v31 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v86 + 104LL);
  v83 = v96;
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v83, v29);
  v27 = v31(v30, v32[1].Reserved.Reserved1);
  v12 = v27;
  if ( v27 < 0 )
  {
    v28 = 53LL;
    goto LABEL_19;
  }
  v91 = 0LL;
  v33 = v88;
  v34 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v88 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
  v35 = v34(v33, 0LL, v86, &v91);
  v12 = v35;
  if ( v35 < 0 )
  {
    v36 = 56LL;
LABEL_27:
    v37 = (unsigned int)v35;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)v37);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
    goto LABEL_20;
  }
  v95 = 0;
  v35 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v91 + 56LL))(v91, &v95);
  v12 = v35;
  if ( v35 < 0 )
  {
    v36 = 59LL;
    goto LABEL_27;
  }
  if ( v95 != 1 )
  {
    v12 = -2147024883;
    v37 = 2147942413LL;
    v36 = 60LL;
    goto LABEL_28;
  }
  v92 = 0LL;
  v38 = v91;
  v39 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v91 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
  v40 = v39(v38, 0LL, &v92);
  v12 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v40);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
    goto LABEL_29;
  }
  v93 = 0LL;
  v41 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v92;
  v42 = **v92;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
  v43 = v42(v41, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v93);
  v12 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v43);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
    goto LABEL_36;
  }
  v44 = v93;
  v45 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v93 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v46 = v45(v44, &string);
  v12 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v46);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  v47 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v48 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v49 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v51 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v52 = v51;
  if ( !v51 )
    goto LABEL_74;
  v53 = 1;
  v54 = (__int64 *)(v51 + 2);
  while ( v53 - 1 < pNumArgs )
  {
    v55 = (char *)*(v54 - 2);
    v56 = (unsigned __int16 *)v55;
    do
    {
      v57 = *(unsigned __int16 *)((char *)v56 + (char *)L"-url" - v55);
      v58 = *v56 - v57;
      if ( v58 )
        break;
      ++v56;
    }
    while ( v57 );
    if ( v58 )
    {
      v69 = (char *)((char *)L"-tbPinSource" - v55);
      do
      {
        v70 = *(unsigned __int16 *)&v69[(_QWORD)v55];
        v71 = *(unsigned __int16 *)v55 - v70;
        if ( v71 )
          break;
        v55 += 2;
      }
      while ( v70 );
      if ( !v71 && v53 < pNumArgs )
      {
        v72 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)&v77,
                *(v54 - 1),
                0xFFFFFFFFFFFFFFFFuLL);
        v60 = v72;
        if ( v72 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (int)"shell\\inc\\TaskbarTelemetryHelper.h",
            (const char *)(unsigned int)v72);
          LocalFree(v52);
          goto LABEL_70;
        }
      }
    }
    else if ( v53 + 1 < pNumArgs )
    {
      v59 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v80,
              *v54,
              0xFFFFFFFFFFFFFFFFuLL);
      v60 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C,
          (int)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v59);
        LocalFree(v52);
        goto LABEL_70;
      }
      v61 = (const wchar_t *)*v54;
      v62 = -1LL;
      do
        ++v62;
      while ( v61[v62] );
      if ( v62 > 1 )
      {
        v63 = wcsstr(v61, L"msSrc=");
        if ( v63 )
        {
          v64 = -1LL;
          do
            ++v64;
          while ( aMssrc[v64] );
          v65 = &v63[v64];
          v66 = wcsstr(v65, L"&");
          if ( v66 )
          {
            v67 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v74,
                    (__int64)v65,
                    v66 - v65);
            v60 = v67;
            if ( v67 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6C,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v67);
              LocalFree(v52);
LABEL_70:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v77);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v74);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v80);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
              v12 = v60;
              goto LABEL_78;
            }
          }
          else
          {
            v68 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v74,
                    (__int64)v65,
                    0xFFFFFFFFFFFFFFFFuLL);
            v60 = v68;
            if ( v68 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x70,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v68);
              LocalFree(v52);
              goto LABEL_70;
            }
          }
        }
      }
    }
    ++v53;
    ++v54;
  }
  v47 = v80;
  v48 = v74;
  v49 = v77;
  if ( !v80 )
  {
LABEL_74:
    if ( !v48 && !v49 )
    {
      if ( v52 )
        LocalFree(v52);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v77);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v74);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v80);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
      v12 = -2147023727;
      goto LABEL_78;
    }
  }
  v80 = 0LL;
  v82 = 0LL;
  v81 = 0LL;
  *(_QWORD *)a2 = v47;
  v74 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  *a3 = v48;
  v77 = 0LL;
  v79 = 0LL;
  v78 = 0LL;
  *a4 = v49;
  if ( v52 )
    LocalFree(v52);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v77);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v74);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v80);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v96);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v97);
  return 0LL;
}
