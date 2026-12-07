/*
 * XREFs of MiGetColorHeadHugeRangeBase
 * Callers:
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiGetHugeBadRangeFromNode
 *     MiGetPerfectColorHeadHugeRange
 *     MiHugePurgeZeroList
 *     MiInsertHugeRangeInList
 *     MiRemoveHugeRangeAnyColor
 *     MiUnlinkHugeRange
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetColorHeadHugeRangeBase(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  if ( a3 == 5 )
  {
    return a1 + 15136;
  }
  result = *(_QWORD *)(*(_QWORD *)(a1 + 14984) + 16656LL)
         + 16LL
         * dword_140E2DD40[0]
         * -643764673
         * (unsigned int)((a1 - *(_QWORD *)(*(_QWORD *)(a1 + 14984) + 16LL)) >> 7);
  if ( a3 == 1 )
  {
    result += 8LL * (unsigned int)dword_140E2DD40[0];
  }
  return result;
}
