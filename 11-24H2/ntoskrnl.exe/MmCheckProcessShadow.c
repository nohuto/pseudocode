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
  __int64 p_Blink; // rsi
  __int64 *v3; // rbx
  unsigned __int8 v4; // bl
  unsigned __int64 v5; // rbp
  bool v6; // zf

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v3 = KeAbPreAcquire((__int64)&qword_140E2EEF0, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EEF0, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E2EEF0, 0, v3, (__int64)&qword_140E2EEF0);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  v4 = MiLockWorkingSetShared(p_Blink);
  v5 = MiCheckProcessShadow(p_Blink, 29);
  MiUnlockWorkingSetShared(p_Blink, v4);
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
