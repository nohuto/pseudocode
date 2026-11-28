/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z @ 0x180075E48
 * Callers:
 *     ?OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180075DFC (-OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180075E20 (-OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180075F84 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details_abi::SubscriptionList::OnSignaled(
        PRTL_CRITICAL_SECTION CriticalSection,
        PRTL_SRWLOCK SRWLock)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // r14
  __int64 v7; // r15
  char *v8; // rdx

  RtlAcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&CriticalSection[1].LockCount - (unsigned __int64)CriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock )
    RtlReleaseSRWLockShared(SRWLock);
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v6 = 0LL;
    v7 = 0LL;
    RtlEnterCriticalSection(CriticalSection);
    RtlAcquireSRWLockExclusive(SRWLock);
    while ( v5 < v4 )
    {
      v8 = (char *)CriticalSection[1].DebugInfo + 16 * v5++;
      if ( *(_QWORD *)v8 )
      {
        v6 = *(void (__fastcall **)(__int64))v8;
        v7 = *((_QWORD *)v8 + 1);
        break;
      }
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    if ( v6 )
      v6(v7);
    RtlLeaveCriticalSection(CriticalSection);
  }
}
