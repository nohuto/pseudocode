/*
 * XREFs of ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@XZ @ 0x180312B64
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1802C1EB0 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::cbegin(unsigned int **a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int *i; // rax
  __int64 v4; // rax
  __int64 result; // rax

  LODWORD(v2) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v2 = **a1;
    for ( i = &(*a1)[v2]; *((_BYTE *)i + 7) == 0xFD; i = &(*a1)[v4] )
    {
      v4 = *i;
      LODWORD(v2) = v4;
    }
  }
  *(_QWORD *)a2 = a1;
  result = a2;
  *(_DWORD *)(a2 + 8) = v2;
  return result;
}
