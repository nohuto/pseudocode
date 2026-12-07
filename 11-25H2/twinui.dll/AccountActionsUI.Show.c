/*
 * XREFs of ?Show@AccountActionsUI@@QEAAJXZ
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccountActionsUI::Show(AccountActionsUI *this, __int64 a2)
{
  char v2; // di
  __int64 Root; // rax
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rcx

  v2 = 1;
  LOBYTE(a2) = 1;
  DirectUI::Element::SetVisible((__int64)this, a2);
  Root = DirectUI::Element::GetRoot((__int64)this);
  v5 = element_cast<DirectUI::HWNDElement>(Root);
  if ( v5 && (unsigned __int8)DirectUI::HWNDElement::ShowFocus(v5) )
  {
    AccountActionsUI::_RefreshShowKeyFocusState(this);
  }
  else
  {
    v2 = 0;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 272LL))(*((_QWORD *)this + 35));
  if ( v6 >= 0 )
  {
    if ( v2 )
    {
      v7 = *((_QWORD *)this + 42);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
      }
    }
  }
  return (unsigned int)v6;
}
