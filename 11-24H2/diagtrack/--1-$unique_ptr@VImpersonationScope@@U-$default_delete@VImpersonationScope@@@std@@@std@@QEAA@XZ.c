/*
 * XREFs of ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x1801350A8
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x180355BDD (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x1801350C8 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<ImpersonationScope>::operator()(a1, *a1);
  return result;
}
