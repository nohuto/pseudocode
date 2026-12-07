/*
 * XREFs of MiUnlockLoaderEntry
 * Callers:
 *     KasaniGetModuleFromAddress
 *     MiBackSystemImageWithPagefile
 *     MiEnumerateSystemImages
 *     MiProtectDriverSectionPte
 *     MiSplitDriverPage
 *     MiUnlockLoadedDataTableEntry
 *     MmFreeDriverInitialization
 *     MmUnlockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntryShared
 * Callees:
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

$782CF2A81CAEA01CE164638178FA3227 *__fastcall MiUnlockLoaderEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  volatile signed __int64 *v3; // rbx
  $782CF2A81CAEA01CE164638178FA3227 *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  ULONG_PTR v10; // rcx

  CurrentThread = KeGetCurrentThread();
  if ( a2 <= 1 )
  {
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  v3 = (volatile signed __int64 *)(a1 + 232);
  if ( !a2 )
  {
    if ( (_InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 232));
    }
    goto LABEL_9;
  }
  if ( a2 == 2 )
  {
    if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a1 + 232);
    }
LABEL_9:
    result = ($782CF2A81CAEA01CE164638178FA3227 *)KeAbPostRelease((ULONG_PTR)v3);
    goto LABEL_10;
  }
  v10 = a1 + 232;
  if ( a2 == 3 )
  {
    result = ($782CF2A81CAEA01CE164638178FA3227 *)ExReleaseAutoExpandPushLockShared(v10, 0LL);
  }
  else
  {
    result = ($782CF2A81CAEA01CE164638178FA3227 *)ExReleaseAutoExpandPushLockExclusive(v10, 0LL);
  }
LABEL_10:
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($782CF2A81CAEA01CE164638178FA3227 *)KiCheckForKernelApcDelivery(v6, v5, v7, v8);
    }
  }
  return result;
}
