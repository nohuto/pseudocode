/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, PCWSTR); // rsi
  PCWSTR StringRawBuffer; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, const PROPERTYKEY *, LPVOID *); // rsi
  PCWSTR v14; // rax
  int v15; // eax
  __int64 (__fastcall *v16)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int128 *, LPVOID *); // rsi
  PCWSTR v20; // rax
  int v21; // eax
  PCWSTR v22; // rsi
  const WCHAR *v23; // rbx
  int v24; // eax
  void *v25; // r14
  __int64 v26; // rax
  int v27; // eax
  __int64 (__fastcall *v28)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int128 *, LPVOID *); // rsi
  PCWSTR v32; // rax
  PCWSTR v33; // rsi
  const WCHAR *v34; // rax
  __int64 v35; // rbx
  int v36; // eax
  void *v37; // rsi
  int v38; // eax
  __int64 (__fastcall *v39)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, const PROPERTYKEY *, LPVOID *); // r15
  PCWSTR v43; // rax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int128 *, LPVOID *); // r15
  PCWSTR v46; // rax
  __int64 (__fastcall *v47)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v48; // eax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, __int128 *, LPVOID *); // r15
  PCWSTR v51; // rax
  int v52; // eax
  __int64 (__fastcall *v53)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *); // rbx
  int v54; // eax
  __int64 v55; // rbx
  __int64 (__fastcall *v56)(__int64, HSTRING *); // r15
  int v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rcx
  LPVOID v60; // rcx
  __int64 v62; // rbx
  __int64 (__fastcall *v63)(__int64, __int128 *, LPVOID *); // r15
  PCWSTR v64; // rax
  int v65; // eax
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rcx
  LPVOID v69; // rcx
  __int64 v70; // rcx
  LPVOID v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  LPVOID v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  LPVOID v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  LPVOID v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rcx
  LPVOID v83; // rcx
  __int64 v84; // rcx
  LPVOID v85; // rcx
  __int64 v86; // rcx
  LPVOID v87; // rcx
  __int64 v88; // rcx
  LPVOID v89; // rcx
  LPVOID v90; // rcx
  unsigned __int16 **v91; // rdx
  int CallerProcessImageNameAlloc; // eax
  __int64 v93; // rdx
  int v94; // eax
  __int64 v95; // rdx
  int v96; // eax
  __int64 v97; // rdx
  __int64 *v98; // [rsp+38h] [rbp-39h] BYREF
  HSTRING v99; // [rsp+40h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v101; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v102; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v103; // [rsp+60h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-9h] BYREF
  PCWSTR v105; // [rsp+70h] [rbp-1h]
  __int64 v106; // [rsp+78h] [rbp+7h]
  __int64 v107; // [rsp+80h] [rbp+Fh] BYREF
  const WCHAR *v108; // [rsp+88h] [rbp+17h] BYREF
  LPVOID v109; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  HSTRING string; // [rsp+F0h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      148LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    v90 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v90 + 16LL))(v90);
    }
    return v6;
  }
  v98 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v98);
  v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (__int64 *)&v98);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      151LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7);
    v76 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v77 + 16LL))(v77);
    }
    return v6;
  }
  if ( !*((_QWORD *)this + 9) )
  {
    v103 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v103,
      0LL);
    CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v103, v91);
    v6 = CallerProcessImageNameAlloc;
    if ( CallerProcessImageNameAlloc >= 0 )
    {
      CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)ppv + 160LL))(ppv, v103);
      v6 = CallerProcessImageNameAlloc;
      if ( CallerProcessImageNameAlloc >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v103);
        goto LABEL_6;
      }
      v93 = 168LL;
    }
    else
    {
      v93 = 167LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v93,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v103);
    goto LABEL_77;
  }
  v8 = ppv;
  v9 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 160LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  v11 = v9(v8, StringRawBuffer);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      159LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11);
    v88 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
    }
    v89 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v89 + 16LL))(v89);
    }
    return v6;
  }
  v12 = (__int64)v98;
  v13 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v98 + 48);
  v14 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  LOWORD(pv) = 31;
  v105 = v14;
  v15 = v13(v12, &PKEY_AppUserModel_ID, &pv);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_77;
  }
