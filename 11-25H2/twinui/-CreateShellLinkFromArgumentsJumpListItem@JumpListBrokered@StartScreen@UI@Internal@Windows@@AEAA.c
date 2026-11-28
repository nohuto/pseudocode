/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x18005787C
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x1800576CC (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x180020408 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180058AE4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076228 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  void *v27; // r14
  __int64 v28; // rax
  int v29; // eax
  __int64 (__fastcall *v30)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v31; // eax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int128 *, LPVOID *); // rsi
  PCWSTR v34; // rax
  PCWSTR v35; // rsi
  const WCHAR *v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  const WCHAR *v39; // rbx
  int v40; // eax
  void *v41; // rsi
  int v42; // eax
  __int64 (__fastcall *v43)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v44; // eax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, const PROPERTYKEY *, LPVOID *); // r15
  PCWSTR v47; // rax
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int128 *, LPVOID *); // r15
  PCWSTR v50; // rax
  __int64 (__fastcall *v51)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v52; // eax
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, __int128 *, LPVOID *); // r15
  PCWSTR v55; // rax
  int v56; // eax
  __int64 (__fastcall *v57)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *); // rbx
  int v58; // eax
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, HSTRING *); // r15
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rcx
  LPVOID v64; // rcx
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, __int128 *, LPVOID *); // r15
  PCWSTR v68; // rax
  int v69; // eax
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rcx
  LPVOID v73; // rcx
  __int64 v74; // rcx
  LPVOID v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  LPVOID v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  LPVOID v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  LPVOID v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  LPVOID v87; // rcx
  __int64 v88; // rcx
  LPVOID v89; // rcx
  __int64 v90; // rcx
  LPVOID v91; // rcx
  __int64 v92; // rcx
  LPVOID v93; // rcx
  LPVOID v94; // rcx
  unsigned __int16 **v95; // rdx
  int CallerProcessImageNameAlloc; // eax
  __int64 v97; // rdx
  int v98; // eax
  __int64 v99; // rdx
  int v100; // eax
  __int64 v101; // rdx
  __int64 *v102; // [rsp+38h] [rbp-39h] BYREF
  HSTRING v103; // [rsp+40h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v105; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v106; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v107; // [rsp+60h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-9h] BYREF
  PCWSTR v109; // [rsp+70h] [rbp-1h]
  __int64 v110; // [rsp+78h] [rbp+7h]
  __int64 v111; // [rsp+80h] [rbp+Fh] BYREF
  const WCHAR *v112; // [rsp+88h] [rbp+17h] BYREF
  LPVOID v113; // [rsp+90h] [rbp+1Fh] BYREF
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
      (void *)0x94,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    v94 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v94 + 16LL))(v94);
    }
    return v6;
  }
  v102 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v102);
  v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (__int64 *)&v102);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7);
    v80 = (__int64)v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
    }
    v81 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v81 + 16LL))(v81);
    }
    return v6;
  }
  if ( !*((_QWORD *)this + 9) )
  {
    v107 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v107,
      0LL);
    CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v107, v95);
    v6 = CallerProcessImageNameAlloc;
    if ( CallerProcessImageNameAlloc >= 0 )
    {
      CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)ppv + 160LL))(ppv, v107);
      v6 = CallerProcessImageNameAlloc;
      if ( CallerProcessImageNameAlloc >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v107);
        goto LABEL_6;
      }
      v97 = 168LL;
    }
    else
    {
      v97 = 167LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v97,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v107);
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
      (void *)0x9F,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11);
    v92 = (__int64)v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
    }
    v93 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v93 + 16LL))(v93);
    }
    return v6;
  }
  v12 = (__int64)v102;
  v13 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v102 + 48);
  v14 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  LOWORD(pv) = 31;
  v109 = v14;
  v15 = v13(v12, &PKEY_AppUserModel_ID, &pv);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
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
      (void *)0xAD,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v17);
    WindowsDeleteString(string);
    string = 0LL;
    v74 = (__int64)v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    }
    v75 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v75 + 16LL))(v75);
    }
    return v6;
  }
  v18 = (__int64)v102;
  v19 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v102 + 48);
  v20 = WindowsGetStringRawBuffer(string, 0LL);
  LOWORD(pv) = 31;
  v109 = v20;
  v21 = v19(v18, &PKEY_AppUserModel_DestListProvidedTitle, &pv);
  v6 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_76;
  }
  v22 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v23 = WindowsGetStringRawBuffer(string, 0LL);
  v112 = 0LL;
  pv = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  if ( !v23 )
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &pv,
            0LL,
            v24,
            v25);
    v6 = v26;
    if ( v26 >= 0 )
    {
      *(_WORD *)pv = 0;
      goto LABEL_11;
    }
    v76 = 123LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v76,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v26);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_64;
  }
  if ( CompareStringOrdinal(v23, 12, L"ms-resource:", 12, 1) != 2 || !v22 )
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            v23,
            -1LL);
    v6 = v26;
    if ( v26 >= 0 )
      goto LABEL_11;
    v76 = 135LL;
    goto LABEL_62;
  }
  v98 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&pv,
          L"@{%s?%s}",
          v22,
          v23);
  v6 = v98;
  if ( v98 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v98);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)v6);
    WindowsDeleteString(string);
    string = 0LL;
    v77 = (__int64)v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
    }
    v78 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v78 + 16LL))(v78);
    }
    return v6;
  }
