/*
 * XREFs of ?OnUnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnUnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  __int64 Root; // rax

  Root = DirectUI::Element::GetRoot((__int64)this);
  DirectUI::Element::RemoveListener(Root, ((unsigned __int64)this + 200) & -(__int64)(this != 0LL), -(__int64)this);
  DirectUI::Element::OnUnHosted(this, a2);
}
