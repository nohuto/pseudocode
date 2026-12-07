/*
 * XREFs of NtfsAddAllocationForNonResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 */

void __fastcall NtfsAddAllocationForNonResidentWrite(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r9
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // rdi
  int v14; // edx
  __int64 v15; // r9
  __int64 v16; // rdi
  int v17; // [rsp+28h] [rbp-20h]

  if ( *(__int16 *)(a3 + 460) >= 0 || (v10 = a5 & -*(_DWORD *)(a3 + 452), v10 <= *(_QWORD *)(a3 + 40)) )
  {
    v10 = *(_QWORD *)(a3 + 24);
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x80000) != 0 )
  {
    v14 = *(_DWORD *)(a3 + 452);
    if ( a5 - *(_QWORD *)(a3 + 40) > (unsigned int)(2 * v14) )
    {
      v10 = a5 & -v14;
    }
    goto LABEL_5;
  }
  v11 = *(_DWORD *)(a3 + 452);
  if ( !v11 )
  {
LABEL_5:
    v12 = 1;
    v13 = a6 - v10;
    goto LABEL_6;
  }
  v13 = (-v11 & (unsigned __int64)(a6 + v11 - 1)) - v10;
  v12 = 0;
LABEL_6:
  v17 = v12;
  NtfsAddAllocation(
    a1,
    a2,
    a3,
    v10 >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 488LL),
    (v13 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL)
                                                                                             + 488LL),
    v17,
    a4);
  if ( (*(_DWORD *)(a3 + 200) & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
  }
  if ( *(__int16 *)(a3 + 460) < 0 && v13 < 0x40000 )
  {
    v15 = *(_QWORD *)(a3 + 24);
    v16 = v13 << 8;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 192) + 7776LL) - v15 > v16 )
    {
      NtfsAddSparseAllocation(a1, a2, a3, v15, v16);
    }
  }
}