LABEL_11:
  v27 = pv;
  v112 = (const WCHAR *)pv;
  v28 = *v102;
  LOWORD(pv) = 8;
  v109 = v112;
  v29 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(v28 + 48))(v102, &PKEY_Title, &pv);
  v6 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v29);
    goto LABEL_75;
  }
  v103 = 0LL;
  v30 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
  WindowsDeleteString(0LL);
  v103 = 0LL;
  v31 = v30(a2, &v103);
  v6 = v31;
  if ( v31 < 0 )
  {
    v99 = 183LL;
LABEL_147:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v99,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v31);
    goto LABEL_74;
  }
  v32 = (__int64)v102;
  v33 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v102 + 48);
  v34 = WindowsGetStringRawBuffer(v103, 0LL);
  LOWORD(pv) = 31;
  v109 = v34;
  v31 = v33(v32, &PKEY_AppUserModel_DestListProvidedDescription, &pv);
  v6 = v31;
  if ( v31 < 0 )
  {
    v99 = 184LL;
    goto LABEL_147;
  }
  v35 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v36 = WindowsGetStringRawBuffer(v103, 0LL);
  v39 = v36;
  v113 = 0LL;
  pv = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  if ( !v36 )
  {
    v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &pv,
            0LL,
            v37,
            v38);
    v6 = v40;
    if ( v40 >= 0 )
    {
      *(_WORD *)pv = 0;
      goto LABEL_17;
    }
    v79 = 123LL;
LABEL_70:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v79,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v40);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_72;
  }
  if ( CompareStringOrdinal(v36, 12, L"ms-resource:", 12, 1) != 2 || !v35 )
  {
    v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            v39,
            -1LL);
    v6 = v40;
    if ( v40 >= 0 )
      goto LABEL_17;
    v79 = 135LL;
    goto LABEL_70;
  }
  v100 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&pv,
           L"@{%s?%s}",
           v35,
           v39);
  v6 = v100;
  if ( v100 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v100);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)v6);
LABEL_73:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v113);
LABEL_74:
    WindowsDeleteString(v103);
    v103 = 0LL;
LABEL_75:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v112);
LABEL_76:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_77:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v102);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v6;
  }
