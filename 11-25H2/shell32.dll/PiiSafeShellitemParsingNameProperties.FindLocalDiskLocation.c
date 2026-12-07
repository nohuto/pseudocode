/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z
 *     ?GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z
 *     ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z
 *     __
 *     __security_check_cookie
 *     details::safemake_cotaskmem_string_nothrow
 */

// Hidden C++ exception states: #wind=1
char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        char *a3)
{
  PiiSafeFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 **v8; // rsi
  char v9; // di
  __int64 v10; // r8
  const char *v11; // r9
  char v12; // al
  __int64 v13; // rcx
  struct _GUID *v14; // r8
  char v15; // r13
  char v16; // r15
  bool v17; // r12
  const wchar_t **v18; // rsi
  LPCWSTR lpStringSource; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v21[8]; // [rsp+38h] [rbp-C8h] BYREF
  const wchar_t *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v23; // [rsp+58h] [rbp-A8h]
  const wchar_t *v24; // [rsp+60h] [rbp-A0h]
  __int16 v25; // [rsp+68h] [rbp-98h]
  const wchar_t *v26; // [rsp+70h] [rbp-90h]
  __int16 v27; // [rsp+78h] [rbp-88h]
  const wchar_t *v28; // [rsp+80h] [rbp-80h]
  __int16 v29; // [rsp+88h] [rbp-78h]
  const wchar_t *v30; // [rsp+90h] [rbp-70h]
  __int16 v31; // [rsp+98h] [rbp-68h]
  const wchar_t *v32; // [rsp+A0h] [rbp-60h]
  __int16 v33; // [rsp+A8h] [rbp-58h]
  const wchar_t *v34; // [rsp+B0h] [rbp-50h]
  __int16 v35; // [rsp+B8h] [rbp-48h]
  const wchar_t *v36; // [rsp+C0h] [rbp-40h]
  __int16 v37; // [rsp+C8h] [rbp-38h]
  const wchar_t *v38; // [rsp+D0h] [rbp-30h]
  __int16 v39; // [rsp+D8h] [rbp-28h]
  const wchar_t *v40; // [rsp+E0h] [rbp-20h]
  __int16 v41; // [rsp+E8h] [rbp-18h]
  const wchar_t *v42; // [rsp+F0h] [rbp-10h]
  __int16 v43; // [rsp+F8h] [rbp-8h]
  const wchar_t *v44; // [rsp+100h] [rbp+0h]
  __int16 v45; // [rsp+108h] [rbp+8h]
  const wchar_t *v46; // [rsp+110h] [rbp+10h]
  __int16 v47; // [rsp+118h] [rbp+18h]
  const wchar_t *v48; // [rsp+120h] [rbp+20h]
  __int16 v49; // [rsp+128h] [rbp+28h]
  __int64 v50; // [rsp+130h] [rbp+30h] BYREF

  *a3 = 0;
  v5 = (PiiSafeFolderList *)wil::details::static_lazy<PiiSafeFolderList>::get(
                              a1,
                              (void (__cdecl *)())_lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
  if ( !v5 )
  {
    return (char)v5;
  }
  v6 = (const unsigned __int16 **)PiiSafeFolderList::ReturnMatchingKnownFolder(v5, *a2);
  v8 = v6;
  if ( !v6 )
  {
    LOBYTE(v5) = PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(
                   *(PiiSafeShellitemParsingNameHelpers **)a2,
                   v7);
    return (char)v5;
  }
  v9 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(*v6, 0);
  v12 = *((_BYTE *)v8 + 8);
  if ( v12 != 11 && v12 != 16 )
  {
    *a3 = v9;
    LOBYTE(v5) = *((_BYTE *)v8 + 8);
    return (char)v5;
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( (*v8)[v13] );
  details::safemake_cotaskmem_string_nothrow((wil *)&lpStringSource, &(*a2)[v13], v10, v11);
  if ( !lpStringSource )
  {
    *a3 = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpStringSource);
    LOBYTE(v5) = 11;
    return (char)v5;
  }
  v22 = L"\\Desktop";
  v23 = 3073;
  v24 = L"\\Downloads";
  v25 = 3585;
  v26 = L"\\Documents";
  v27 = 3329;
  v28 = L"\\Pictures\\Camera Roll";
  v15 = 2;
  v29 = 3842;
  v30 = L"\\Pictures\\Screenshots";
  v31 = 5122;
  v32 = L"\\Pictures\\iCloud Photos\\Photos";
  v33 = 26115;
  v34 = L"\\Pictures";
  v35 = 4097;
  v36 = L"\\Videos";
  v37 = 4609;
  v38 = L"\\Music";
  v39 = 4353;
  v40 = L"\\3D Objects";
  v41 = 4865;
  v42 = L"\\OneDrive -";
  v43 = 17921;
  v44 = L"\\Dropbox";
  v45 = 20481;
  v46 = L"\\Sharepoint";
  v47 = 25601;
  v48 = L"\\iCloudDrive";
  v49 = 25857;
  v16 = *((_BYTE *)v8 + 8);
  *(_OWORD *)v21 = 0LL;
  v17 = (int)PiiSafeShellitemParsingNameHelpers::GetKnownFolderIdFromPath(
               *(PiiSafeShellitemParsingNameHelpers **)a2,
               (GUID *)v21,
               v14) >= 0
     && !_(v21, &GUID_NULL);
  v18 = &v22;
  while ( *((_BYTE *)v18 + 9) != 70 )
  {
    if ( (unsigned int)PathComparePaths((__int64)*v18, (__int64)lpStringSource) != 1 )
    {
      v9 += *((_BYTE *)v18 + 8);
      v16 = *((_BYTE *)v18 + 9);
      goto LABEL_25;
    }
LABEL_20:
    v18 += 2;
    if ( v18 == (const wchar_t **)&v50 )
    {
      goto LABEL_25;
    }
  }
  if ( FindStringOrdinal(0x100000u, lpStringSource, -1, *v18, -1, 1) )
  {
    goto LABEL_20;
  }
  if ( v17 )
  {
    v16 = 71;
  }
  else
  {
    v16 = *((_BYTE *)v18 + 9);
    v15 = *((_BYTE *)v18 + 8);
  }
  v9 += v15;
LABEL_25:
  *a3 = v9;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpStringSource);
  LOBYTE(v5) = v16;
  return (char)v5;
}
