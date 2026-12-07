/*
 * XREFs of PctResetCountersOnD0
 * Callers:
 *     <none>
 * Callees:
 *     PctSnapPlatformCtrsEx
 */

__int64 __fastcall PctResetCountersOnD0(__int64 a1)
{
  return PctSnapPlatformCtrsEx(a1, 0x800000000000LL, 1);
}
