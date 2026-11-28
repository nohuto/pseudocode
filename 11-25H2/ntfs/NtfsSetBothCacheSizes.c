/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1401988B8
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsPostWriteProcessing @ 0x1400154E0 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsOffloadUpdateScb @ 0x1400D93F0 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142A28 (NtfsCreateNonresidentWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocationForward @ 0x1402065AC (NtfsDeleteAllocationForward.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsSetValidDataLengthInfo @ 0x1402844BC (NtfsSetValidDataLengthInfo.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r9
  __int64 result; // rax
  NTSTATUS v8; // ebx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  LARGE_INTEGER ValidDataLength; // xmm0_8
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER v13; // [rsp+40h] [rbp-28h]

  v5 = a2;
  if ( a2 && *((_QWORD *)a2 + 5) != *(_QWORD *)(a4 + 288) + 16LL && a1 )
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
      v12 = v10;
      v13 = ValidDataLength;
      *(_QWORD *)&v12 = v10 - *(_QWORD *)(v9 + 1952);
      *((_QWORD *)&v12 + 1) = *((_QWORD *)&v10 + 1) - *(_QWORD *)(v9 + 1952);
      return (unsigned int)NtfsSetCcFileSizes(v5, a4, &v12);
    }
    else
    {
      v8 = CcSetFileSizesEx(v5, a3);
      if ( v8 < 0 && *(_DWORD *)(a4 + 220) )
        ExRaiseStatus(v8);
      if ( NtfsStatusDebugFlags
        && v8
        && v8 != 294
        && (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741608
        && v8 != -1073741802
        && v8 != -1073741807
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x516ADu);
      }
    }
    return (unsigned int)v8;
  }
  return result;
}
