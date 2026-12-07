/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z
 * Callers:
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     wil_details_RecordCachedUsage
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 40);
  if ( (unsigned __int64)(v3 - v2) >= 0x10 )
  {
    while ( v2 != v3 )
    {
      wil_details_RecordCachedUsage(*(_DWORD *)v2, *(unsigned __int32 **)(v2 + 8));
      v2 += 16LL;
    }
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
    wil::details::WilApi_RecordFeatureUsage(0LL, 254LL, 0LL);
  }
}
