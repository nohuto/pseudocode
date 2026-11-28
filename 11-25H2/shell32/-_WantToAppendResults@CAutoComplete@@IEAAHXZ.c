/*
 * XREFs of ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x18044F73C
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x18044E370 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x18044E49C (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x18044ED28 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 */

__int64 __fastcall CAutoComplete::_WantToAppendResults(CAutoComplete *this)
{
  _WORD *v1; // rdi
  unsigned int v2; // ebx
  int v3; // eax

  v1 = (_WORD *)*((_QWORD *)this + 144);
  v2 = 0;
  if ( !v1 )
    return 0LL;
  if ( !*v1 )
    return 1LL;
  v3 = lstrlenW(*((LPCWSTR *)this + 144));
  LOBYTE(v2) = !CAutoComplete::_IsWhack(v1[v3 - 1]);
  return v2;
}
