/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x18001F3E8
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x1800572F0 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800908AC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct wil::PropertyStoreHelper *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  HRESULT v5; // ebx
  const WCHAR *v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  HRESULT v9; // eax
  const WCHAR *v10; // rdi
  unsigned __int64 v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // rbx
  int ActivationFactory; // eax
  int v15; // eax
  const WCHAR *v16; // rdi
  unsigned __int64 v17; // rbx
  HRESULT v18; // eax
  int v19; // eax
  const WCHAR *v20; // rdi
  unsigned __int64 v21; // rbx
  HRESULT v22; // eax
  int v23; // eax
  HRESULT v24; // ebx
  const WCHAR *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  HRESULT v29; // eax
  HSTRING v30; // rcx
  HRESULT v31; // eax
  int v32; // edx
  unsigned int v33; // r8d
  struct Windows::UI::StartScreen::IJumpListItem *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, HSTRING, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  int v56; // [rsp+20h] [rbp-A9h]
  HSTRING string; // [rsp+30h] [rbp-99h] BYREF
  HSTRING v58; // [rsp+38h] [rbp-91h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v59; // [rsp+40h] [rbp-89h] BYREF
  HSTRING v60; // [rsp+48h] [rbp-81h] BYREF
  __int64 v61; // [rsp+50h] [rbp-79h] BYREF
  PCNZWCH bstrVal; // [rsp+58h] [rbp-71h] BYREF
  HSTRING v63; // [rsp+60h] [rbp-69h] BYREF
  HSTRING string1; // [rsp+68h] [rbp-61h] BYREF
  PCNZWCH v65; // [rsp+70h] [rbp-59h] BYREF
  INT32 result[2]; // [rsp+78h] [rbp-51h] BYREF
  PCNZWCH v67; // [rsp+80h] [rbp-49h] BYREF
  PCNZWCH sourceString; // [rsp+88h] [rbp-41h] BYREF
  PCNZWCH v69; // [rsp+90h] [rbp-39h] BYREF
  __int64 v70; // [rsp+98h] [rbp-31h] BYREF
  __int128 v71; // [rsp+A0h] [rbp-29h] BYREF
  int v72; // [rsp+B0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  *a3 = 0LL;
  sourceString = 0LL;
  pvar.vt = 0;
  v71 = PKEY_AppUserModel_DestListProvidedTitle;
  v72 = 27;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v71,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        sourceString = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        sourceString = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&sourceString);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
    goto LABEL_77;
  }
  string = 0LL;
  v6 = sourceString;
  v7 = -1LL;
  if ( sourceString )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( sourceString[v8] );
    if ( v8 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_69;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = WindowsCreateString(v6, v8, &string);
  }
  else
  {
    v9 = Microsoft::WRL::Wrappers::HString::Set(
           (Microsoft::WRL::Wrappers::HString *)&string,
           (const unsigned __int16 *)&pszDefault,
           0);
  }
  v5 = v9;
  if ( v9 < 0 )
  {
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
LABEL_76:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_77:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&sourceString);
    return (unsigned int)v5;
  }
  bstrVal = 0LL;
  pvar.vt = 0;
  v71 = PKEY_AppUserModel_ActivationContext;
  v72 = 20;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v71,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        bstrVal = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        bstrVal = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&bstrVal);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
    goto LABEL_75;
  }
  v58 = 0LL;
  v10 = bstrVal;
  if ( bstrVal )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( bstrVal[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_80;
    }
    WindowsDeleteString(0LL);
    v58 = 0LL;
    v12 = WindowsCreateString(v10, v11, &v58);
  }
  else
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&v58,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v12;
  if ( v12 < 0 )
  {
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
    goto LABEL_74;
  }
  v61 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.StartScreen.JumpListItem",
         0x23u,
         (HSTRING_HEADER *)&pvar.decVal.8,
         (HSTRING *)&pvar) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v13 = *(_QWORD *)&pvar.vt;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
  ActivationFactory = RoGetActivationFactory(v13, &GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, &v61);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v56);
    goto LABEL_73;
  }
  v59 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v61 + 48LL))(
          v61,
          v58,
          string,
          &v59);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15,
      v56);
    v42 = (__int64)v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    goto LABEL_117;
  }
  v65 = 0LL;
  pvar.vt = 0;
  v71 = PKEY_AppUserModel_DestListProvidedDescription;
  v72 = 28;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v71,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v65 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        v65 = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v65);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
    if ( v65 )
      CoTaskMemFree((LPVOID)v65);
    v53 = (__int64)v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    goto LABEL_117;
  }
  v60 = 0LL;
  v16 = v65;
  if ( v65 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v65[v17] );
    if ( v17 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_71;
    }
    WindowsDeleteString(0LL);
    v60 = 0LL;
    v18 = WindowsCreateString(v16, v17, &v60);
  }
  else
  {
    v18 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&v60,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v18;
  if ( v18 < 0 )
  {
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
    goto LABEL_72;
  }
  v19 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v59 + 80LL))(
          v59,
          v60);
  v5 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v19,
      v56);
    WindowsDeleteString(v60);
    v60 = 0LL;
    if ( v65 )
      CoTaskMemFree((LPVOID)v65);
    v51 = (__int64)v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    goto LABEL_117;
  }
  v67 = 0LL;
  pvar.vt = 0;
  v71 = PKEY_AppUserModel_DestListProvidedGroupName;
  v72 = 30;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v71,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v67 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        v67 = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v67);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
    goto LABEL_57;
  }
  v63 = 0LL;
  v20 = v67;
  if ( v67 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v67[v21] );
    if ( v21 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_59;
    }
    WindowsDeleteString(0LL);
    v63 = 0LL;
    v22 = WindowsCreateString(v20, v21, &v63);
  }
  else
  {
    v22 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&v63,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v22;
  if ( v22 < 0 )
  {
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v56);
    WindowsDeleteString(v63);
    v63 = 0LL;
    if ( v67 )
      CoTaskMemFree((LPVOID)v67);
    WindowsDeleteString(v60);
    v60 = 0LL;
    if ( v65 )
      CoTaskMemFree((LPVOID)v65);
    v26 = (__int64)v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    goto LABEL_117;
  }
  v23 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v59 + 112LL))(
          v59,
          v63);
  v5 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12E,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v23,
      v56);
    WindowsDeleteString(v63);
    v63 = 0LL;
    if ( v67 )
      CoTaskMemFree((LPVOID)v67);
    WindowsDeleteString(v60);
    v60 = 0LL;
    if ( v65 )
      CoTaskMemFree((LPVOID)v65);
    v49 = (__int64)v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    goto LABEL_117;
  }
  v69 = 0LL;
  pvar.vt = 0;
  v71 = PKEY_AppUserModel_DestListLogoUri;
  v72 = 29;
  v24 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
          *(_QWORD *)a2,
          &v71,
          &pvar);
  if ( v24 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v69 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v24 = 0;
      }
      else
      {
        v69 = 0LL;
        v24 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v69);
      }
    }
    else
    {
      v24 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v24 < 0 )
    goto LABEL_88;
  string1 = 0LL;
  v25 = v69;
  if ( v69 )
  {
    do
      ++v7;
    while ( v69[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v5,
        v56);
LABEL_56:
      WindowsDeleteString(string1);
      string1 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v69);
      WindowsDeleteString(v63);
      v63 = 0LL;
LABEL_57:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v67);
LABEL_72:
      WindowsDeleteString(v60);
      v60 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v65);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
