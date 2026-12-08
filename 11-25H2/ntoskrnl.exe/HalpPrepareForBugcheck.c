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
    dword_140FC201C = -1;
    qword_140FC2020 = 0LL;
    xmmword_140FC2008 = 0uLL;
    qword_140FC20C8 = 0LL;
    dword_140FC2004 = 0;
    HalpEnlightenment = 0;
    LOBYTE(v2) = HalpTimerUpdateApiConsumers();
  }
  if ( (a1 & 1) != 0 )
  {
    dword_140E103E8 = 1;
  }
  HalpBugcheckInProgress = 1;
  return v2;
}
