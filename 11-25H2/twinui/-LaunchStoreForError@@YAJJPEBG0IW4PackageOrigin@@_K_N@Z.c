/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x180132630
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180131900 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1800572C8 (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18006A42C (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800908BC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800BD0B8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801038F8 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106CA8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180131250 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x180131294 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180133098 (-QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall LaunchStoreForError(
        unsigned int a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        int a4,
        enum PackageOrigin a5,
        unsigned __int64 a6,
        bool a7)
{
  char v10; // r15
  unsigned __int32 v11; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // r12d
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, __int64 *); // rdi
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  bool IgnoreListForPFN; // al
  bool v25; // di
  char v26; // cl
  int v27; // eax
  HINSTANCE v28; // rbx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  HRESULT v32; // eax
  HRESULT v33; // eax
  int v34; // eax
  HRESULT v35; // eax
  int v36; // eax
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64, __int64, __int64 *); // rsi
  __int64 v39; // rdi
  int v40; // eax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64 *); // rdi
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, LPCWSTR *); // rdi
  int v48; // eax
  LPCWSTR v49; // rbx
  unsigned int (__fastcall *v50)(LPCWSTR, __int64, struct IInspectable **); // rdi
  int v51; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v53; // rbx
  __int64 (__fastcall *v54)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, void *, int, unsigned __int64, int *); // rdi
  INT nShowCmd[2]; // [rsp+28h] [rbp-D8h]
  __int64 v56; // [rsp+30h] [rbp-D0h]
  char v57; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v58[7]; // [rsp+51h] [rbp-AFh] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  void *v62; // [rsp+70h] [rbp-90h] BYREF
  void *v63; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v66; // [rsp+90h] [rbp-70h] BYREF
  __int64 v67; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v69; // [rsp+A8h] [rbp-58h] BYREF
  LPCWSTR lpFile; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-48h]
  __int64 v72; // [rsp+C0h] [rbp-40h]
  __int64 v73; // [rsp+C8h] [rbp-38h] BYREF
  const WCHAR *v74; // [rsp+D0h] [rbp-30h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+D8h] [rbp-28h] BYREF
  int v76; // [rsp+DCh] [rbp-24h] BYREF
  void *v77; // [rsp+E0h] [rbp-20h] BYREF
  int v78; // [rsp+E8h] [rbp-18h]
  __int64 v79; // [rsp+F0h] [rbp-10h] BYREF
  RoVariant *v80; // [rsp+F8h] [rbp-8h]
  struct IInspectable *v81; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+108h] [rbp+8h] BYREF
  __int64 v83; // [rsp+120h] [rbp+20h]
  HSTRING_HEADER v84; // [rsp+128h] [rbp+28h] BYREF
  __int64 v85; // [rsp+140h] [rbp+40h]
  WCHAR packageFamilyName[72]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v64 = a3;
  v74 = (const WCHAR *)a2;
  v10 = 0;
  packageFamilyNameLength = 65;
  v11 = PackageFamilyNameFromFullName((PCWSTR)a2, &packageFamilyNameLength, packageFamilyName);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xAB,
             (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v11);
  if ( a7 )
  {
    v10 = 1;
    v13 = StringCchPrintfW(
            (unsigned __int16 *)packageFamilyName,
            65LL,
            L"%s",
            L"Microsoft.GamingServices_8wekyb3d8bbwe");
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    goto LABEL_10;
  }
  if ( a1 == -2147217664 )
    goto LABEL_9;
  if ( a1 == -2147217656 )
  {
    v10 = 1;
LABEL_9:
    a1 = -2147009284;
  }
LABEL_10:
  v15 = 0;
  v73 = 0LL;
  v83 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          v83,
          &v73);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v16);
LABEL_89:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
    return v14;
  }
  v60 = 0LL;
  v17 = v73;
  v18 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v73 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v74, v19);
  v21 = v18(v17, v20[1].Reserved.Reserved1, &v60);
  v14 = v21;
  if ( v21 < 0 )
  {
    v22 = 208LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v21);
