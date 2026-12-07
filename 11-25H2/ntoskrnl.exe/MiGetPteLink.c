/*
 * XREFs of MiGetPteLink
 * Callers:
 *     MiChangePageAttributeBatch
 *     MiConvertContiguousPages
 *     MiPerformFinalZeroing
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetPteLink(unsigned __int64 a1)
{
  if ( !a1 )
  {
    return 0LL;
  }
  if ( qword_140E2DE00 )
  {
    if ( (a1 & 0x10) == 0 )
    {
      a1 &= ~qword_140E2DE00;
    }
  }
  return a1 >> 25;
}
