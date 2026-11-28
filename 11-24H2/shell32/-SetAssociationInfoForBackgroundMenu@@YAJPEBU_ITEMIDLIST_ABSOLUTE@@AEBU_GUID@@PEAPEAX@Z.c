/*
 * XREFs of ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180105F54
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8594 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1801063C0 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801064B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180163BEC (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SetAssociationInfoForBackgroundMenu(LPCITEMIDLIST pidl, const struct _GUID *a2, void **a3)
{
  LSTATUS v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  const struct _GUID *v13; // rcx
  unsigned int v14; // r8d
  const struct _GUID *v15; // r9
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // rcx
  HKEY v20; // rcx
  void *v22; // rcx
  int v23; // eax
  void *v24; // rcx
  __int64 v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  __int64 v28; // rcx
  void *v29; // rcx
  _BYTE v30[8]; // [rsp+30h] [rbp-19h] BYREF
  void *ppv; // [rsp+38h] [rbp-11h] BYREF
  void *v32; // [rsp+40h] [rbp-9h] BYREF
  __int64 v33; // [rsp+48h] [rbp-1h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp+7h] BYREF
  HKEY phkResult[2]; // [rsp+60h] [rbp+17h] BYREF
  char v36; // [rsp+70h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  hKey[0] = 0LL;
  phkResult[0] = (HKEY)hKey;
  phkResult[1] = 0LL;
  v36 = 1;
  v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &phkResult[1]);
  if ( v36 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult[0],
      phkResult[1]);
  if ( v5 )
    goto LABEL_31;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  *(GUID *)phkResult = CLSID_QueryAssociations;
  v6 = AssocCreate((CLSID *)phkResult, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v6);
    v22 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v20 = hKey[0];
    if ( !hKey[0] )
      return v7;
LABEL_17:
    RegCloseKey(v20);
    return v7;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v8 = AssocElemCreateForKey(&CLSID_AssocShellElement, hKey[0], &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v33);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v8);
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
    return v7;
  }
  v9 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v33);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v9);
    v18 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = hKey[0];
    if ( !hKey[0] )
      return v7;
    goto LABEL_17;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v32);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v10);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    goto LABEL_48;
  }
  v30[0] = 0;
  v11 = IsShellItemUnderStorageProviderAndShowsState(v32, v30);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9E,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v11);
  }
  else if ( v30[0] )
  {
    phkResult[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)phkResult);
    v16 = AssocElemCreateForClass2(v13, v12, v14, v15, (void **)phkResult);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 161LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)phkResult);
      goto LABEL_47;
    }
    v16 = (*(__int64 (__fastcall **)(void *, HKEY))(*(_QWORD *)ppv + 96LL))(ppv, phkResult[0]);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 162LL;
      goto LABEL_46;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)phkResult);
  }
  v23 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, &GUID_00000000_0000_0000_c000_000000000046, a3);
  v7 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v23);
    v27 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    return v7;
  }
  v24 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
  }
LABEL_31:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return 0LL;
}
