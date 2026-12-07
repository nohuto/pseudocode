/*
 * XREFs of MiSendParkedCoreUpdateToAllChildPartitions
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiIterateOverPartitions
 *     MiReleaseSpinLockExclusive
 */

__int64 MiSendParkedCoreUpdateToAllChildPartitions()
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v1; // rdi
  bool v2; // zf
  KIRQL v3; // al

  CurrentThread = KeGetCurrentThread();
  while ( 1 )
  {
    --CurrentThread->SpecialApcDisable;
    v1 = KeAbPreAcquire((__int64)&qword_140E301C8, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E301C8, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E301C8, 0, v1, (__int64)&qword_140E301C8);
    }
    if ( v1 )
    {
      *((_BYTE *)v1 + 10) = 1;
    }
    MiIterateOverPartitions((__int64)MiMoveBackgroundZeroThreads, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E301C8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140E301C8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E301C8);
    v2 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v2 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v3 = ExAcquireSpinLockExclusive(&dword_140E2EEC0);
    if ( WorkItem.Parameter == (void *)1 )
    {
      break;
    }
    WorkItem.Parameter = (void *)1;
    MiReleaseSpinLockExclusive(&dword_140E2EEC0, v3);
  }
  WorkItem.Parameter = 0LL;
  return MiReleaseSpinLockExclusive(&dword_140E2EEC0, v3);
}
