/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18012EA90
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18036DCF0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x18012ED74 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x18012EDCC (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x18012F610 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x18012F81C (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x18012F940 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall HWNDFloat::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v9; // r14
  __int64 v10; // rcx
  HWND Focus; // rax
  HWND v12; // rcx
  const WCHAR *AccName; // rax
  struct DirectUI::Value *v14; // [rsp+30h] [rbp-48h] BYREF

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
      HWNDFloat::SyncFont((HWNDFloat *)this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp()
           && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( a2 == DirectUI::Element::ContentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncText((HWNDFloat *)this);
    }
    else if ( a2 == DirectUI::Element::VisibleProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncVisible((HWNDFloat *)this, 1);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v10)
           && (*((_DWORD *)a2 + 2) & 3) == a3
           && this[29] )
    {
      v14 = 0LL;
      AccName = DirectUI::Element::GetAccName((DirectUI::Element *)this, &v14);
      SetWindowTextW(this[29], AccName);
      DirectUI::Value::Release(v14);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp() && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
    {
      Focus = GetFocus();
      v12 = this[26];
      if ( Focus != v12 && !IsChild(v12, Focus) )
        SetFocus(this[26]);
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
    DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
