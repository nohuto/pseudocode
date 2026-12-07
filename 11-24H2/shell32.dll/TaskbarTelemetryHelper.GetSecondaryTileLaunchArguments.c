/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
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
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, PVOID); // rdi
  HSTRING_HEADER *v23; // rax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, PVOID); // rdi
  HSTRING_HEADER *v30; // rax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, _QWORD, __int64, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, _QWORD, _QWORD); // rdi
  int v38; // eax
  __int64 (__fastcall ***v39)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v40)(_QWORD, GUID *, __int64 *); // rdi
  int v41; // eax
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING *); // rdi
  int v44; // eax
  void *v45; // r14
  unsigned __int16 *v46; // rbx
  unsigned __int16 *v47; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v49; // rax
  LPWSTR *v50; // rsi
  int v51; // edi
  __int64 *v52; // rbx
  char *v53; // rax
  unsigned __int16 *v54; // rcx
  int v55; // r8d
  int v56; // edx
  int v57; // eax
  unsigned int v58; // r14d
  const wchar_t *v59; // rcx
  unsigned __int64 v60; // rax
  wchar_t *v61; // rax
  __int64 v62; // rcx
  const wchar_t *v63; // r14
  wchar_t *v64; // rax
  int v65; // eax
  int v66; // eax
  char *v67; // r8
  int v68; // edx
  int v69; // ecx
  int v70; // eax
  unsigned __int16 *v72; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v73; // [rsp+38h] [rbp-C8h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v75; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v76; // [rsp+50h] [rbp-B0h]
  __int64 v77; // [rsp+58h] [rbp-A8h]
  void *v78; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+68h] [rbp-98h]
  __int64 v80; // [rsp+70h] [rbp-90h]
  const WCHAR *v81; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  __int64 v83; // [rsp+98h] [rbp-68h]
  __int64 v84; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v87; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING string; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-38h] BYREF
  __int64 (__fastcall ***v90)(_QWORD, GUID *, __int64 *); // [rsp+D0h] [rbp-30h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-28h] BYREF
  int pNumArgs; // [rsp+E0h] [rbp-20h] BYREF
  int v93; // [rsp+E4h] [rbp-1Ch] BYREF
  const WCHAR *v94; // [rsp+E8h] [rbp-18h] BYREF
  const WCHAR *v95; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
  {
    return 2147943569LL;
  }
  v95 = 0LL;
  v94 = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v94);
  v9 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v95);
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
      32LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
