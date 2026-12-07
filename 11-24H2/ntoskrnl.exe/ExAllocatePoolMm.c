/*
 * XREFs of ExAllocatePoolMm
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 *     MiAddSecureEntry
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocatePrcb
 *     MiAllocateReadList
 *     MiAllocateZeroPageDecisionTraceBuffer
 *     MiCombineAllPhysicalMemory
 *     MiComputeIdealDpcGang
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiCreatePerNodeZeroingConductor
 *     MiCreateZeroThreadContext
 *     MiGetBackgroundHugePageToZero
 *     MiInitializeScrubPacket
 *     MiInitializeSlabIdentities
 *     MiInitNucleus
 *     MiInsertSharedCommitNode
 *     MiLockWorkingSetForLargeMapping
 *     MiReferenceIoPages
 *     MiSecureVad
 *     MiZeroPageCalibrate
 *     MmPrefetchPagesEx
 * Callees:
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     RtlRaiseStatus
 *     VfHandlePoolAlloc
 */

PVOID __fastcall ExAllocatePoolMm(ULONG_PTR BugCheckParameter3, ULONG_PTR a2, int a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rbx
  NTSTATUS v5; // ecx
  PVOID result; // rax
  ULONG_PTR v7; // r8
  volatile CCHAR v8; // al
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = BugCheckParameter3;
  ExtendedParameters = 0LL;
  if ( (BugCheckParameter3 & 0x1C0) == 0
    || (((BugCheckParameter3 & 0x1C0) - 1) & BugCheckParameter3 & 0x1C0) != 0
    || (BugCheckParameter3 & 0xFFFFF000) != 0
    || (BugCheckParameter3 & 0x800) != 0 )
  {
    v5 = STATUS_INVALID_PARAMETER;
    result = 0LL;
    goto LABEL_4;
  }
  v7 = a3 & 0x7FFFFFFF;
  if ( !(_DWORD)v7 )
  {
    v7 = 811884866LL;
  }
  v8 = KeNumberProcessorsGroup0[9];
  if ( (v8 & 8) != 0 )
  {
    if ( (BugCheckParameter3 & 0x210) == 0 )
    {
      ExtendedParameters.PreferredNode = 32;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(*(_QWORD *)&ExtendedParameters.0 & 0xFFFFFFFFFFFFFF00uLL | 1);
      return VfHandlePoolAlloc(
               NonPagedPool,
               BugCheckParameter3 & 0xFFFFFFFFFFFFFFFEuLL,
               a2,
               v7,
               LowPoolPriority,
               &ExtendedParameters,
               1u,
               retaddr);
    }
    v4 = BugCheckParameter3 & 0xFFFFFFFFFFFFFDFFuLL;
    if ( (BugCheckParameter3 & 0x10) != 0 && (MmVerifierData & 1) != 0 )
    {
      v4 = BugCheckParameter3 & 0xFFFFFFFEFFFFFDFFuLL | 0x100000000LL;
    }
  }
  if ( (v4 & 1) != 0 )
  {
    LODWORD(a4) = a4 | 0x80000000;
    result = (PVOID)ExpAllocatePoolWithQuotaTag(v4, a2, v7, a4);
  }
  else
  {
    result = (PVOID)ExpAllocatePoolWithTagFromNode(v4, a2, v7, a4);
  }
  if ( !result )
  {
    v5 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_4:
    if ( (v4 & 0x20) != 0 )
    {
      RtlRaiseStatus(v5);
    }
  }
  return result;
}
