/*
 * XREFs of ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x18022A23C
 * Callers:
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1802C0530 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1802C0930 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryContinueOnSite(struct IUnknown *a1)
{
  unsigned int ShouldContinue; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ShouldContinue = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IQueryContinue, &GUID_7307055c_b24a_486b_9f25_163e597a28a9, &ppvOut) >= 0 )
  {
    ShouldContinue = QueryShouldContinue((struct IQueryContinue *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return ShouldContinue;
}