LABEL_17:
  v41 = pv;
  v113 = pv;
  v42 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 56LL))(ppv, pv);
  v6 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v42);
    if ( v41 )
      CoTaskMemFree(v41);
    WindowsDeleteString(v103);
    v103 = 0LL;
    if ( v27 )
      CoTaskMemFree(v27);
    WindowsDeleteString(string);
    string = 0LL;
    v90 = (__int64)v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
    }
    v91 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v91 + 16LL))(v91);
    }
    return v6;
  }
  v105 = 0LL;
  v43 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  v105 = 0LL;
  v44 = v43(a2, &v105);
  v6 = v44;
  if ( v44 < 0 )
  {
    v101 = 193LL;
LABEL_153:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v101,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v44);
LABEL_156:
    WindowsDeleteString(v105);
    v105 = 0LL;
    goto LABEL_73;
  }
  v45 = (__int64)v102;
  v46 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v102 + 48);
  v47 = WindowsGetStringRawBuffer(v105, 0LL);
  LOWORD(pv) = 31;
  v109 = v47;
  v44 = v46(v45, &PKEY_Link_Arguments, &pv);
  v6 = v44;
  if ( v44 < 0 )
  {
    v101 = 194LL;
    goto LABEL_153;
  }
  v48 = (__int64)v102;
  v49 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v102 + 48);
  v50 = WindowsGetStringRawBuffer(v105, 0LL);
  LOWORD(pv) = 31;
  v109 = v50;
  v44 = v49(v48, &PKEY_AppUserModel_ActivationContext, &pv);
  v6 = v44;
  if ( v44 < 0 )
  {
    v101 = 195LL;
    goto LABEL_153;
  }
  v106 = 0LL;
  v51 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
  WindowsDeleteString(0LL);
  v106 = 0LL;
  v52 = v51(a2, &v106);
  v6 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v52);
    WindowsDeleteString(v106);
    v106 = 0LL;
    goto LABEL_156;
  }
  v53 = (__int64)v102;
  v54 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v102 + 48);
  v55 = WindowsGetStringRawBuffer(v106, 0LL);
  LOWORD(pv) = 31;
  v109 = v55;
  v56 = v54(v53, &PKEY_AppUserModel_DestListProvidedGroupName, &pv);
  v6 = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v56);
    WindowsDeleteString(v106);
    v106 = 0LL;
    WindowsDeleteString(v105);
    v105 = 0LL;
    if ( v41 )
      CoTaskMemFree(v41);
    WindowsDeleteString(v103);
    v103 = 0LL;
    if ( v27 )
      CoTaskMemFree(v27);
    WindowsDeleteString(string);
    string = 0LL;
    v88 = (__int64)v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
    }
    v89 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v89 + 16LL))(v89);
    }
  }
  else
  {
    v111 = 0LL;
    v57 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v111);
    v58 = v57(a2, &v111);
    v6 = v58;
    if ( v58 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v58);
      v85 = v111;
      if ( v111 )
      {
        v111 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
      }
      WindowsDeleteString(v106);
      v106 = 0LL;
      WindowsDeleteString(v105);
      v105 = 0LL;
      if ( v41 )
        CoTaskMemFree(v41);
      WindowsDeleteString(v103);
      v103 = 0LL;
      if ( v27 )
        CoTaskMemFree(v27);
      WindowsDeleteString(string);
      string = 0LL;
      v86 = (__int64)v102;
      if ( v102 )
      {
        v102 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
      }
      v87 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v87 + 16LL))(v87);
      }
    }
    else
    {
      v59 = v111;
      if ( !v111 )
      {
LABEL_39:
        v70 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))ppv)(
                ppv,
                &GUID_000214f9_0000_0000_c000_000000000046,
                a3);
        v6 = v70;
        if ( v70 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v70);
        v71 = v111;
        if ( v111 )
        {
          v111 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
        }
        WindowsDeleteString(v106);
        v106 = 0LL;
        WindowsDeleteString(v105);
        v105 = 0LL;
        if ( v41 )
          CoTaskMemFree(v41);
        WindowsDeleteString(v103);
        v103 = 0LL;
        if ( v27 )
          CoTaskMemFree(v27);
        WindowsDeleteString(string);
        string = 0LL;
        v72 = (__int64)v102;
        if ( v102 )
        {
          v102 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
        }
        v73 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v73 + 16LL))(v73);
        }
        return v6;
      }
      v107 = 0LL;
      v60 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 128LL);
      WindowsDeleteString(0LL);
      v107 = 0LL;
      v61 = v60(v59, &v107);
      v6 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD1,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v61);
        WindowsDeleteString(v107);
        v107 = 0LL;
        v62 = v111;
        if ( v111 )
        {
          v111 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
        }
        WindowsDeleteString(v106);
        v106 = 0LL;
        WindowsDeleteString(v105);
        v105 = 0LL;
        if ( v41 )
          CoTaskMemFree(v41);
        WindowsDeleteString(v103);
        v103 = 0LL;
        if ( v27 )
          CoTaskMemFree(v27);
        WindowsDeleteString(string);
        string = 0LL;
        v63 = (__int64)v102;
        if ( v102 )
        {
          v102 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
        }
        v64 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v64 + 16LL))(v64);
        }
        return v6;
      }
      v66 = (__int64)v102;
      v67 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v102 + 48);
      v68 = WindowsGetStringRawBuffer(v107, 0LL);
      LOWORD(pv) = 31;
      v109 = v68;
      v69 = v67(v66, &PKEY_AppUserModel_DestListLogoUri, &pv);
      v6 = v69;
      if ( v69 >= 0 )
      {
        WindowsDeleteString(v107);
        goto LABEL_39;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v69);
      WindowsDeleteString(v107);
      v107 = 0LL;
      v82 = v111;
      if ( v111 )
      {
        v111 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
      }
      WindowsDeleteString(v106);
      v106 = 0LL;
      WindowsDeleteString(v105);
      v105 = 0LL;
      if ( v41 )
        CoTaskMemFree(v41);
      WindowsDeleteString(v103);
      v103 = 0LL;
      if ( v27 )
        CoTaskMemFree(v27);
      WindowsDeleteString(string);
      string = 0LL;
      v83 = (__int64)v102;
      if ( v102 )
      {
        v102 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
      }
      v84 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v84 + 16LL))(v84);
      }
    }
  }
  return v6;
}
