/*
 * XREFs of MiUnlockControlAreaFileObjectShared
 * Callers:
 *     MiTrimSection
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

$782CF2A81CAEA01CE164638178FA3227 *__fastcall MiUnlockControlAreaFileObjectShared(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR v2; // rbx
  $782CF2A81CAEA01CE164638178FA3227 *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  CurrentThread = KeGetCurrentThread();
  v2 = a1 + 104;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  result = ($782CF2A81CAEA01CE164638178FA3227 *)KeAbPostRelease(v2);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($782CF2A81CAEA01CE164638178FA3227 *)KiCheckForKernelApcDelivery(v5, v4, v6, v7);
    }
  }
  return result;
}