LABEL_88:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    goto LABEL_89;
  }
  v57 = 0;
  v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v60 + 320LL))(v60, &v57);
  v14 = v21;
  if ( v21 < 0 )
  {
    v22 = 210LL;
    goto LABEL_14;
  }
  string = 0LL;
  v23 = -1LL;
  do
    ++v23;
  while ( packageFamilyName[v23] );
  if ( v23 <= 0xFFFFFFFF )
    Microsoft::WRL::Wrappers::HString::Set(&string, packageFamilyName, v23);
  IgnoreListForPFN = QueryIgnoreListForPFN((struct Microsoft::WRL::Wrappers::HString *)&string);
  v25 = IgnoreListForPFN;
  v26 = v57;
  if ( v57 )
  {
    if ( !v10 && !IgnoreListForPFN )
    {
      lpFile = 0LL;
      v71 = 0LL;
      v72 = 0LL;
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&lpFile,
              L"msxbox://remediation/?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
              packageFamilyName,
              a2,
              v64,
              0,
              a4);
      v14 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDE,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_88;
      }
      CoInitializeEx(0LL, 6u);
      v28 = ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      v15 = -2147467259;
      if ( (unsigned __int64)v28 > 0x20 )
        v15 = 0;
      v26 = v57;
    }
    if ( v26 && !v10 && !v25 && v15 >= 0 )
      goto LABEL_77;
  }
  if ( (a4 & 4) != 0 )
  {
    v29 = 3;
  }
  else
  {
    v29 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v29 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v29 = 16;
      }
      else
      {
        v29 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  lpFile = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  if ( v10 )
  {
    v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v14 = v30;
    if ( v30 < 0 )
    {
      v31 = 287LL;
      goto LABEL_44;
    }
  }
  else
  {
    LODWORD(v56) = v29;
    nShowCmd[0] = 0;
    v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            v64,
            *(_QWORD *)nShowCmd,
            v56);
    v14 = v30;
    if ( v30 < 0 )
    {
      v31 = 283LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v30);
LABEL_87:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_88;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v32 = SHCreateItemFromParsingName(lpFile, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v14 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v32);
LABEL_86:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_87;
  }
  v62 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
  v33 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v62);
  v14 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v33);
LABEL_85:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    goto LABEL_86;
  }
  v63 = 0LL;
  v64 = (LPCWSTR)v62;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
  v34 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v63,
          (struct IShellItemArray **)&v64);
  v14 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v34);
LABEL_84:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
    goto LABEL_85;
  }
  v66 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
  v35 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &v66);
  v14 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v35);
LABEL_83:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
    goto LABEL_84;
  }
  v68 = 0LL;
  v83 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v36 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(v83, &v68);
  v14 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x131,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v36);
LABEL_82:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
    goto LABEL_83;
  }
  v65 = 0LL;
  v37 = v68;
  v38 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v68 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
  v83 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v39 = v83;
  v85 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v84, L"Windows.Protocol", 0x11u, 0x10u);
  v40 = v38(v37, v85, v39, &v65);
  v14 = v40;
  if ( v40 < 0 )
  {
    v41 = (unsigned int)v40;
    v42 = 312LL;
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)v41);
LABEL_81:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
    goto LABEL_82;
  }
  v79 = 0LL;
  v74 = 0LL;
  v58[0] = 0;
  while ( 1 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v65 + 56LL))(v65, v58);
    if ( (v14 & 0x80000000) != 0 )
    {
      v41 = v14;
      v42 = 346LL;
      goto LABEL_80;
    }
    if ( !v58[0] )
      goto LABEL_70;
    v67 = 0LL;
    v43 = v65;
    v44 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v65 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    v45 = v44(v43, &v67);
    v14 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v45);
      goto LABEL_76;
    }
    v64 = 0LL;
    v46 = v67;
    v47 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v67 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    v48 = v47(v46, &v64);
    v14 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v48);
      goto LABEL_73;
    }
    v77 = 0LL;
    v78 = 0;
    v49 = v64;
    v50 = *(unsigned int (__fastcall **)(LPCWSTR, __int64, struct IInspectable **))(*(_QWORD *)v64 + 48LL);
    v80 = (RoVariant *)&v77;
    v81 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    LODWORD(v49) = v50(v49, v83, &v81) >> 31;
    v83 = 0LL;
    RoVariant::Attach(v80, v81);
    if ( (unsigned __int8)v49 != 1 )
      break;
LABEL_68:
    RoVariant::~RoVariant((RoVariant *)&v77);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v65 + 64LL))(v65, v58);
  }
  v69 = 0LL;
  v84.Reserved.Reserved1 = v77;
  *(_DWORD *)&v84.Reserved.Reserved2[8] = v78;
  WindowsDeleteString(0LL);
  v69 = 0LL;
  v51 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v84, &v69);
  v14 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v51);
    WindowsDeleteString(v69);
    v69 = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v77);
LABEL_73:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
LABEL_76:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    goto LABEL_81;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v69, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(v69);
    goto LABEL_68;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 48LL))(v67, &v79);
  (*(void (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v67 + 64LL))(v67, &v74);
  WindowsDeleteString(v69);
  v69 = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v77);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
LABEL_70:
  v76 = 0;
  v53 = v66;
  v54 = *(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, void *, int, unsigned __int64, int *))(*(_QWORD *)v66 + 120LL);
  v83 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  LODWORD(v53) = v54(v53, v74, v79, 0LL, v83, v63, 0x80000, a6, &v76);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
  if ( (int)v53 < 0 )
    goto LABEL_78;
LABEL_77:
  a1 = 2556504;
LABEL_78:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
  return a1;
}
