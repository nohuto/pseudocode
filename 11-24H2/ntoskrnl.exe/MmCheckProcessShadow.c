/*
 * XREFs of MmCheckProcessShadow
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCheckProcessShadow
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

unsigned __int64 MmCheckProcessShadow()
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // rsi
  _KPROCESS *v2; // rsi
  __int64 *v3; // rbx
  unsigned __int8 v4; // bl
  unsigned __int64 v5; // rbp
  bool v6; // zf

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v2 = (_KPROCESS *)((char *)Process + 1024);
  v3 = KeAbPreAcquire((__int64)&qword_140E2EEF0, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EEF0, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E2EEF0, 0, v3, (__int64)&qword_140E2EEF0);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  v4 = MiLockWorkingSetShared(v2);
  v5 = MiCheckProcessShadow((__int64)v2, 29);
  MiUnlockWorkingSetShared((__int64)v2, v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EEF0, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E2EEF0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EEF0);
  v6 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v6 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v5;
}
