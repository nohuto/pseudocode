/*
 * XREFs of NtfsSetBothCacheSizes
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeAttributeValue
 *     NtfsCommonWrite
 *     NtfsConvertToNonresident
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeleteAllocationForward
 *     NtfsOffloadUpdateScb
 *     NtfsPostWriteProcessing
 *     NtfsReplaceAttribute
 *     NtfsResidentWrite
 *     NtfsRestoreScbSnapshots
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsZeroDaxRange
 *     TxfMoveAttrToDifferentFile
 *     TxfTransSetAttrSizes
 * Callees:
 *     __security_check_cookie
 *     NtfsCreateInternalAttributeStream
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r9
  __int64 result; // rax
  NTSTATUS v8; // ebx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  LARGE_INTEGER ValidDataLength; // xmm0_8
  _CC_FILE_SIZES v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( a2 && a2->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 288) + 16LL) && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    v5 = *(_FILE_OBJECT **)(a4 + 280);
  }
  result = *(_QWORD *)(*(_QWORD *)(a4 + 288) + 24LL);
  if ( result )
  {
    if ( (*(_DWORD *)(a4 + 512) & 1) != 0 )
    {
      v9 = *(_QWORD *)(a4 + 192);
      v10 = *(_OWORD *)&a3->AllocationSize.LowPart;
      ValidDataLength = a3->ValidDataLength;
      *(_OWORD *)&v12.AllocationSize.LowPart = v10;
      v12.ValidDataLength = ValidDataLength;
      v12.AllocationSize.QuadPart = v10 - *(_QWORD *)(v9 + 1952);
      v12.FileSize.QuadPart = *((_QWORD *)&v10 + 1) - *(_QWORD *)(v9 + 1952);
      return (unsigned int)NtfsSetCcFileSizes(v5, a4, &v12);
    }
    else
    {
      v8 = CcSetFileSizesEx(v5, a3);
      if ( v8 < 0 && *(_DWORD *)(a4 + 220) )
      {
        ExRaiseStatus(v8);
      }
      if ( NtfsStatusDebugFlags
        && v8
        && v8 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        && (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != STATUS_CANT_WAIT
        && v8 != STATUS_MORE_PROCESSING_REQUIRED
        && v8 != STATUS_END_OF_FILE
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != STATUS_PENDING )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x516ADu);
      }
    }
    return (unsigned int)v8;
  }
  return result;
}
