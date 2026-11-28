/*
 * XREFs of ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z @ 0x1802298A8
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E93F4 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ @ 0x1801D0858 (-_IsSearchOnTextFilter@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_WordwheelHasMeaningfullyChanged(
        struct IViewSettings **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  const WCHAR *v7; // r8
  struct IViewSettings *v8; // rax
  const WCHAR *v9; // r8

  v3 = 0;
  if ( *a3 )
    goto LABEL_5;
  if ( *a2 && (unsigned int)CDefView::_IsSearchOnTextFilter(this) )
    return v3;
  if ( *a3 )
  {
LABEL_5:
    v7 = (const WCHAR *)this[147];
    if ( v7 && *v7 && CompareStringOrdinal(a3, -1, v7, -1, 0) == 2 )
      return v3;
  }
  if ( *a2 || (v8 = this[147]) != 0LL && *(_WORD *)v8 )
  {
    v9 = (const WCHAR *)this[147];
    if ( !v9 || CompareStringOrdinal(a2, -1, v9, -1, 0) != 2 || this[147] && !*a2 )
      return 1;
  }
  return v3;
}