LABEL_6:
  string = 0LL;
  v16 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 88LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v17 = v16(a2, &string);
  v6 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v17);
    WindowsDeleteString(string);
    string = 0LL;
    v70 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    }
    v71 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v71 + 16LL))(v71);
    }
    return v6;
  }
  v18 = (__int64)v98;
  v19 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v20 = WindowsGetStringRawBuffer(string, 0LL);
  LOWORD(pv) = 31;
  v105 = v20;
  v21 = v19(v18, &PKEY_AppUserModel_DestListProvidedTitle, &pv);
  v6 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      174LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_76;
  }
  v22 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v23 = WindowsGetStringRawBuffer(string, 0LL);
  v108 = 0LL;
  pv = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  if ( !v23 )
  {
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(&pv, 0LL);
    v6 = v24;
    if ( v24 >= 0 )
    {
      *(_WORD *)pv = 0;
      goto LABEL_11;
    }
    v72 = 123LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v72,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v24);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_64;
  }
  if ( CompareStringOrdinal(v23, 12, L"ms-resource:", 12, 1) != 2 || !v22 )
  {
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            (__int64)v23,
            0xFFFFFFFFFFFFFFFFuLL);
    v6 = v24;
    if ( v24 >= 0 )
    {
      goto LABEL_11;
    }
    v72 = 135LL;
    goto LABEL_62;
  }
  v94 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &pv,
          L"@{%s?%s}",
          v22,
          v23);
  v6 = v94;
  if ( v94 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v94);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      177LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)v6);
    WindowsDeleteString(string);
    string = 0LL;
    v73 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    v74 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v74 + 16LL))(v74);
    }
    return v6;
  }
LABEL_11:
  v25 = pv;
  v108 = (const WCHAR *)pv;
  v26 = *v98;
  LOWORD(pv) = 8;
  v105 = v108;
  v27 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(v26 + 48))(v98, &PKEY_Title, &pv);
  v6 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      179LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_75;
  }
  v99 = 0LL;
  v28 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
  WindowsDeleteString(0LL);
  v99 = 0LL;
  v29 = v28(a2, &v99);
  v6 = v29;
  if ( v29 < 0 )
  {
    v95 = 183LL;
LABEL_147:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v95,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v29);
    goto LABEL_74;
  }
  v30 = (__int64)v98;
  v31 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v32 = WindowsGetStringRawBuffer(v99, 0LL);
  LOWORD(pv) = 31;
  v105 = v32;
  v29 = v31(v30, &PKEY_AppUserModel_DestListProvidedDescription, &pv);
  v6 = v29;
  if ( v29 < 0 )
  {
    v95 = 184LL;
    goto LABEL_147;
  }
  v33 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v34 = WindowsGetStringRawBuffer(v99, 0LL);
  v35 = (__int64)v34;
  v109 = 0LL;
  pv = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  if ( !v34 )
  {
    v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(&pv, 0LL);
    v6 = v36;
    if ( v36 >= 0 )
    {
      *(_WORD *)pv = 0;
      goto LABEL_17;
    }
    v75 = 123LL;
LABEL_70:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v75,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v36);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_72;
  }
  if ( CompareStringOrdinal(v34, 12, L"ms-resource:", 12, 1) != 2 || !v33 )
  {
    v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            v35,
            0xFFFFFFFFFFFFFFFFuLL);
    v6 = v36;
    if ( v36 >= 0 )
    {
      goto LABEL_17;
    }
    v75 = 135LL;
    goto LABEL_70;
  }
  v96 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &pv,
          L"@{%s?%s}",
          v33,
          v35);
  v6 = v96;
  if ( v96 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v96);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      187LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)v6);
LABEL_73:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v109);
LABEL_74:
    WindowsDeleteString(v99);
    v99 = 0LL;
LABEL_75:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v108);
LABEL_76:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_77:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v98);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v6;
  }
