/*
 * XREFs of PspUnlockJobListExclusive
 * Callers:
 *     NtCreateJobObject
 *     PspJobDelete
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall PspUnlockJobListExclusive(struct _KTHREAD *a1)
{
  _QWORD *result; // rax

  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspJobListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspJobListLock);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)&PspJobListLock);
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
