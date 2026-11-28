/*
 * XREFs of ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F11F8
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F0CA0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoComplete::_IsAutoAppendEnabled(CAutoComplete *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 1448) )
    return (*((_DWORD *)this + 314) & 0x80000002) != 0;
  return result;
}
