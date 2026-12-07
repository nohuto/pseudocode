/*
 * XREFs of ?_WantToAppendResults@CAutoComplete@@IEAAHXZ
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KAHG@Z
 */

__int64 __fastcall CAutoComplete::_WantToAppendResults(CAutoComplete *this)
{
  _WORD *v1; // rdi
  unsigned int v2; // ebx
  int v3; // eax

  v1 = (_WORD *)*((_QWORD *)this + 144);
  v2 = 0;
  if ( !v1 )
  {
    return 0LL;
  }
  if ( !*v1 )
  {
    return 1LL;
  }
  v3 = lstrlenW(*((LPCWSTR *)this + 144));
  LOBYTE(v2) = !CAutoComplete::_IsWhack(v1[v3 - 1]);
  return v2;
}
