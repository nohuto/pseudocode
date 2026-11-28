/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x18019FA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x18019FC10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x18019FD6C (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 */

__int64 __fastcall ViewControl::SetSite(ViewControl *this, struct IUnknown *a2)
{
  ViewControl *v2; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax

  v2 = (ViewControl *)((char *)this - 208);
  if ( *((_QWORD *)this + 1) )
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 208), 0);
  IUnknown_Set((IUnknown **)this + 1, a2);
  v5 = (unsigned __int64)this + 24;
  if ( a2 )
  {
    ViewControl::_ConnectToView(v2, 1);
    ViewControl::_UpdateIcon(v2);
    v6 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent(v2, v6);
    DirectUI::Element::AddListener(Descendent, (struct DirectUI::IElementListener *)(v5 & -(__int64)(v2 != 0LL)));
  }
  else
  {
    v8 = StrToID(L"ActionButton");
    v9 = DirectUI::Element::FindDescendent(v2, v8);
    DirectUI::Element::RemoveListener(v9, (struct DirectUI::IElementListener *)(v5 & -(__int64)(v2 != 0LL)));
  }
  return 0LL;
}
