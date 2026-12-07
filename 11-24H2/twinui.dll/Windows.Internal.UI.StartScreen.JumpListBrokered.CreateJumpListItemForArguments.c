/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  struct Windows::UI::StartScreen::IJumpListItem *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING, __int64 *); // rdi
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  HSTRING string; // [rsp+30h] [rbp-99h] BYREF
  HSTRING v55; // [rsp+38h] [rbp-91h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v56; // [rsp+40h] [rbp-89h] BYREF
  HSTRING v57; // [rsp+48h] [rbp-81h] BYREF
  __int64 v58; // [rsp+50h] [rbp-79h] BYREF
  PCNZWCH bstrVal; // [rsp+58h] [rbp-71h] BYREF
  HSTRING v60; // [rsp+60h] [rbp-69h] BYREF
  HSTRING string1; // [rsp+68h] [rbp-61h] BYREF
  PCNZWCH v62; // [rsp+70h] [rbp-59h] BYREF
  INT32 result[2]; // [rsp+78h] [rbp-51h] BYREF
  PCNZWCH v64; // [rsp+80h] [rbp-49h] BYREF
  PCNZWCH sourceString; // [rsp+88h] [rbp-41h] BYREF
  PCNZWCH v66; // [rsp+90h] [rbp-39h] BYREF
  __int64 v67; // [rsp+98h] [rbp-31h] BYREF
  __int128 v68; // [rsp+A0h] [rbp-29h] BYREF
  int v69; // [rsp+B0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  *a3 = 0LL;
  sourceString = 0LL;
  pvar.vt = 0;
  v68 = PKEY_AppUserModel_DestListProvidedTitle;
  v69 = 27;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v68,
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
      267LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_77;
  }
  string = 0LL;
  v6 = sourceString;
  v7 = -1LL;
  if ( sourceString )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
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
    v9 = Microsoft::WRL::Wrappers::HString::Set(&string, &pszDefault, 0);
  }
  v5 = v9;
  if ( v9 < 0 )
  {
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
LABEL_76:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_77:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&sourceString);
    return (unsigned int)v5;
  }
  bstrVal = 0LL;
  pvar.vt = 0;
  v68 = PKEY_AppUserModel_ActivationContext;
  v69 = 20;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v68,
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
      274LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_75;
  }
  v55 = 0LL;
  v10 = bstrVal;
  if ( bstrVal )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( bstrVal[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_80;
    }
    WindowsDeleteString(0LL);
    v55 = 0LL;
    v12 = WindowsCreateString(v10, v11, &v55);
  }
  else
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set(&v55, &pszDefault, 0);
  }
  v5 = v12;
  if ( v12 < 0 )
  {
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      277LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_74;
  }
  v58 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.StartScreen.JumpListItem",
         0x23u,
         (HSTRING_HEADER *)&pvar.decVal.8,
         (HSTRING *)&pvar) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v13 = *(_QWORD *)&pvar.vt;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  ActivationFactory = RoGetActivationFactory(v13, (__int64)&GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, (__int64)&v58);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_73;
  }
  v56 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v58 + 48LL))(
          v58,
          v55,
          string,
          &v56);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      284LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15);
    v40 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    goto LABEL_117;
  }
  v62 = 0LL;
  pvar.vt = 0;
  v68 = PKEY_AppUserModel_DestListProvidedDescription;
  v69 = 28;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v68,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v62 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        v62 = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v62);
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
      288LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    if ( v62 )
    {
      CoTaskMemFree((LPVOID)v62);
    }
    v51 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    goto LABEL_117;
  }
  v57 = 0LL;
  v16 = v62;
  if ( v62 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v62[v17] );
    if ( v17 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_71;
    }
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v18 = WindowsCreateString(v16, v17, &v57);
  }
  else
  {
    v18 = Microsoft::WRL::Wrappers::HString::Set(&v57, &pszDefault, 0);
  }
  v5 = v18;
  if ( v18 < 0 )
  {
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      291LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_72;
  }
  v19 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v56 + 80LL))(
          v56,
          v57);
  v5 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      293LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v19);
    WindowsDeleteString(v57);
    v57 = 0LL;
    if ( v62 )
    {
      CoTaskMemFree((LPVOID)v62);
    }
    v49 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    goto LABEL_117;
  }
  v64 = 0LL;
  pvar.vt = 0;
  v68 = PKEY_AppUserModel_DestListProvidedGroupName;
  v69 = 30;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v68,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v64 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        v64 = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v64);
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
      297LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_57;
  }
  v60 = 0LL;
  v20 = v64;
  if ( v64 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v64[v21] );
    if ( v21 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_59;
    }
    WindowsDeleteString(0LL);
    v60 = 0LL;
    v22 = WindowsCreateString(v20, v21, &v60);
  }
  else
  {
    v22 = Microsoft::WRL::Wrappers::HString::Set(&v60, &pszDefault, 0);
  }
  v5 = v22;
  if ( v22 < 0 )
  {
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      300LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(v60);
    v60 = 0LL;
    if ( v64 )
    {
      CoTaskMemFree((LPVOID)v64);
    }
    WindowsDeleteString(v57);
    v57 = 0LL;
    if ( v62 )
    {
      CoTaskMemFree((LPVOID)v62);
    }
    v26 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    goto LABEL_117;
  }
  v23 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v56 + 112LL))(
          v56,
          v60);
  v5 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v23);
    WindowsDeleteString(v60);
    v60 = 0LL;
    if ( v64 )
    {
      CoTaskMemFree((LPVOID)v64);
    }
    WindowsDeleteString(v57);
    v57 = 0LL;
    if ( v62 )
    {
      CoTaskMemFree((LPVOID)v62);
    }
    v47 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v48 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    goto LABEL_117;
  }
  v66 = 0LL;
  pvar.vt = 0;
  v68 = PKEY_AppUserModel_DestListLogoUri;
  v69 = 29;
  v24 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
          *(_QWORD *)a2,
          &v68,
          &pvar);
  if ( v24 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v66 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v24 = 0;
      }
      else
      {
        v66 = 0LL;
        v24 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v66);
      }
    }
    else
    {
      v24 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v24 < 0 )
  {
    goto LABEL_88;
  }
  string1 = 0LL;
  v25 = v66;
  if ( v66 )
  {
    do
    {
      ++v7;
    }
    while ( v66[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        309LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v5);
LABEL_56:
      WindowsDeleteString(string1);
      string1 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v66);
      WindowsDeleteString(v60);
      v60 = 0LL;
LABEL_57:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v64);
LABEL_72:
      WindowsDeleteString(v57);
      v57 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
