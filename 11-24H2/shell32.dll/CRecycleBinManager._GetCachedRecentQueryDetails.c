/*
 * XREFs of ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??_G?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z
 *     ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z
 *     __security_check_cookie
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
  __int128 v14; // [rsp+20h] [rbp-78h] BYREF
  LPWSTR pszPath; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR pszStr2[2]; // [rsp+38h] [rbp-60h] BYREF
  char v17; // [rsp+48h] [rbp-50h]

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 0LL;
  v9 = -1LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (wil *)&pszPath,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    (const char *)a4);
  PathRemoveFileSpecW(pszPath);
  *(_QWORD *)&v14 = pszPath;
  do
  {
    ++v9;
  }
  while ( pszPath[v9] );
  *((_QWORD *)&v14 + 1) = v9;
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Lookup(
    (__int64)this + 64,
    (__int64)pszStr2,
    &v14);
  if ( v17 )
  {
    v11 = pszStr2[0];
    v12 = pszStr2[0] + 16;
    if ( *((_QWORD *)pszStr2[0] + 7) > 7uLL )
    {
      v12 = *(LPCWSTR *)v12;
    }
    *a4 = v12;
    *(_DWORD *)a5 = *((_DWORD *)v11 + 16);
    if ( *((_QWORD *)v11 + 3) > 7uLL )
    {
      v11 = *(LPCWSTR *)v11;
    }
    if ( StrCmpCW(pszPath, v11) )
    {
      *(_DWORD *)a3 = 2;
      v13 = pszStr2[0];
      if ( *((_QWORD *)pszStr2[0] + 3) > 7uLL )
      {
        v13 = *(const unsigned __int16 **)pszStr2[0];
      }
    }
    else
    {
      *(_DWORD *)a3 = 1;
      v13 = 0LL;
    }
    *a6 = v13;
    if ( v17 )
    {
      std::shared_ptr<CRecycleBinManager::CacheData>::`scalar deleting destructor'((__int64)pszStr2);
    }
    if ( pszPath )
    {
      CoTaskMemFree(pszPath);
    }
    return 0LL;
  }
  else
  {
    *(_DWORD *)a3 = 0;
    if ( pszPath )
    {
      CoTaskMemFree(pszPath);
    }
    return 0LL;
  }
}
