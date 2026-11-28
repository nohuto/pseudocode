/*
 * XREFs of ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1801B7A68
 * Callers:
 *     ?ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801B7A20 (-ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E3CDC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x18008B3E0 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801812D0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
struct _ITEMID_CHILD *__fastcall CBitBucket::PathToIDList(CBitBucket *this, PCWSTR pszMore)
{
  const WCHAR *v2; // rbx
  void **v4; // rax
  void **v5; // rax
  struct _ITEMID_CHILD *v6; // rax
  struct _ITEMID_CHILD *v7; // rbx
  HLOCAL hMem; // [rsp+20h] [rbp-40h] BYREF
  __int128 v10; // [rsp+28h] [rbp-38h] BYREF
  __int128 v11; // [rsp+38h] [rbp-28h]
  PCWSTR pszPathIn; // [rsp+48h] [rbp-18h] BYREF

  v2 = pszMore;
  v10 = 0LL;
  v11 = 0LL;
  pszPathIn = 0LL;
  hMem = 0LL;
  if ( PathIsRelativeW(pszMore) )
  {
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPathIn);
    if ( (int)SHGetPathFromIDListAlloc(*((_QWORD *)this + 11), v4, 0LL) >= 0 )
    {
      v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&hMem);
      if ( PathAllocCombine(pszPathIn, v2, 1u, (PWSTR *)v5) >= 0 )
        v2 = (const WCHAR *)hMem;
    }
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, const WCHAR *, __int128 *))(**((_QWORD **)this + 18) + 32LL))(
         *((_QWORD *)this + 18),
         v2,
         &v10) )
  {
    *((_QWORD *)&v11 + 1) = v2;
    *(_QWORD *)&v11 = v2;
    v6 = CBitBucket::DataEntryToIDList(this, (LPCWSTR *)&v10);
    v11 = 0uLL;
  }
  else
  {
    v6 = CBitBucket::DataEntryToIDList(this, (LPCWSTR *)&v10);
  }
  v7 = v6;
  if ( hMem )
    LocalFree(hMem);
  if ( pszPathIn )
    CoTaskMemFree((LPVOID)pszPathIn);
  UnInitDeletedItem((struct tagDELETEDITEM *)&v10);
  return v7;
}
