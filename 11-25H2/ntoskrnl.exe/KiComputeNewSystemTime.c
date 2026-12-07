/*
 * XREFs of KiComputeNewSystemTime
 * Callers:
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeNewSystemTime(unsigned __int64 a1)
{
  unsigned __int128 v1; // rax
  unsigned __int64 v2; // r8

  *((_QWORD *)&v1 + 1) = 0LL;
  if ( a1 > SharedUserData.BaselineSystemTimeQpc )
  {
    v2 = a1 - SharedUserData.BaselineSystemTimeQpc;
    if ( SharedUserData.QpcSystemTimeIncrementShift )
    {
      v2 <<= SharedUserData.QpcSystemTimeIncrementShift;
    }
    v1 = v2 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement;
    KiSystemTimeErrorAccumulator += v1;
    if ( KiSystemTimeErrorAccumulator < (unsigned __int64)v1 )
    {
      ++*((_QWORD *)&v1 + 1);
    }
  }
  return *((_QWORD *)&v1 + 1) + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
