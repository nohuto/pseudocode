/*
 * XREFs of IoHaltC1Idle
 * Callers:
 *     <none>
 * Callees:
 *     C1Halt
 *     IssueVerw
 *     ReadGenAddr
 */

void __fastcall __noreturn IoHaltC1Idle(unsigned __int8 *a1, int a2)
{
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( HIWORD(a2) )
  {
    IssueVerw(SHIWORD(a2));
  }
  ReadGenAddr(a1);
  C1Halt();
}
