/*
 * XREFs of ?OnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  __int64 Root; // rax

  DirectUI::Element::OnHosted(this, a2);
  Root = DirectUI::Element::GetRoot((__int64)this);
  DirectUI::Element::AddListener(Root, ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
}
