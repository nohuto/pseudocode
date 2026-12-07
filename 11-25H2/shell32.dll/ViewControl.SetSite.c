/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 */

__int64 __fastcall ViewControl::SetSite(ViewControl *this, struct IUnknown *a2)
{
  ViewControl *v2; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  unsigned __int16 v8; // ax
  __int64 v9; // rax

  v2 = (ViewControl *)((char *)this - 208);
  if ( *((_QWORD *)this + 1) )
  {
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 208), 0);
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  v5 = (unsigned __int64)this + 24;
  if ( a2 )
  {
    ViewControl::_ConnectToView(v2, 1);
    ViewControl::_UpdateIcon((IUnknown **)v2);
    v6 = StrToID((__int64)L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)v2, v6);
    DirectUI::Element::AddListener(Descendent, v5 & -(__int64)(v2 != 0LL));
  }
  else
  {
    v8 = StrToID((__int64)L"ActionButton");
    v9 = DirectUI::Element::FindDescendent((__int64)v2, v8);
    DirectUI::Element::RemoveListener(v9, v5 & -(__int64)(v2 != 0LL));
  }
  return 0LL;
}
