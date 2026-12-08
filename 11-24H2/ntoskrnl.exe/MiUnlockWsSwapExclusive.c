/*
 * XREFs of MiUnlockWsSwapExclusive
 * Callers:
 *     MiContractWsSwapPageFileWorker
 *     MiTrimUnusedPageFileRegionsWorker
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockWsSwapExclusive(struct _KTHREAD *a1, __int64 a2)
{
  ULONG_PTR v3; // rbx
  _QWORD *result; // rax

  v3 = a2 + 1176;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 1176));
  }
  result = (_QWORD *)KeAbPostRelease(v3);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    result = &a1->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
