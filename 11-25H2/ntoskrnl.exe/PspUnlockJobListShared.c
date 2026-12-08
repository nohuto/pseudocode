/*
 * XREFs of PspUnlockJobListShared
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall PspUnlockJobListShared(struct _KTHREAD *a1)
{
  _QWORD *result; // rax

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspJobListLock);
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
