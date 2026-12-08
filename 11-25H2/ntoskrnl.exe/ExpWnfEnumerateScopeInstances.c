/*
 * XREFs of ExpWnfEnumerateScopeInstances
 * Callers:
 *     NtDeleteWnfStateName
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 */

_EX_RUNDOWN_REF *__fastcall ExpWnfEnumerateScopeInstances(__int64 a1, _EX_RUNDOWN_REF *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  _EX_RUNDOWN_REF *v6; // rbp
  _EJOB *v7; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v9; // rdx
  signed __int64 *v10; // rdi
  _EX_RUNDOWN_REF **v11; // r14
  __int64 *v12; // rbx
  _EX_RUNDOWN_REF *Count; // rbx

  v4 = (unsigned int)a1;
  v6 = 0LL;
  if ( (unsigned int)(a1 - 4) > 1 )
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v7 = (_EJOB *)PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
    CurrentServerSiloGlobals = PsGetServerSiloGlobals(v7);
  }
  v9 = CurrentServerSiloGlobals[110];
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = (signed __int64 *)(v9 + 8 * (3 * v4 + 4));
  v11 = (_EX_RUNDOWN_REF **)(v9 + 8 * (3 * v4 + 5));
  v12 = KeAbPreAcquire((__int64)v10, 0LL);
  if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0, v12, (__int64)v10);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 10) = 1;
  }
  if ( !a2 || (Count = (_EX_RUNDOWN_REF *)a2[4].Count) == 0LL )
  {
    Count = *v11;
  }
  while ( Count != (_EX_RUNDOWN_REF *)v11 )
  {
    v6 = Count - 4;
    if ( ExAcquireRundownProtection_0(Count - 3) )
    {
      break;
    }
    Count = (_EX_RUNDOWN_REF *)Count->Count;
    v6 = 0LL;
  }
  if ( _InterlockedCompareExchange64(v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  if ( a2 )
  {
    ExReleaseRundownProtection_0(a2 + 1);
  }
  return v6;
}
