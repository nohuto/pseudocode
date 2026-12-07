/*
 * XREFs of CarReportRuleViolationFromNt
 * Callers:
 *     Below4gb_AllocateCommonBuffer_Entry
 *     Below4gb_MmAllocateContiguousMemory_Entry
 *     Below4gb_MmAllocateContiguousMemorySpecifyCache_Entry
 *     Below4gb_MmAllocateNodePagesForMdlEx_Entry
 *     Below4gb_MmAllocatePagesForMdl_Entry
 *     Below4gb_MmAllocatePagesForMdlEx_Entry
 *     ExAllocatePoolSanityChecks
 *     ExFreePoolSanityChecks
 *     IovCompleteRequest
 *     IovFreeIrpPrivate
 *     MdlInvariantPostProcessing1
 *     MdlInvariantPreProcessing1
 *     VerifierIoAllocateIrp
 *     VerifierIoAllocateIrpEx
 *     VerifierIoInitializeRemoveLockEx
 *     VerifierIoVolumeDeviceToDosName
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VerifierMmUnlockPages
 *     VerifierMmUnmapIoSpace
 *     VerifierPortExAllocatePoolWithQuotaTag
 *     VerifierPortIoAllocateIrp
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfCheckUserHandle
 *     VfDeleteResource
 *     VfFailDeviceNode
 *     VfFailDriver
 *     VfFailSystemBIOS
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 *     VfHandlePoolAlloc
 *     VfIoCompletionCheckState
 *     VfIrpDatabaseCheckExFreePool
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfMiscCheckKernelAddress
 *     VfMiscExInitializeLookasideListEx_Entry
 *     VfMiscExInitializeNPagedLookasideList_Entry
 *     VfMiscIoFreeMdl_Entry
 *     VfMiscIoInitializeWorkItem_Entry
 *     VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry
 *     VfMiscKeReleaseInStackQueuedSpinLock_Entry
 *     VfMiscKeReleaseInStackQueuedSpinLockFromDpcLevel_Entry
 *     VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry
 *     VfMiscMmBuildMdlForNonPagedPool_Entry
 *     VfMiscMmBuildMdlForNonPagedPool_Exit
 *     VfMiscMmUnmapLockedPages_Entry
 *     VfMiscObfReferenceObject_Exit
 *     VfMiscObReferenceObjectByHandle_Exit
 *     VfMiscObReferenceObjectByPointer_Entry
 *     VfPoolCheckForLeaks
 *     VfRemLockReportBadReleaseAndWaitTag
 *     VfRemLockReportBadReleaseTag
 *     VfReportIssueWithOptions
 *     VfTargetEtwUnregister
 *     VfTrackResource
 *     VfZwNotifyChangeKey_Entry
 *     ViCtxCheckAndReleaseIsrState
 *     ViDevObjRemove
 *     ViErrorFinishReport
 *     ViFreeTrackedPool
 *     ViIoInitializeTimer_Entry
 *     ViIrpCheckKernelAddressForIrp
 *     ViIrqlKeLeaveCriticalRegion_Entry
 *     ViMiscCheckKeLowerIrql
 *     ViMiscCheckKeRaiseIrql
 *     ViMiscCheckReleaseSpinlock
 *     ViMiscCheckResourceAcquire
 *     ViMiscCheckResourceRelease
 *     ViMiscEnforceRule
 *     ViMiscExCheckAPCsDisabled
 *     ViMiscValidateKeWaitUsage
 *     ViMiscValidateSynchronizationObject
 *     ViRlrsMmMapLockedPages_Entry
 *     ViShutdownWatchdogExecuteDpc
 *     ViSpMmMapIoSpace_Entry
 *     ViSpMmMapLockedPagesSanityChecks
 *     ViSpMmProbeAndLockPages_Entry
 *     ViSpMmProbeAndLockProcessPages_Entry
 *     ViTargetRemovingCheckContiguousMemory
 *     ViTargetRemovingCheckEtwWmi
 *     ViWdIrpTimerDpcRoutine
 *     ViZwCheckApcRequirement
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 * Callees:
 *     CarInitializeRuleViolationDetails
 *     CarQueryReportActionForTriage
 *     CarReportDifPluginRuleViolation
 *     KeBugCheckEx
 *     memset_0
 */

__int64 __fastcall CarReportRuleViolationFromNt(
        int BugCheckCode,
        __int64 BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        __int64 BugCheckParameter4,
        unsigned int a6,
        unsigned __int64 a7)
{
  unsigned __int8 CurrentIrql; // si
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v14; // rcx
  _DWORD v15[4]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v16[10]; // [rsp+40h] [rbp-68h] BYREF
  int v17; // [rsp+90h] [rbp-18h]

  memset_0(v16, 0, 0x58uLL);
  CurrentIrql = KeGetCurrentIrql();
  result = CarInitializeRuleViolationDetails(v16);
  if ( (VfRuleClasses & 0x400000) == 0 || CurrentIrql <= 2u )
  {
    for ( i = 0LL; (unsigned int)i < 0xD; i = (unsigned int)(i + 1) )
    {
      if ( ViVerifierBugcheckAttributes[3 * i] == BugCheckCode && dword_140B943E4[3 * i] == BugCheckParameter1 )
      {
        if ( VfVerifyMode < dword_140B943E8[3 * i] )
        {
          v14 = 5LL * (((unsigned __int8)_InterlockedExchangeAdd(&ViBugcheckLogIndex, 1u) + 1) & 0xF);
          result = BugCheckParameter4;
          qword_1410009B0[v14] = BugCheckParameter4;
          ViBugcheckLog[2 * v14] = BugCheckCode;
          qword_141000998[v14] = BugCheckParameter1;
          qword_1410009A0[v14] = BugCheckParameter2;
          qword_1410009A8[v14] = BugCheckParameter3;
          return result;
        }
        break;
      }
    }
    if ( CurrentIrql > 2u
      || ViLegacyVolatile
      || (int)CarQueryReportActionForTriage(BugCheckCode, BugCheckParameter1, v15) < 0 )
    {
      KeBugCheckEx(BugCheckCode, BugCheckParameter1, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
    }
    v16[2] = BugCheckParameter4;
    v17 = BugCheckCode;
    v16[0] = BugCheckParameter2;
    v16[1] = BugCheckParameter3;
    return CarReportDifPluginRuleViolation(a6, BugCheckParameter1, a7, (__int64)v16);
  }
  return result;
}
