/*
 * XREFs of C1Idle
 * Callers:
 *     <none>
 * Callees:
 *     C1Halt
 *     IssueVerw
 */

void __fastcall __noreturn C1Idle(__int64 a1, int a2)
{
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( HIWORD(a2) )
  {
    IssueVerw(SHIWORD(a2));
  }
  C1Halt();
}
