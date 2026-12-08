/*
 * XREFs of PopPowerAggregatorSnapDiagnosticContext
 * Callers:
 *     PopIdlePhaseWatchdogCallback
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorSnapDiagnosticContext(_QWORD *a1)
{
  PVOID Pool2; // rax
  PVOID v3; // rbx

  *a1 = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x15F8uLL, 'gidP');
  v3 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, &PopPowerAggregatorContext, 0x15F8uLL);
    *a1 = v3;
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
