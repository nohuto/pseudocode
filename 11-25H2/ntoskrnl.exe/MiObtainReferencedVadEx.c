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
  bool v12; // zf
  __int64 *v14; // rax
  __int64 *v15; // r15
  int v16; // eax
  int v17; // eax

  *a3 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v8 = (unsigned __int8)MiLockVadTree(0);
  Address = MiLocateAddress(a1);
  if ( !Address )
  {
    v16 = -1073741558;
    if ( (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v16 = -1073741664;
    }
    goto LABEL_25;
  }
  if ( (a2 & 1) == 0 && (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v16 = -1073741558;
LABEL_25:
    *a3 = v16;
    MiUnlockVadTree(0, v8);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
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
    v14 = KeAbPreAcquire((__int64)&Address[2].Blink, 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&Address[2].Blink, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Address[2].Blink, (char *)v14, (__int64)&Address[2].Blink);
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    LODWORD(CurrentThread[1].Queue) |= 0x80u;
  }
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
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
    v17 = -1073741558;
    if ( (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v17 = -1073741664;
    }
    *a3 = v17;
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
