/*
 * XREFs of HalpPrepareForBugcheck
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpTimerUpdateApiConsumers
 */

char __fastcall HalpPrepareForBugcheck(char a1)
{
  int v2; // eax

  v2 = HalpInterruptModel();
  if ( v2 == 1 )
  {
    dword_140FC1FBC = -1;
    qword_140FC1FC0 = 0LL;
    xmmword_140FC1FA8 = 0uLL;
    qword_140FC2068 = 0LL;
    dword_140FC1FA4 = 0;
    HalpEnlightenment = 0;
    LOBYTE(v2) = HalpTimerUpdateApiConsumers();
  }
  if ( (a1 & 1) != 0 )
  {
    dword_140E102C8 = 1;
  }
  HalpBugcheckInProgress = 1;
  return v2;
}
