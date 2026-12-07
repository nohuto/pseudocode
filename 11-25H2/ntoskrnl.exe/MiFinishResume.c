/*
 * XREFs of MiFinishResume
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiIterateOverPartitions
 */

LONG __fastcall MiFinishResume(unsigned int a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v3; // rdi
  bool v4; // zf

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = KeAbPreAcquire((__int64)&qword_140E301C8, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E301C8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E301C8, 0, v3, (__int64)&qword_140E301C8);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  MiIterateOverPartitions((__int64)MiMirrorPurgePartitionPages, a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E301C8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E301C8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E301C8);
  v4 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v4 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  _InterlockedDecrement(&dword_140E37790);
  stru_140E302E8.Parameter = (void *)-1LL;
  return KeSetEvent(&stru_140E302D0, 0, 0);
}
