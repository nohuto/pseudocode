/*
 * XREFs of MiObtainReferencedVadEx
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCfgMarkValidEntries
 *     MiCheckShadowStackOverflow
 *     MiCopyVirtualMemory
 *     MiDeleteAllHardwareEnclaves
 *     MiGetVadForHotPatchInProgress
 *     MiGetWorkingSetInfoList
 *     MiHandleEnclaveFault
 *     MiInitializeEnclave
 *     MiPrefetchPreallocatePages
 *     MiProbeAndLockPrepare
 *     MiProcessVaContiguityInformation
 *     MiProcessVaRangesInfoClass
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiQueryMemoryPhysicalContiguity
 *     MiQuerySingleLoadedPatch
 *     MiReferenceCfgVad
 *     MiScrubProcessLargePage
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapViewOfSection
 *     MmCommitHotPatchTable
 *     MmDeleteTeb
 *     MmFlushVirtualMemory
 *     MmFreeVirtualMemory
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmGetImageInformation
 *     MmPrepareImagePagesForHotPatch
 *     MmProtectVirtualMemory
 *     MmRotatePhysicalView
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmSecureVirtualMemoryEx
 *     MmSelectVsmEnclaveByAddress
 *     MmSetGraphicsPtes
 *     MmStoreFreeVirtualMemory
 *     MmUpdateUserShadowStackValue
 *     NtAreMappedFilesTheSame
 *     NtGetWriteWatch
 *     NtLoadEnclaveData
 *     NtResetWriteWatch
 *     NtTerminateEnclave
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     MiLocateAddress
 *     MiLockVad
 *     MiLockVadShared
 *     MiLockVadTree
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVadShared
 *     MiUnlockVadTree
 *     MiWaitForVadDeletion
 */

struct _LIST_ENTRY *__fastcall MiObtainReferencedVadEx(unsigned __int64 a1, char a2, int *a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // r13
  unsigned __int64 v8; // r14
  struct _LIST_ENTRY *Address; // rbx
  unsigned __int64 v10; // rsi
  int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // zf
  __int64 *v18; // rax
  __int64 *v19; // r15
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax

  *a3 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v8 = (unsigned __int8)MiLockVadTree(0);
  Address = MiLocateAddress(a1);
  if ( !Address )
  {
    v20 = -1073741558;
    if ( (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v20 = -1073741664;
    }
    goto LABEL_25;
  }
  if ( (a2 & 1) == 0 && (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v20 = -1073741558;
LABEL_25:
    *a3 = v20;
    MiUnlockVadTree(0, v8);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v22, v21, v23, v24);
    }
    return 0LL;
  }
  if ( !_InterlockedIncrement((volatile signed __int32 *)&Address[2].Flink + 1) )
  {
    __fastfail(0xEu);
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
  if ( (_BYTE)v8 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v8);
    }
    __writecr8(v8);
  }
  v10 = a1 >> 12;
  v11 = a2 & 2;
  if ( v11 )
  {
    MiLockVadShared((__int64)CurrentThread, (__int64)Address);
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v18 = KeAbPreAcquire((__int64)&Address[2].Blink, 0LL, 0LL);
    v19 = v18;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&Address[2].Blink, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Address[2].Blink, (char *)v18, (__int64)&Address[2].Blink);
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    LODWORD(CurrentThread[1].Queue) |= 0x80u;
  }
  v16 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v16 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v13, v12, v14, v15);
  }
  if ( ((__int64)Address[3].Flink & 4) != 0 )
  {
    if ( v11 )
    {
      MiUnlockVadShared((__int64)CurrentThread, (__int64)Address);
      MiLockVad((__int64)CurrentThread, (__int64)Address);
    }
    MiWaitForVadDeletion((__int64)Address);
    MiUnlockAndDereferenceVad((ULONG_PTR)Address);
    v25 = -1073741558;
    if ( (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v25 = -1073741664;
    }
    *a3 = v25;
  }
  else
  {
    if ( v10 >= (LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32))
      && v10 <= (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) )
    {
      return Address;
    }
    if ( v11 )
    {
      MiUnlockAndDereferenceVadShared((ULONG_PTR)Address);
    }
    else
    {
      MiUnlockAndDereferenceVad((ULONG_PTR)Address);
    }
    *a3 = -1073741664;
  }
  return 0LL;
}
