/*
 * XREFs of ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z
 * Callers:
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ
 * Callees:
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