LABEL_73:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
LABEL_74:
      WindowsDeleteString(v58);
      v58 = 0LL;
LABEL_75:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&bstrVal);
      goto LABEL_76;
    }
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v29 = WindowsCreateString(v25, v7, &string1);
  }
  else
  {
    v29 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&string1,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v29;
  if ( v29 < 0 )
    goto LABEL_55;
  v30 = string1;
  if ( string1 )
  {
    result[0] = 0;
    v31 = WindowsCompareStringOrdinal(string1, ::string, result);
    if ( v31 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v31, v32, v33);
    }
    else
    {
      if ( !result[0] )
      {
LABEL_86:
        v30 = string1;
        goto LABEL_87;
      }
      *(_QWORD *)result = 0LL;
      if ( WindowsCreateStringReference(
             L"Windows.Foundation.Uri",
             0x16u,
             (HSTRING_HEADER *)&pvar.decVal.8,
             (HSTRING *)&pvar) >= 0 )
        goto LABEL_104;
    }
    RaiseException(0xC000000D, 1u, 0, 0LL);
LABEL_104:
    v37 = *(_QWORD *)&pvar.vt;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
    v38 = RoGetActivationFactory(v37, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, result);
    v5 = v38;
    if ( v38 >= 0 )
    {
      v70 = 0LL;
      v44 = *(_QWORD *)result;
      v45 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(**(_QWORD **)result + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
      v46 = v45(v44, string1, &v70);
      v5 = v46;
      if ( v46 < 0 )
      {
        v55 = 317LL;
      }
      else
      {
        v46 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v59 + 128LL))(
                v59,
                v70);
        v5 = v46;
        if ( v46 >= 0 )
        {
          v47 = v70;
          if ( v70 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
          }
          v48 = *(_QWORD *)result;
          if ( *(_QWORD *)result )
          {
            *(_QWORD *)result = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
          }
          goto LABEL_86;
        }
        v55 = 319LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v55,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v46,
        v56);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
      goto LABEL_56;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v38,
      v56);
    v39 = *(_QWORD *)result;
    if ( *(_QWORD *)result )
    {
      *(_QWORD *)result = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    WindowsDeleteString(string1);
    string1 = 0LL;
    if ( v69 )
      CoTaskMemFree((LPVOID)v69);
    WindowsDeleteString(v63);
    v63 = 0LL;
    if ( v67 )
      CoTaskMemFree((LPVOID)v67);
    WindowsDeleteString(v60);
    v60 = 0LL;
    if ( v65 )
      CoTaskMemFree((LPVOID)v65);
    v40 = (__int64)v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
LABEL_117:
    WindowsDeleteString(v58);
    v58 = 0LL;
    if ( bstrVal )
      CoTaskMemFree((LPVOID)bstrVal);
    WindowsDeleteString(string);
    string = 0LL;
    if ( sourceString )
      CoTaskMemFree((LPVOID)sourceString);
    return (unsigned int)v5;
  }
LABEL_87:
  WindowsDeleteString(v30);
LABEL_88:
  v34 = v59;
  v59 = 0LL;
  *a3 = v34;
  if ( v69 )
    CoTaskMemFree((LPVOID)v69);
  WindowsDeleteString(v63);
  v63 = 0LL;
  if ( v67 )
    CoTaskMemFree((LPVOID)v67);
  WindowsDeleteString(v60);
  v60 = 0LL;
  if ( v65 )
    CoTaskMemFree((LPVOID)v65);
  v35 = (__int64)v59;
  if ( v59 )
  {
    v59 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  WindowsDeleteString(v58);
  v58 = 0LL;
  if ( bstrVal )
    CoTaskMemFree((LPVOID)bstrVal);
  WindowsDeleteString(string);
  string = 0LL;
  if ( sourceString )
    CoTaskMemFree((LPVOID)sourceString);
  return 0LL;
}