LABEL_17:
  v37 = pv;
  v109 = pv;
  v38 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 56LL))(ppv, pv);
  v6 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      189LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v38);
    if ( v37 )
    {
      CoTaskMemFree(v37);
    }
    WindowsDeleteString(v99);
    v99 = 0LL;
    if ( v25 )
    {
      CoTaskMemFree(v25);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v86 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    v87 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v87 + 16LL))(v87);
    }
    return v6;
  }
  v101 = 0LL;
  v39 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  v101 = 0LL;
  v40 = v39(a2, &v101);
  v6 = v40;
  if ( v40 < 0 )
  {
    v97 = 193LL;
LABEL_153:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v97,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v40);
LABEL_156:
    WindowsDeleteString(v101);
    v101 = 0LL;
    goto LABEL_73;
  }
  v41 = (__int64)v98;
  v42 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v98 + 48);
  v43 = WindowsGetStringRawBuffer(v101, 0LL);
  LOWORD(pv) = 31;
  v105 = v43;
  v40 = v42(v41, &PKEY_Link_Arguments, &pv);
  v6 = v40;
  if ( v40 < 0 )
  {
    v97 = 194LL;
    goto LABEL_153;
  }
  v44 = (__int64)v98;
  v45 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v46 = WindowsGetStringRawBuffer(v101, 0LL);
  LOWORD(pv) = 31;
  v105 = v46;
  v40 = v45(v44, &PKEY_AppUserModel_ActivationContext, &pv);
  v6 = v40;
  if ( v40 < 0 )
  {
    v97 = 195LL;
    goto LABEL_153;
  }
  v102 = 0LL;
  v47 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
  WindowsDeleteString(0LL);
  v102 = 0LL;
  v48 = v47(a2, &v102);
  v6 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      199LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v48);
    WindowsDeleteString(v102);
    v102 = 0LL;
    goto LABEL_156;
  }
  v49 = (__int64)v98;
  v50 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v51 = WindowsGetStringRawBuffer(v102, 0LL);
  LOWORD(pv) = 31;
  v105 = v51;
  v52 = v50(v49, &PKEY_AppUserModel_DestListProvidedGroupName, &pv);
  v6 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      200LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v52);
    WindowsDeleteString(v102);
    v102 = 0LL;
    WindowsDeleteString(v101);
    v101 = 0LL;
    if ( v37 )
    {
      CoTaskMemFree(v37);
    }
    WindowsDeleteString(v99);
    v99 = 0LL;
    if ( v25 )
    {
      CoTaskMemFree(v25);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v84 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    v85 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v85 + 16LL))(v85);
    }
  }
  else
  {
    v107 = 0LL;
    v53 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
    v54 = v53(a2, &v107);
    v6 = v54;
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        204LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v54);
      v81 = v107;
      if ( v107 )
      {
        v107 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
      }
      WindowsDeleteString(v102);
      v102 = 0LL;
      WindowsDeleteString(v101);
      v101 = 0LL;
      if ( v37 )
      {
        CoTaskMemFree(v37);
      }
      WindowsDeleteString(v99);
      v99 = 0LL;
      if ( v25 )
      {
        CoTaskMemFree(v25);
      }
      WindowsDeleteString(string);
      string = 0LL;
      v82 = (__int64)v98;
      if ( v98 )
      {
        v98 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
      }
      v83 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v83 + 16LL))(v83);
      }
    }
    else
    {
      v55 = v107;
      if ( !v107 )
      {
LABEL_39:
        v66 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))ppv)(
                ppv,
                &GUID_000214f9_0000_0000_c000_000000000046,
                a3);
        v6 = v66;
        if ( v66 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            213LL,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v66);
        }
        v67 = v107;
        if ( v107 )
        {
          v107 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
        }
        WindowsDeleteString(v102);
        v102 = 0LL;
        WindowsDeleteString(v101);
        v101 = 0LL;
        if ( v37 )
        {
          CoTaskMemFree(v37);
        }
        WindowsDeleteString(v99);
        v99 = 0LL;
        if ( v25 )
        {
          CoTaskMemFree(v25);
        }
        WindowsDeleteString(string);
        string = 0LL;
        v68 = (__int64)v98;
        if ( v98 )
        {
          v98 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
        }
        v69 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v69 + 16LL))(v69);
        }
        return v6;
      }
      v103 = 0LL;
      v56 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v107 + 128LL);
      WindowsDeleteString(0LL);
      v103 = 0LL;
      v57 = v56(v55, &v103);
      v6 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          209LL,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v57);
        WindowsDeleteString(v103);
        v103 = 0LL;
        v58 = v107;
        if ( v107 )
        {
          v107 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        }
        WindowsDeleteString(v102);
        v102 = 0LL;
        WindowsDeleteString(v101);
        v101 = 0LL;
        if ( v37 )
        {
          CoTaskMemFree(v37);
        }
        WindowsDeleteString(v99);
        v99 = 0LL;
        if ( v25 )
        {
          CoTaskMemFree(v25);
        }
        WindowsDeleteString(string);
        string = 0LL;
        v59 = (__int64)v98;
        if ( v98 )
        {
          v98 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        }
        v60 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v60 + 16LL))(v60);
        }
        return v6;
      }
      v62 = (__int64)v98;
      v63 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
      v64 = WindowsGetStringRawBuffer(v103, 0LL);
      LOWORD(pv) = 31;
      v105 = v64;
      v65 = v63(v62, &PKEY_AppUserModel_DestListLogoUri, &pv);
      v6 = v65;
      if ( v65 >= 0 )
      {
        WindowsDeleteString(v103);
        goto LABEL_39;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        210LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v65);
      WindowsDeleteString(v103);
      v103 = 0LL;
      v78 = v107;
      if ( v107 )
      {
        v107 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
      }
      WindowsDeleteString(v102);
      v102 = 0LL;
      WindowsDeleteString(v101);
      v101 = 0LL;
      if ( v37 )
      {
        CoTaskMemFree(v37);
      }
      WindowsDeleteString(v99);
      v99 = 0LL;
      if ( v25 )
      {
        CoTaskMemFree(v25);
      }
      WindowsDeleteString(string);
      string = 0LL;
      v79 = (__int64)v98;
      if ( v98 )
      {
        v98 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
      }
      v80 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v80 + 16LL))(v80);
      }
    }
  }
  return v6;
}
