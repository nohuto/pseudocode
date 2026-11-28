/*
 * XREFs of GetPerConnectionAleState @ 0x14003C3C4
 * Callers:
 *     WfpUpdateConnectionContext @ 0x14003C1F4 (WfpUpdateConnectionContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPerConnectionAleState(int a1, __int64 a2, __int64 a3)
{
  if ( a1 != 6 )
    return a3;
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x10) == 0 )
      return a2;
    return a3;
  }
  return 0LL;
}
