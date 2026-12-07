/*
 * XREFs of ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_IsComboboxDropped(CAutoComplete *this)
{
  HWND v1; // rcx
  unsigned int v2; // ebx

  v1 = (HWND)*((_QWORD *)this + 142);
  v2 = 0;
  if ( v1 )
  {
    return (unsigned int)SendMessageW(v1, 0x157u, 0LL, 0LL) != 0;
  }
  return v2;
}
