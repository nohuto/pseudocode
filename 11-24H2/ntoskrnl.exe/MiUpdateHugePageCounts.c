/*
 * XREFs of MiUpdateHugePageCounts
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiHotRemoveHugeRange
 *     MiInsertHugeRangeInList
 *     MiMoveBadHugeRangeCrossPartition
 *     MiSetHugeRangePartitionId
 * Callees:
 *     MiPageToNode
 */

__int64 __fastcall MiUpdateHugePageCounts(__int64 a1, int a2, unsigned __int64 a3, int a4)
{
  __int64 v7; // rcx
  __int64 result; // rax

  v7 = (unsigned int)MiPageToNode((unsigned __int64)(a2 & 0x3FFFFF) << 18);
  result = *(_QWORD *)(a1 + 16);
  if ( !a4 )
  {
    a3 = -(__int64)a3;
  }
  _InterlockedAdd64((volatile signed __int64 *)(57216 * v7 + result + 14992), a3);
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 424), a3);
  return result;
}
