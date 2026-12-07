/*
 * XREFs of ??_GAccountsSettingsUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::`scalar deleting destructor'(AccountsSettingsUI *this, char a2)
{
  AccountsSettingsUI::~AccountsSettingsUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x100);
  }
  return this;
}
