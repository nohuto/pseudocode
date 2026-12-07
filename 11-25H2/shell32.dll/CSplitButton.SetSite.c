/*
 * XREFs of ?SetSite@CSplitButton@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplitButton::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v2; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  unsigned __int16 v8; // ax
  __int64 v9; // rax

  v2 = this - 26;
  v4 = (unsigned __int64)(this + 2);
  if ( a2 )
  {
    v6 = StrToID((__int64)L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)v2, v6);
    DirectUI::Element::AddListener(Descendent, v4 & -(__int64)(v2 != 0LL));
  }
  else
  {
    v8 = StrToID((__int64)L"ActionButton");
    v9 = DirectUI::Element::FindDescendent((__int64)v2, v8);
    DirectUI::Element::RemoveListener(v9, v4 & -(__int64)(v2 != 0LL));
  }
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
