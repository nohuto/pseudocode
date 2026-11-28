/*
 * XREFs of ?Release@CACWordBreaker@@UEAAKXZ @ 0x1804BFC90
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18018DDCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x18044D290 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CACWordBreaker::Release(CACWordBreaker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CACWordBreaker::`vector deleting destructor'(this, 1);
  return v1;
}
