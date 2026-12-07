/*
 * XREFs of MiUnlockHugePfn
 * Callers:
 *     MiGetHugeBadRangeFromNode
 *     MiGetHugeRange
 *     MiGetPageInHugePageBadStatus
 *     MiGetPerfectColorHeadHugeRange
 *     MiHotRemoveHugeRange
 *     MiInsertHugeRangeInPartition
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMoveBadHugeRangeCrossPartition
 *     MiReleaseMemoryRuns
 *     MiUpdateBadPfnIdentity
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiUnlockHugePfn(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax

  v2 = (unsigned __int8)a2;
  result = qword_140E30148;
  _InterlockedAnd(
    (volatile signed __int32 *)(qword_140E30148 + 4 * ((((a1 - qword_140E30140) >> 3) & 0x3FFFFFuLL) >> 5)),
    ~(1 << (((a1 - qword_140E30140) >> 3) & 0x1F)));
  if ( (_BYTE)a2 != 17 )
  {
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v2);
  }
  return result;
}
