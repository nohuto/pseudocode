/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v8; // rsi
  void **v9; // rbx
  unsigned __int16 *v10; // rax
  unsigned __int16 **v11; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  int ActivationFactory; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, PVOID); // rdi
  HSTRING_HEADER *v24; // rax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, PVOID); // rdi
  HSTRING_HEADER *v31; // rax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, _QWORD, __int64, __int64 *); // rdi
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, _QWORD, _QWORD); // rdi
  int v39; // eax
  __int64 (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v41)(_QWORD, GUID *, __int64 *); // rdi
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING *); // rdi
  int v45; // eax
  LPVOID v46; // r14
  unsigned __int16 *v47; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v49; // rbx
  int v50; // esi
  __int64 *v51; // rdi
  char *v52; // rax
  unsigned __int16 *v53; // rcx
  int v54; // r8d
  int v55; // edx
  int v56; // r14d
  const wchar_t *v57; // rcx
  unsigned __int64 v58; // rax
  wchar_t *v59; // rax
  __int64 v60; // rcx
  const wchar_t *v61; // r14
  wchar_t *v62; // rax
  __int64 v63; // rdx
  char *v64; // r8
  int v65; // edx
  int v66; // ecx
  const WCHAR *v68; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v70; // [rsp+50h] [rbp-B0h]
  __int64 v71; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v72; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v73; // [rsp+68h] [rbp-98h] BYREF
  __int64 v74; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  __int64 v76; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v77)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  __int64 v78; // [rsp+90h] [rbp-70h] BYREF
  int pNumArgs; // [rsp+98h] [rbp-68h] BYREF
  int v80; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned __int16 *v81; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-58h]
  __int64 v83; // [rsp+B0h] [rbp-50h]
  const WCHAR *v84; // [rsp+B8h] [rbp-48h] BYREF
  const WCHAR *v85; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v86; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v87; // [rsp+D0h] [rbp-30h]
  __int64 v88; // [rsp+D8h] [rbp-28h]
  LPVOID v89; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v90; // [rsp+E8h] [rbp-18h]
  __int64 v91; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v8 = 0LL;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
  {
    return 2147943569LL;
  }
  v85 = 0LL;
  v84 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v84);
  v10 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v85);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 v10,
                                                                 (unsigned __int16 **)v9,
                                                                 v11);
  v13 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
