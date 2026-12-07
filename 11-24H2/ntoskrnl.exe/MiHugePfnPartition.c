/*
 * XREFs of MiHugePfnPartition
 * Callers:
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiDereferenceIoHugeRange
 *     MiHotRemoveHugeRange
 *     MiHugeRangeFreeToZero
 *     MiInsertHugeRangeInList
 *     MiMakeEntireHugePfnGood
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiReleaseMemoryRuns
 * Callees:
 *     <none>
 */

__int64 __fastcall MiHugePfnPartition(_QWORD *a1)
{
  if ( ((*a1 >> 4) & 0x7FF) == 0x401 )
  {
    return 0LL;
  }
  else
  {
    return *((_QWORD *)qword_140E30108 + ((*a1 >> 4) & 0x7FFLL));
  }
}
