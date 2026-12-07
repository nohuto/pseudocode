/*
 * XREFs of RtlAddRange
 * Callers:
 *     ArbAddAllocation
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     ArbInitializeRangeList
 *     IopMemInitialize
 *     IopPortAddAllocation
 *     RtlInvertRangeListEx
 * Callees:
 *     ExAllocateFromPagedLookasideList
 *     RtlpAddRange
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlAddRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *v11; // rax
  void *v12; // rbx
  int v14; // esi

  if ( a3 < a2 )
  {
    return 3221225485LL;
  }
  v11 = ExAllocateFromPagedLookasideList(&RtlpRangeListEntryLookasideList);
  v12 = v11;
  if ( !v11 )
  {
    return 3221225473LL;
  }
  v11[3] = a7;
  v11[2] = a6;
  *((_BYTE *)v11 + 33) = 0;
  *((_WORD *)v11 + 17) = 0;
  *v11 = a2;
  v11[1] = a3;
  *((_BYTE *)v11 + 32) = a4;
  if ( (a5 & 2) != 0 )
  {
    *((_BYTE *)v11 + 33) |= 1u;
  }
  if ( (a5 & 0x10) != 0 )
  {
    *((_BYTE *)v11 + 33) |= 0x10u;
  }
  v14 = RtlpAddRange((__int64 *)a1, (__int64)v11, a5);
  if ( v14 < 0 )
  {
    RtlpFreeRangeListEntry(v12);
  }
  else
  {
    ++*(_DWORD *)(a1 + 20);
    ++*(_DWORD *)(a1 + 24);
  }
  return (unsigned int)v14;
}
