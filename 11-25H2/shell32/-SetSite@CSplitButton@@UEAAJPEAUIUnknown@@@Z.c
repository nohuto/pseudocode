/*
 * XREFs of ?SetSite@CSplitButton@@UEAAJPEAUIUnknown@@@Z @ 0x1803606F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplitButton::SetSite(IUnknown **this, struct IUnknown *a2)
{
  DirectUI::Element *v2; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax

  v2 = (DirectUI::Element *)(this - 26);
  v4 = (unsigned __int64)(this + 2);
  if ( a2 )
  {
    v6 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent(v2, v6);
    DirectUI::Element::AddListener(Descendent, (struct DirectUI::IElementListener *)(v4 & -(__int64)(v2 != 0LL)));
  }
  else
  {
    v8 = StrToID(L"ActionButton");
    v9 = DirectUI::Element::FindDescendent(v2, v8);
    DirectUI::Element::RemoveListener(v9, (struct DirectUI::IElementListener *)(v4 & -(__int64)(v2 != 0LL)));
  }
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
