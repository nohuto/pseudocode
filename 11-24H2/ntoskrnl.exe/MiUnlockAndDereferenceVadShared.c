/*
 * XREFs of MiUnlockAndDereferenceVadShared
 * Callers:
 *     MiCheckShadowStackOverflow
 *     MiCleanCfg
 *     MiCopyVirtualMemory
 *     MiFinishPlaceholderVadReplacement
 *     MiGetWorkingSetInfoList
 *     MiHandleEnclaveFault
 *     MiHotPatchProcess
 *     MiObtainReferencedVadEx
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiQueryMemoryPhysicalContiguity
 *     MiReturnLockedVadOrNextVa
 *     MiWaitForRotateToComplete
 *     MmFlushVirtualMemory
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmGetImageInformation
 *     MmQueryVirtualMemory
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExFreeHeapPool
 *     Feature_2429262139__private_IsEnabledNoReportingNoInline
 *     KeBugCheckEx
 *     MiUnlockVadShared
 */

__int64 __fastcall MiUnlockAndDereferenceVadShared(ULONG_PTR BugCheckParameter1)
{
  signed __int32 v2; // eax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 result; // rax

  if ( (unsigned int)Feature_2429262139__private_IsEnabledNoReportingNoInline() )
  {
    MiUnlockVadShared((__int64)KeGetCurrentThread(), BugCheckParameter1);
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter1 + 36));
    if ( (_DWORD)result != -1 )
    {
      if ( (_DWORD)result )
      {
        return result;
      }
      goto LABEL_9;
    }
LABEL_12:
    __fastfail(0xEu);
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter1 + 36));
  if ( v2 == -1 )
  {
    goto LABEL_12;
  }
  CurrentThread = KeGetCurrentThread();
  if ( v2 )
  {
    return MiUnlockVadShared((__int64)CurrentThread, BugCheckParameter1);
  }
  MiUnlockVadShared((__int64)CurrentThread, BugCheckParameter1);
LABEL_9:
  if ( BugCheckParameter1 < 0xFFFF800000000000uLL || (BugCheckParameter1 & 0xF) != 0 )
  {
    KeBugCheckEx(0xC2u, 0x99uLL, BugCheckParameter1, 0LL, 0LL);
  }
  ExFreeHeapPool(BugCheckParameter1);
  return result;
}
