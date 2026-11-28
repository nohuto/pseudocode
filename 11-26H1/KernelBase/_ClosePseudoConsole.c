/*
 * XREFs of _ClosePseudoConsole @ 0x180129AB8
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x1801298A0 (CreatePseudoConsoleAsUser.c)
 *     ClosePseudoConsole @ 0x180160650 (ClosePseudoConsole.c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

BOOLEAN __fastcall ClosePseudoConsole(char **P)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = *P;
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v2);
      *P = 0LL;
    }
    v3 = P[1];
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v3);
      P[1] = 0LL;
    }
    v4 = P[2];
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v4);
      P[2] = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
