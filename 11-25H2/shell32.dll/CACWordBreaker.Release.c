/*
 * XREFs of ?Release@CACWordBreaker@@UEAAKXZ
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 * Callees:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z
 */

__int64 __fastcall CACWordBreaker::Release(CACWordBreaker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CACWordBreaker::`vector deleting destructor'(this, 1);
  }
  return v1;
}
