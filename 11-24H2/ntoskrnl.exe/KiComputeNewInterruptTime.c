/*
 * XREFs of KiComputeNewInterruptTime
 * Callers:
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeNewInterruptTime(unsigned __int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // r8
  unsigned __int128 v4; // rax

  *a2 = 0LL;
  if ( a1 <= SharedUserData.BaselineInterruptTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v3 = a1 - SharedUserData.BaselineInterruptTimeQpc;
  if ( SharedUserData.QpcInterruptTimeIncrementShift )
  {
    v3 <<= SharedUserData.QpcInterruptTimeIncrementShift;
  }
  v4 = v3 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
  KiInterruptTimeErrorAccumulator += v4;
  if ( KiInterruptTimeErrorAccumulator < (unsigned __int64)v4 )
  {
    ++*((_QWORD *)&v4 + 1);
  }
  *a2 = *((_QWORD *)&v4 + 1);
  return *((_QWORD *)&v4 + 1) + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
