/*
 * XREFs of ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 * Callees:
 *     <none>
 */

bool __fastcall CAutoComplete::_IsAutoAppendEnabled(CAutoComplete *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 1448) )
  {
    return (*((_DWORD *)this + 314) & 0x80000002) != 0;
  }
  return result;
}