LABEL_78:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v84);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v85);
    return v13;
  }
  v72 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v14 = v70;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  ActivationFactory = RoGetActivationFactory(v14, (__int64)&GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, (__int64)&v72);
  v13 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    goto LABEL_78;
  }
  v73 = 0LL;
  v16 = v72;
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v72 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
  v18 = v17(v16, 0LL, &v73);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v18);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
    goto LABEL_7;
  }
  v71 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v19 = v70;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
  v20 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v19, &v71);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v20);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    goto LABEL_10;
  }
  v22 = v71;
  v23 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v71 + 88LL);
  v68 = v85;
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v68);
  v20 = v23(v22, v24[1].Reserved.Reserved1);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 47LL;
    goto LABEL_13;
  }
  v74 = 0LL;
  v25 = v71;
  v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v71 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
  v27 = v26(v25, &v74);
  v13 = v27;
  if ( v27 < 0 )
  {
    v28 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v27);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
    goto LABEL_14;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v74 + 104LL))(v74, 1LL);
  v13 = v27;
  if ( v27 < 0 )
  {
    v28 = 52LL;
    goto LABEL_19;
  }
  v29 = v71;
  v30 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v71 + 104LL);
  v68 = v84;
  v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v68);
  v27 = v30(v29, v31[1].Reserved.Reserved1);
  v13 = v27;
  if ( v27 < 0 )
  {
    v28 = 53LL;
    goto LABEL_19;
  }
  v76 = 0LL;
  v32 = v73;
  v33 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v73 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
  v34 = v33(v32, 0LL, v71, &v76);
  v13 = v34;
  if ( v34 < 0 )
  {
    v35 = 56LL;
LABEL_27:
    v36 = (unsigned int)v34;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)v36);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
    goto LABEL_20;
  }
  v80 = 0;
  v34 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v76 + 56LL))(v76, &v80);
  v13 = v34;
  if ( v34 < 0 )
  {
    v35 = 59LL;
    goto LABEL_27;
  }
  if ( v80 != 1 )
  {
    v13 = -2147024883;
    v36 = 2147942413LL;
    v35 = 60LL;
    goto LABEL_28;
  }
  v77 = 0LL;
  v37 = v76;
  v38 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v76 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
  v39 = v38(v37, 0LL, &v77);
  v13 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v39);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
    goto LABEL_29;
  }
  v78 = 0LL;
  v40 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v77;
  v41 = **v77;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
  v42 = v41(v40, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v78);
  v13 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v42);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
    goto LABEL_36;
  }
  v43 = v78;
  v44 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v78 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v45 = v44(v43, &string);
  v13 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v45);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  v46 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v47 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v49 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  if ( !v49 )
  {
    goto LABEL_74;
  }
  v50 = 1;
  v51 = (__int64 *)(v49 + 2);
  while ( v50 - 1 < pNumArgs )
  {
    v52 = (char *)*(v51 - 2);
    v53 = (unsigned __int16 *)v52;
    do
    {
      v54 = *(unsigned __int16 *)((char *)v53 + (char *)L"-url" - v52);
      v55 = *v53 - v54;
      if ( v55 )
      {
        break;
      }
      ++v53;
    }
    while ( v54 );
    if ( v55 )
    {
      v64 = (char *)((char *)L"-tbPinSource" - v52);
      do
      {
        v65 = *(unsigned __int16 *)&v64[(_QWORD)v52];
        v66 = *(unsigned __int16 *)v52 - v65;
        if ( v66 )
        {
          break;
        }
        v52 += 2;
      }
      while ( v65 );
      if ( !v66 && v50 < pNumArgs )
      {
        v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)&v86,
                *(v51 - 1),
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v56 < 0 )
        {
          v63 = 124LL;
          goto LABEL_70;
        }
      }
    }
    else if ( v50 + 1 < pNumArgs )
    {
      v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v89,
              *v51,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v56 < 0 )
      {
        v63 = 92LL;
        goto LABEL_70;
      }
      v57 = (const wchar_t *)*v51;
      v58 = -1LL;
      do
      {
        ++v58;
      }
      while ( v57[v58] );
      if ( v58 > 1 )
      {
        v59 = wcsstr(v57, L"msSrc=");
        if ( v59 )
        {
          v60 = -1LL;
          do
          {
            ++v60;
          }
          while ( aMssrc[v60] );
          v61 = &v59[v60];
          v62 = wcsstr(v61, L"&");
          if ( v62 )
          {
            v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v81,
                    (__int64)v61,
                    v62 - v61);
            if ( v56 < 0 )
            {
              v63 = 108LL;
LABEL_70:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v63,
                (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v56);
              LocalFree(v49);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v89);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
              v13 = v56;
              goto LABEL_78;
            }
          }
          else
          {
            v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v81,
                    (__int64)v61,
                    0xFFFFFFFFFFFFFFFFuLL);
            if ( v56 < 0 )
            {
              v63 = 112LL;
              goto LABEL_70;
            }
          }
        }
      }
    }
    ++v50;
    ++v51;
  }
  v46 = v89;
  v47 = v81;
  v8 = v86;
  if ( !v89 )
  {
LABEL_74:
    if ( !v47 && !v8 )
    {
      if ( v49 )
      {
        LocalFree(v49);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v89);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      v13 = -2147023727;
      goto LABEL_78;
    }
  }
  v89 = 0LL;
  v91 = 0LL;
  v90 = 0LL;
  *(_QWORD *)a2 = v46;
  v81 = 0LL;
  v83 = 0LL;
  v82 = 0LL;
  *a3 = v47;
  v86 = 0LL;
  v88 = 0LL;
  v87 = 0LL;
  *a4 = v8;
  if ( v49 )
  {
    LocalFree(v49);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v89);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v84);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v85);
  return 0LL;
}
