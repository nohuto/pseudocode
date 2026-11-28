/*
 * XREFs of NtfsAddAllocationForNonResidentWrite @ 0x14002B470
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x140232E64 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsAddAllocationForNonResidentWrite(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // r9
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // rdi
  __int64 result; // rax
  int v14; // edx
  __int64 v15; // rdi

  if ( *(__int16 *)(a3 + 460) >= 0 || (v9 = a5 & -*(_DWORD *)(a3 + 452), v9 <= *(_QWORD *)(a3 + 40)) )
    v9 = *(_QWORD *)(a3 + 24);
  if ( (*(_DWORD *)(a3 + 200) & 0x80000) != 0 )
  {
    v14 = *(_DWORD *)(a3 + 452);
    if ( a5 - *(_QWORD *)(a3 + 40) > (unsigned int)(2 * v14) )
      v9 = a5 & -v14;
    goto LABEL_5;
  }
  v10 = *(_DWORD *)(a3 + 452);
  if ( !v10 )
  {
LABEL_5:
    v11 = 1;
    v12 = a6 - v9;
    goto LABEL_6;
  }
  v12 = (-v10 & (unsigned __int64)(a6 + v10 - 1)) - v9;
  v11 = 0;
LABEL_6:
  NtfsAddAllocation(
    a1,
    (v12 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL)
                                                                                             + 488LL),
    v11,
    a4);
  result = *(unsigned int *)(a3 + 200);
  if ( (result & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
  if ( *(__int16 *)(a3 + 460) < 0 && v12 < 0x40000 )
  {
    result = *(_QWORD *)(a3 + 192);
    v15 = v12 << 8;
    if ( *(_QWORD *)(result + 7776) - *(_QWORD *)(a3 + 24) > v15 )
      return NtfsAddSparseAllocation(a1, v15);
  }
  return result;
}
