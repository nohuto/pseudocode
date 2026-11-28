/*
 * XREFs of ??1?$_Optional_destruct_base@Uunique_hglobal_locked@wil@@$0A@@std@@QEAA@XZ @ 0x1804B55A4
 * Callers:
 *     ??1?$optional@Uunique_hglobal_locked@wil@@@std@@QEAA@XZ @ 0x1804B55C0 (--1-$optional@Uunique_hglobal_locked@wil@@@std@@QEAA@XZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802699E4 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 */

BOOL __fastcall std::_Optional_destruct_base<wil::unique_hglobal_locked,0>::~_Optional_destruct_base<wil::unique_hglobal_locked,0>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 16) )
    return wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)a1);
  return result;
}
