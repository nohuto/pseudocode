/*
 * XREFs of KiHeteroReduceToMaximallyPreferredByClass
 * Callers:
 *     KiGetNextClockOwner
 *     KiTallyHeteroSoftParkElectionVotes
 * Callees:
 *     KiReduceAffinityToRankListMaximums
 */

__int64 __fastcall KiHeteroReduceToMaximallyPreferredByClass(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rdx

  v5 = (unsigned __int64)a4 << 6;
  if ( (unsigned int)(a3 - 3) <= 1 )
  {
    v6 = *(_QWORD *)(a1 + 208) + v5;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 200) + v5;
  }
  return KiReduceAffinityToRankListMaximums(a2, v6);
}
