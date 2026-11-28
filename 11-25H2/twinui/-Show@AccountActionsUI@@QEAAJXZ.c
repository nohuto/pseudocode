/*
 * XREFs of ?Show@AccountActionsUI@@QEAAJXZ @ 0x1802E7F78
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E4C30 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180169E94 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x1802E848C (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AccountActionsUI::Show(AccountActionsUI *this)
{
  char v1; // di
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax
  bool v5; // dl
  int v6; // esi
  __int64 v7; // rcx

  v1 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v4 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
  if ( v4 && DirectUI::HWNDElement::ShowFocus(v4) )
    AccountActionsUI::_RefreshShowKeyFocusState(this, v5);
  else
    v1 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 272LL))(*((_QWORD *)this + 35));
  if ( v6 >= 0 )
  {
    if ( v1 )
    {
      v7 = *((_QWORD *)this + 42);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
    }
  }
  return (unsigned int)v6;
}
