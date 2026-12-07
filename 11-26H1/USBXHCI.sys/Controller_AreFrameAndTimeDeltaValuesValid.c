/*
 * XREFs of Controller_AreFrameAndTimeDeltaValuesValid
 * Callers:
 *     Controller_CheckForFrameOverlowEventFromIsr
 * Callees:
 *     <none>
 */

char __fastcall Controller_AreFrameAndTimeDeltaValuesValid(unsigned int a1, unsigned __int64 a2)
{
  char v2; // r10
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  v2 = 0;
  if ( a1 && a2 && a1 <= 0x1DCD6500 && a2 <= 0x1DCD6500 )
  {
    v2 = 0;
    v4 = 10000 * a1;
    v5 = a2 - v4;
    v6 = v4 - a2;
    if ( v4 <= a2 )
    {
      v6 = v5;
    }
    if ( v6 <= 0x5F5E100 )
    {
      return 1;
    }
  }
  return v2;
}
