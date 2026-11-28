/*
 * XREFs of ??_GAccountsSettingsUI@@UEAAPEAXI@Z @ 0x1802E4D30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1802E4C9C (--1AccountsSettingsUI@@UEAA@XZ.c)
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::`scalar deleting destructor'(AccountsSettingsUI *this, char a2)
{
  AccountsSettingsUI::~AccountsSettingsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
