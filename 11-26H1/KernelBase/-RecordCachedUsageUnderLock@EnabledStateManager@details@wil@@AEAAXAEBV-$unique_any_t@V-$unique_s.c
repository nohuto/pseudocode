/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x180139EB0
 * Callers:
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180076B88 (-ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801143F4 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     wil_details_RecordCachedUsage @ 0x1800F4234 (wil_details_RecordCachedUsage.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18010F370 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx

  v1 = *(_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 32);
  if ( (unsigned __int64)(v1 - v3) >= 0x10 )
  {
    while ( v3 != v1 )
    {
      wil_details_RecordCachedUsage(
        *(_DWORD *)v3,
        *(_DWORD **)(v3 + 8),
        (__int64 (__fastcall *)(int *, __int64, _QWORD, char *))wil::details::WilApi_RecordFeatureUsageReports);
      v3 += 16LL;
    }
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
    wil::details::WilApi_RecordFeatureUsage(0LL, 254LL, 0LL);
  }
}
