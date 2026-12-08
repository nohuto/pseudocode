/*
 * XREFs of MiLockWsSwapExclusive
 * Callers:
 *     MiContractWsSwapPageFileWorker
 *     MiTrimUnusedPageFileRegionsWorker
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall MiLockWsSwapExclusive(struct _KTHREAD *a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v4; // rbx

  --a1->SpecialApcDisable;
  v2 = (unsigned __int64 *)(a2 + 1176);
  result = (char *)KeAbPreAcquire(a2 + 1176, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
