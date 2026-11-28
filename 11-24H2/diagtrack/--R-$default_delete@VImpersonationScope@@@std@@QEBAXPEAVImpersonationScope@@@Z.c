/*
 * XREFs of ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x1801350C8
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x1801350A8 (--1-$unique_ptr@VImpersonationScope@@U-$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VImpersonationScope@@@std@@$0A@@?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180262988 (--$-4U-$default_delete@VImpersonationScope@@@std@@$0A@@-$unique_ptr@VImpersonationScope@@U-$defa.c)
 * Callees:
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1801350F8 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<ImpersonationScope>::operator()(__int64 a1, ImpersonationScope *a2)
{
  if ( a2 )
  {
    ImpersonationScope::~ImpersonationScope(a2);
    operator delete(a2, (const struct std::nothrow_t *)8);
  }
}
