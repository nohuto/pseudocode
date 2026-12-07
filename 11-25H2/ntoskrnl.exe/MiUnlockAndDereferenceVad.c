/*
 * XREFs of MiUnlockAndDereferenceVad
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiApplyImageHotPatchRequest
 *     MiCfgMarkValidEntries
 *     MiCheckLockUnlockByVa
 *     MiCleanVad
 *     MiCommitInitialVadMetadataBits
 *     MiCreateEnclave
 *     MiCreatePatchSectionRequest
 *     MiDeleteAllHardwareEnclaves
 *     MiDeprioritizeVad
 *     MiFinishVadDeletion
 *     MiFreeToSubAllocatedRegion
 *     MiFreeVirtualMemory
 *     MiGetVadForHotPatchInProgress
 *     MiInitializeEnclave
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiProbeAndLockPages
 *     MiProbeAndLockPrepare
 *     MiProcessVaRangesInfoClass
 *     MiQuerySingleLoadedPatch
 *     MiReserveUserMemory
 *     MiReturnLockedVadOrNextVa
 *     MiScrubProcessLargePage
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapViewOfSection
 *     MmAdjustSecuredVirtualMemorySize
 *     MmCommitHotPatchTable
 *     MmPrepareImagePagesForHotPatch
 *     MmProbeAndLockPages
 *     MmProtectVirtualMemory
 *     MmRotatePhysicalView
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmSecureVirtualMemoryEx
 *     MmSelectVsmEnclaveByAddress
 *     MmSetGraphicsPtes
 *     MmStoreAllocateVirtualMemory
 *     MmUnsecureVirtualMemory
 *     MmUpdateUserShadowStackValue
 *     NtGetWriteWatch
 *     NtLoadEnclaveData
 *     NtResetWriteWatch
 *     NtTerminateEnclave
 * Callees:
 *     ExFreeHeapPool
 *     Feature_2429262139__private_IsEnabledNoReportingNoInline
 *     KeBugCheckEx
 *     MiUnlockVad
 */

void __fastcall MiUnlockAndDereferenceVad(ULONG_PTR BugCheckParameter2)
{
  signed __int32 v2; // eax
  struct _KTHREAD *CurrentThread; // rcx
  signed __int32 v4; // eax

  if ( (unsigned int)Feature_2429262139__private_IsEnabledNoReportingNoInline() )
  {
    MiUnlockVad((__int64)KeGetCurrentThread(), BugCheckParameter2);
    v4 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36));
    if ( v4 != -1 )
    {
      if ( v4 )
      {
        return;
      }
      goto LABEL_9;
    }
LABEL_12:
    __fastfail(0xEu);
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36));
  if ( v2 == -1 )
  {
    goto LABEL_12;
  }
  CurrentThread = KeGetCurrentThread();
  if ( v2 )
  {
    MiUnlockVad((__int64)CurrentThread, BugCheckParameter2);
    return;
  }
  MiUnlockVad((__int64)CurrentThread, BugCheckParameter2);
LABEL_9:
  if ( BugCheckParameter2 < 0xFFFF800000000000uLL || (BugCheckParameter2 & 0xF) != 0 )
  {
    KeBugCheckEx(0xC2u, 0x99uLL, BugCheckParameter2, 0LL, 0LL);
  }
  ExFreeHeapPool(BugCheckParameter2);
}
