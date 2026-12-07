/*
 * XREFs of ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ
 */

__int64 __fastcall CDefView::_WordwheelHasMeaningfullyChanged(struct IViewSettings **this, LPCWCH lpString1, LPCWCH a3)
{
  unsigned int v6; // ebx
  const WCHAR *v7; // r8
  struct IViewSettings *v8; // rax
  const WCHAR *v9; // r8
  const WCHAR *v10; // r8

  if ( *a3 )
  {
    goto LABEL_6;
  }
  if ( *lpString1 && (unsigned int)CDefView::_IsSearchOnTextFilter(this) )
  {
    goto LABEL_4;
  }
  if ( *a3 )
  {
LABEL_6:
    v7 = (const WCHAR *)this[147];
    if ( v7 && *v7 && CompareStringOrdinal(a3, -1, v7, -1, 0) == 2 )
    {
LABEL_4:
      v6 = 0;
      goto LABEL_17;
    }
  }
  v6 = 0;
  if ( *lpString1 || (v8 = this[147]) != 0LL && *(_WORD *)v8 )
  {
    v9 = (const WCHAR *)this[147];
    if ( !v9 || CompareStringOrdinal(lpString1, -1, v9, -1, 0) != 2 || this[147] && !*lpString1 )
    {
      v6 = 1;
    }
  }
LABEL_17:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
    && !v6
    && (*a3 || !*lpString1 || !(unsigned int)CDefView::_IsSearchOnTextFilter(this)) )
  {
    v10 = &pszStart;
    if ( this[148] )
    {
      v10 = (const WCHAR *)this[148];
    }
    if ( CompareStringOrdinal(a3, -1, v10, -1, 0) != 2 )
    {
      return 1;
    }
  }
  return v6;
}
