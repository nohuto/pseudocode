/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1801E2E10
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x180201C38 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x18020265C (details--safemake_cotaskmem_string_nothrow.c)
 *     ?GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x18022E348 (-GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x18022F42C (-ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z @ 0x1802310E4 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x180269B3C (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        unsigned __int8 *a3)
{
  PiiSafeFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  const unsigned __int16 **v7; // rsi
  unsigned __int8 v8; // di
  char v9; // al
  __int64 v10; // rcx
  struct _GUID *v11; // r8
  char v12; // r13
  char v13; // r15
  bool v14; // r12
  const wchar_t **v15; // rsi
  LPCWSTR lpStringSource; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v18[12]; // [rsp+38h] [rbp-C8h] BYREF
  const wchar_t *v19; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v20; // [rsp+58h] [rbp-A8h]
  const wchar_t *v21; // [rsp+60h] [rbp-A0h]
  __int16 v22; // [rsp+68h] [rbp-98h]
  const wchar_t *v23; // [rsp+70h] [rbp-90h]
  __int16 v24; // [rsp+78h] [rbp-88h]
  const wchar_t *v25; // [rsp+80h] [rbp-80h]
  __int16 v26; // [rsp+88h] [rbp-78h]
  const wchar_t *v27; // [rsp+90h] [rbp-70h]
  __int16 v28; // [rsp+98h] [rbp-68h]
  const wchar_t *v29; // [rsp+A0h] [rbp-60h]
  __int16 v30; // [rsp+A8h] [rbp-58h]
  const wchar_t *v31; // [rsp+B0h] [rbp-50h]
  __int16 v32; // [rsp+B8h] [rbp-48h]
  const wchar_t *v33; // [rsp+C0h] [rbp-40h]
  __int16 v34; // [rsp+C8h] [rbp-38h]
  const wchar_t *v35; // [rsp+D0h] [rbp-30h]
  __int16 v36; // [rsp+D8h] [rbp-28h]
  const wchar_t *v37; // [rsp+E0h] [rbp-20h]
  __int16 v38; // [rsp+E8h] [rbp-18h]
  const wchar_t *v39; // [rsp+F0h] [rbp-10h]
  __int16 v40; // [rsp+F8h] [rbp-8h]
  const wchar_t *v41; // [rsp+100h] [rbp+0h]
  __int16 v42; // [rsp+108h] [rbp+8h]
  const wchar_t *v43; // [rsp+110h] [rbp+10h]
  __int16 v44; // [rsp+118h] [rbp+18h]
  const wchar_t *v45; // [rsp+120h] [rbp+20h]
  __int16 v46; // [rsp+128h] [rbp+28h]
  __int64 v47; // [rsp+130h] [rbp+30h] BYREF

  *a3 = 0;
  v5 = (PiiSafeFolderList *)wil::details::static_lazy<PiiSafeFolderList>::get(
                              a1,
                              _lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
  if ( !v5 )
    return (char)v5;
  v6 = (const unsigned __int16 **)PiiSafeFolderList::ReturnMatchingKnownFolder(v5, *a2);
  v7 = v6;
  if ( !v6 )
  {
    LOBYTE(v5) = PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(*a2);
    return (char)v5;
  }
  v8 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(*v6, 0);
  v9 = *((_BYTE *)v7 + 8);
  if ( v9 != 11 && v9 != 16 )
  {
    *a3 = v8;
    LOBYTE(v5) = *((_BYTE *)v7 + 8);
    return (char)v5;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( (*v7)[v10] );
  details::safemake_cotaskmem_string_nothrow(&lpStringSource, &(*a2)[v10]);
  if ( !lpStringSource )
  {
    *a3 = v8;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpStringSource);
    LOBYTE(v5) = 11;
    return (char)v5;
  }
  v19 = L"\\Desktop";
  v20 = 3073;
  v21 = L"\\Downloads";
  v22 = 3585;
  v23 = L"\\Documents";
  v24 = 3329;
  v25 = L"\\Pictures\\Camera Roll";
  v12 = 2;
  v26 = 3842;
  v27 = L"\\Pictures\\Screenshots";
  v28 = 5122;
  v29 = L"\\Pictures\\iCloud Photos\\Photos";
  v30 = 26115;
  v31 = L"\\Pictures";
  v32 = 4097;
  v33 = L"\\Videos";
  v34 = 4609;
  v35 = L"\\Music";
  v36 = 4353;
  v37 = L"\\3D Objects";
  v38 = 4865;
  v39 = L"\\OneDrive -";
  v40 = 17921;
  v41 = L"\\Dropbox";
  v42 = 20481;
  v43 = L"\\Sharepoint";
  v44 = 25601;
  v45 = L"\\iCloudDrive";
  v46 = 25857;
  v13 = *((_BYTE *)v7 + 8);
  *(_OWORD *)v18 = 0LL;
  v14 = (int)PiiSafeShellitemParsingNameHelpers::GetKnownFolderIdFromPath(
               *(PiiSafeShellitemParsingNameHelpers **)a2,
               v18,
               v11) >= 0
     && !_(v18, &GUID_NULL);
  v15 = &v19;
  while ( *((_BYTE *)v15 + 9) != 70 )
  {
    if ( (unsigned int)PathComparePaths(*v15, lpStringSource) != 1 )
    {
      v8 += *((_BYTE *)v15 + 8);
      v13 = *((_BYTE *)v15 + 9);
      goto LABEL_25;
    }
LABEL_20:
    v15 += 2;
    if ( v15 == (const wchar_t **)&v47 )
      goto LABEL_25;
  }
  if ( FindStringOrdinal(0x100000u, lpStringSource, -1, *v15, -1, 1) )
    goto LABEL_20;
  if ( v14 )
  {
    v13 = 71;
  }
  else
  {
    v13 = *((_BYTE *)v15 + 9);
    v12 = *((_BYTE *)v15 + 8);
  }
  v8 += v12;
LABEL_25:
  *a3 = v8;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpStringSource);
  LOBYTE(v5) = v13;
  return (char)v5;
}
