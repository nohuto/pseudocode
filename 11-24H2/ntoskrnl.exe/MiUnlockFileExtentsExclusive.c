/*
 * XREFs of MiUnlockFileExtentsExclusive
 * Callers:
 *     MiDeleteFileExtentList
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

$782CF2A81CAEA01CE164638178FA3227 *MiUnlockFileExtentsExclusive()
{
  struct _KTHREAD *CurrentThread; // rbx
  $782CF2A81CAEA01CE164638178FA3227 *result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  CurrentThread = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2D918, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2D918);
  }
  result = ($782CF2A81CAEA01CE164638178FA3227 *)KeAbPostRelease((ULONG_PTR)&qword_140E2D918);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($782CF2A81CAEA01CE164638178FA3227 *)KiCheckForKernelApcDelivery(v3, v2, v4, v5);
    }
  }
  return result;
}
