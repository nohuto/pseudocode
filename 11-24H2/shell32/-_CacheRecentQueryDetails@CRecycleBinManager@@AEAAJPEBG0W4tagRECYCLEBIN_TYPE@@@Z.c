/*
 * XREFs of ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1801CB2A8
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180043E7C (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18007C518 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ??$make_shared@UCacheData@CRecycleBinManager@@PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@std@@YA?AV?$shared_ptr@UCacheData@CRecycleBinManager@@@0@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z @ 0x1800AB7BC (--$make_shared@UCacheData@CRecycleBinManager@@PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@std@@YA-AV-$s.c)
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z @ 0x1800ABD2C (-Insert@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segment_tok.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800AC854 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180232C10 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CRecycleBinManager::_CacheRecentQueryDetails(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  int v7; // edx
  unsigned int v8; // r8d
  _QWORD *v9; // r14
  const WCHAR *v10; // rdi
  UINT32 v11; // eax
  LPWSTR v13; // [rsp+20h] [rbp-88h] BYREF
  __int64 v14; // [rsp+28h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-70h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-48h] BYREF
  LPWSTR pszPath; // [rsp+68h] [rbp-40h] BYREF

  v17 = a3;
  v18 = (unsigned int)a4;
  v5 = -1LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (wil *)&pszPath,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  PathRemoveFileSpecW(pszPath);
  v6 = a1 + 64;
  v13 = pszPath;
  v9 = std::make_shared<CRecycleBinManager::CacheData,unsigned short *,unsigned short const * &,enum tagRECYCLEBIN_TYPE &>(
         &v14,
         &v13,
         &v17,
         (int *)&v18);
  v16 = 0LL;
  v10 = pszPath;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v7, v8);
    return v18;
  }
  else
  {
    v11 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5, v7, v8);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v10, v11, v5);
    WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Insert(
      v6,
      v16,
      v9);
    if ( pszPath )
      CoTaskMemFree(pszPath);
    return 0LL;
  }
}
