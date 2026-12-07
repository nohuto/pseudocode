/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?ResetFont@HWNDFloat@@IEAAXXZ
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ
 *     ?SyncFont@HWNDFloat@@IEAAXXZ
 *     ?SyncText@HWNDFloat@@IEAAXXZ
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z
 *     __security_check_cookie
 */

void __fastcall HWNDFloat::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v9; // r14
  __int64 v10; // rcx
  HWND Focus; // rax
  HWND v12; // rcx
  const WCHAR *AccName; // rax
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF

  if ( this[26] )
  {
    v9 = (_DWORD *)((char *)a2 + 8);
    if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontFaceProp() && (*v9 & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontSizeProp() && (*v9 & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontWeightProp() && (*v9 & 3) == a3
      || a2 == DirectUI::Element::FontStyleProp() && (*((_DWORD *)a2 + 2) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontQualityProp()
      && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::ResetFont((HWNDFloat *)this);
      HWNDFloat::SyncFont(this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp()
           && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( a2 == DirectUI::Element::ContentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncText(this);
    }
    else if ( a2 == DirectUI::Element::VisibleProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncVisible(this, 1);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v10)
           && (*((_DWORD *)a2 + 2) & 3) == a3
           && this[29] )
    {
      v14 = 0LL;
      AccName = (const WCHAR *)DirectUI::Element::GetAccName((__int64)this, (__int64)&v14);
      SetWindowTextW(this[29], AccName);
      DirectUI::Value::Release(v14);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp()
      && a3 == 1
      && (unsigned int)DirectUI::Value::GetType((__int64)a5) != -1 )
    {
      Focus = GetFocus();
      v12 = this[26];
      if ( Focus != v12 && !IsChild(v12, Focus) )
      {
        SetFocus(this[26]);
      }
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
  {
    DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
  }
}
