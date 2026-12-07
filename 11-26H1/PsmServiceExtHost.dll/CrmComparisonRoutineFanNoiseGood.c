/*
 * XREFs of CrmComparisonRoutineFanNoiseGood
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmComparisonRoutineFanNoiseGood(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = 2LL;
  if ( *a2 > 2u )
  {
    return 0LL;
  }
  if ( *a2 == 2 )
  {
    return a2[1] < 0x2Du;
  }
  return result;
}