LABEL_78:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v94);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v95);
    return v12;
  }
  v85 = 0LL;
  v83 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v13 = v83;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  ActivationFactory = RoGetActivationFactory(v13, (__int64)&GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, (__int64)&v85);
  v12 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
    goto LABEL_78;
  }
  v86 = 0LL;
  v15 = v85;
  v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v85 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
  v17 = v16(v15, 0LL, &v86);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v17);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
    goto LABEL_7;
  }
  v84 = 0LL;
  v83 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v18 = v83;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
  v19 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v18, &v84);
  v12 = v19;
  if ( v19 < 0 )
  {
    v20 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v19);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
    goto LABEL_10;
  }
  v21 = v84;
  v22 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v84 + 88LL);
  v81 = v95;
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v81);
  v19 = v22(v21, v23[1].Reserved.Reserved1);
  v12 = v19;
  if ( v19 < 0 )
  {
    v20 = 47LL;
    goto LABEL_13;
  }
  v87 = 0LL;
  v24 = v84;
  v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v84 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  v26 = v25(v24, &v87);
  v12 = v26;
  if ( v26 < 0 )
  {
    v27 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v26);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    goto LABEL_14;
  }
  v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v87 + 104LL))(v87, 1LL);
  v12 = v26;
  if ( v26 < 0 )
  {
    v27 = 52LL;
    goto LABEL_19;
  }
  v28 = v84;
  v29 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v84 + 104LL);
  v81 = v94;
  v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v81);
  v26 = v29(v28, v30[1].Reserved.Reserved1);
  v12 = v26;
  if ( v26 < 0 )
  {
    v27 = 53LL;
    goto LABEL_19;
  }
  v89 = 0LL;
  v31 = v86;
  v32 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v86 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
  v33 = v32(v31, 0LL, v84, &v89);
  v12 = v33;
  if ( v33 < 0 )
  {
    v34 = 56LL;
LABEL_27:
    v35 = (unsigned int)v33;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, v34, (__int64)"shell\\inc\\TaskbarTelemetryHelper.h", (const char *)v35);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
    goto LABEL_20;
  }
  v93 = 0;
  v33 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v89 + 56LL))(v89, &v93);
  v12 = v33;
  if ( v33 < 0 )
  {
    v34 = 59LL;
    goto LABEL_27;
  }
  if ( v93 != 1 )
  {
    v12 = -2147024883;
    v35 = 2147942413LL;
    v34 = 60LL;
    goto LABEL_28;
  }
  v90 = 0LL;
  v36 = v89;
  v37 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v89 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
  v38 = v37(v36, 0LL, &v90);
  v12 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v38);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
    goto LABEL_29;
  }
  v91 = 0LL;
  v39 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
  v40 = **v90;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
  v41 = v40(v39, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v91);
  v12 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v41);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
    goto LABEL_36;
  }
  v42 = v91;
  v43 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v91 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v44 = v43(v42, &string);
  v12 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v44);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  v45 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v46 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v47 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v49 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v50 = v49;
  if ( !v49 )
  {
    goto LABEL_74;
  }
  v51 = 1;
  v52 = (__int64 *)(v49 + 2);
  while ( v51 - 1 < pNumArgs )
  {
    v53 = (char *)*(v52 - 2);
    v54 = (unsigned __int16 *)v53;
    do
    {
      v55 = *(unsigned __int16 *)((char *)v54 + (char *)L"-url" - v53);
      v56 = *v54 - v55;
      if ( v56 )
      {
        break;
      }
      ++v54;
    }
    while ( v55 );
    if ( v56 )
    {
      v67 = (char *)((char *)L"-tbPinSource" - v53);
      do
      {
        v68 = *(unsigned __int16 *)&v67[(_QWORD)v53];
        v69 = *(unsigned __int16 *)v53 - v68;
        if ( v69 )
        {
          break;
        }
        v53 += 2;
      }
      while ( v68 );
      if ( !v69 && v51 < pNumArgs )
      {
        v70 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v75,
                *(v52 - 1),
                0xFFFFFFFFFFFFFFFFuLL);
        v58 = v70;
        if ( v70 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            124LL,
            (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
            (const char *)(unsigned int)v70);
          LocalFree(v50);
          goto LABEL_70;
        }
      }
    }
    else if ( v51 + 1 < pNumArgs )
    {
      v57 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v78,
              *v52,
              0xFFFFFFFFFFFFFFFFuLL);
      v58 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          92LL,
          (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v57);
        LocalFree(v50);
        goto LABEL_70;
      }
      v59 = (const wchar_t *)*v52;
      v60 = -1LL;
      do
      {
        ++v60;
      }
      while ( v59[v60] );
      if ( v60 > 1 )
      {
        v61 = wcsstr(v59, L"msSrc=");
        if ( v61 )
        {
          v62 = -1LL;
          do
          {
            ++v62;
          }
          while ( aMssrc[v62] );
          v63 = &v61[v62];
          v64 = wcsstr(v63, L"&");
          if ( v64 )
          {
            v65 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v72,
                    (__int64)v63,
                    v64 - v63);
            v58 = v65;
            if ( v65 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                108LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v65);
              LocalFree(v50);
LABEL_70:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v75);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v72);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v78);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
              v12 = v58;
              goto LABEL_78;
            }
          }
          else
          {
            v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v72,
                    (__int64)v63,
                    0xFFFFFFFFFFFFFFFFuLL);
            v58 = v66;
            if ( v66 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                112LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v66);
              LocalFree(v50);
              goto LABEL_70;
            }
          }
        }
      }
    }
    ++v51;
    ++v52;
  }
  v45 = v78;
  v46 = v72;
  v47 = v75;
  if ( !v78 )
  {
LABEL_74:
    if ( !v46 && !v47 )
    {
      if ( v50 )
      {
        LocalFree(v50);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v75);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v72);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v78);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
      v12 = -2147023727;
      goto LABEL_78;
    }
  }
  v78 = 0LL;
  v80 = 0LL;
  v79 = 0LL;
  *(_QWORD *)a2 = v45;
  v72 = 0LL;
  v74 = 0LL;
  v73 = 0LL;
  *a3 = v46;
  v75 = 0LL;
  v77 = 0LL;
  v76 = 0LL;
  *a4 = v47;
  if ( v50 )
  {
    LocalFree(v50);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v75);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v78);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v94);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v95);
  return 0LL;
}
