/*
 * XREFs of ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z @ 0x180086AC4
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800729CC (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180086C44 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z @ 0x180086C84 (-Lookup@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segment_tok.c)
 *     ??_G?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z @ 0x18008735C (--_G-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CRecycleBinManager::_GetCachedRecentQueryDetails(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        enum CRecycleBinManager::CacheResult *a3,
        const unsigned __int16 **a4,
        enum tagRECYCLEBIN_TYPE *a5,
        const unsigned __int16 **a6)
{
  __int64 v9; // rbx
  LPCWSTR v11; // rdx
  LPCWSTR v12; // rax
  const unsigned __int16 *v13; // rax
  _QWORD v14[2]; // [rsp+20h] [rbp-78h] BYREF
  LPWSTR pszPath; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR pszStr2[2]; // [rsp+38h] [rbp-60h] BYREF
  char v17; // [rsp+48h] [rbp-50h]

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 0LL;
  v9 = -1LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a2,
    -1LL);
  PathRemoveFileSpecW(pszPath);
  v14[0] = pszPath;
  do
    ++v9;
  while ( pszPath[v9] );
  v14[1] = v9;
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Lookup(
    (char *)this + 64,
    pszStr2,
    v14);
  if ( v17 )
  {
    v11 = pszStr2[0];
    v12 = pszStr2[0] + 16;
    if ( *((_QWORD *)pszStr2[0] + 7) > 7uLL )
      v12 = *(LPCWSTR *)v12;
    *a4 = v12;
    *(_DWORD *)a5 = *((_DWORD *)v11 + 16);
    if ( *((_QWORD *)v11 + 3) > 7uLL )
      v11 = *(LPCWSTR *)v11;
    if ( StrCmpCW(pszPath, v11) )
    {
      *(_DWORD *)a3 = 2;
      v13 = pszStr2[0];
      if ( *((_QWORD *)pszStr2[0] + 3) > 7uLL )
        v13 = *(const unsigned __int16 **)pszStr2[0];
    }
    else
    {
      *(_DWORD *)a3 = 1;
      v13 = 0LL;
    }
    *a6 = v13;
    if ( v17 )
      std::shared_ptr<CRecycleBinManager::CacheData>::`scalar deleting destructor'(pszStr2);
    if ( pszPath )
      CoTaskMemFree(pszPath);
    return 0LL;
  }
  else
  {
    *(_DWORD *)a3 = 0;
    if ( pszPath )
      CoTaskMemFree(pszPath);
    return 0LL;
  }
}