LABEL_73:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
LABEL_74:
      WindowsDeleteString(v55);
      v55 = 0LL;
LABEL_75:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&bstrVal);
      goto LABEL_76;
    }
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v29 = WindowsCreateString(v25, v7, &string1);
  }
  else
  {
    v29 = Microsoft::WRL::Wrappers::HString::Set(&string1, &pszDefault, 0);
  }
  v5 = v29;
  if ( v29 < 0 )
  {
    goto LABEL_55;
  }
  v30 = string1;
  if ( string1 )
  {
    result[0] = 0;
    v31 = WindowsCompareStringOrdinal(string1, ::string, result);
    if ( v31 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v31);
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
      {
        goto LABEL_104;
      }
    }
    RaiseException(0xC000000D, 1u, 0, 0LL);
LABEL_104:
    v35 = *(_QWORD *)&pvar.vt;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
    v36 = RoGetActivationFactory(v35, (__int64)&GUID_44a9796f_723e_4fdf_a218_033e75b0c084, (__int64)result);
    v5 = v36;
    if ( v36 >= 0 )
    {
      v67 = 0LL;
      v42 = *(_QWORD *)result;
      v43 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(**(_QWORD **)result + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
      v44 = v43(v42, string1, &v67);
      v5 = v44;
      if ( v44 < 0 )
      {
        v53 = 317LL;
      }
      else
      {
        v44 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v56 + 128LL))(
                v56,
                v67);
        v5 = v44;
        if ( v44 >= 0 )
        {
          v45 = v67;
          if ( v67 )
          {
            v67 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          }
          v46 = *(_QWORD *)result;
          if ( *(_QWORD *)result )
          {
            *(_QWORD *)result = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
          }
          goto LABEL_86;
        }
        v53 = 319LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v53,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v44);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v67);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
      goto LABEL_56;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      314LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v36);
    v37 = *(_QWORD *)result;
    if ( *(_QWORD *)result )
    {
      *(_QWORD *)result = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    WindowsDeleteString(string1);
    string1 = 0LL;
    if ( v66 )
    {
      CoTaskMemFree((LPVOID)v66);
    }
    WindowsDeleteString(v60);
    v60 = 0LL;
    if ( v64 )
    {
      CoTaskMemFree((LPVOID)v64);
    }
    WindowsDeleteString(v57);
    v57 = 0LL;
    if ( v62 )
    {
      CoTaskMemFree((LPVOID)v62);
    }
    v38 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
LABEL_117:
    WindowsDeleteString(v55);
    v55 = 0LL;
    if ( bstrVal )
    {
      CoTaskMemFree((LPVOID)bstrVal);
    }
    WindowsDeleteString(string);
    string = 0LL;
    if ( sourceString )
    {
      CoTaskMemFree((LPVOID)sourceString);
    }
    return (unsigned int)v5;
  }
LABEL_87:
  WindowsDeleteString(v30);
LABEL_88:
  v32 = v56;
  v56 = 0LL;
  *a3 = v32;
  if ( v66 )
  {
    CoTaskMemFree((LPVOID)v66);
  }
  WindowsDeleteString(v60);
  v60 = 0LL;
  if ( v64 )
  {
    CoTaskMemFree((LPVOID)v64);
  }
  WindowsDeleteString(v57);
  v57 = 0LL;
  if ( v62 )
  {
    CoTaskMemFree((LPVOID)v62);
  }
  v33 = (__int64)v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  WindowsDeleteString(v55);
  v55 = 0LL;
  if ( bstrVal )
  {
    CoTaskMemFree((LPVOID)bstrVal);
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( sourceString )
  {
    CoTaskMemFree((LPVOID)sourceString);
  }
  return 0LL;
}
