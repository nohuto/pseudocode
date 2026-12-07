/*
 * XREFs of MiAcquireLoadLock
 * Callers:
 *     MiBuildImportsForBootDrivers
 *     MiEnumerateSystemImages
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiInitializeLoadedModuleList
 *     MiLockLoadedDataTableEntry
 *     MiProcessKernelCfgAddressTakenImports
 *     MiProtectDriverSectionPte
 *     MiReloadBootLoadedDrivers
 *     MiUnloadSystemImage
 *     MmAcquireLoadLock
 *     MmAcquireLoadLockShared
 *     MmReapplyBootPatchImports
 *     MmRegisterHotPatches
 *     PipInitializeCoreDriversAndElam
 *     PipInitializeDriverDependentDLLs
 *     VfDriverRemoveAllDifVerification
 *     ViAddVerifierSpecialThunks
 *     ViAddVerifierThunks
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     KiCheckForKernelApcDelivery
 */

struct _KTHREAD *__fastcall MiAcquireLoadLock(int a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v6; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  --CurrentThread->KernelApcDisable;
  if ( a1 )
  {
    ExAcquireResourceExclusiveLite(&PsLoadedModuleResource, 1u);
    if ( !dword_140E2D998 )
    {
      qword_140E2D990 = (__int64)CurrentThread;
    }
    ++dword_140E2D998;
  }
  else
  {
    ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
    ++LODWORD(CurrentThread[1].Teb);
  }
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v6 = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)v6->ApcState.ApcListHead[0].Flink != v6 )
    {
      KiCheckForKernelApcDelivery(v6, v2, v3, v4);
    }
  }
  return CurrentThread;
}
