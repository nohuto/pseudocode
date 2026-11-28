/*
 * XREFs of ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x1802E4800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x1802E4774 (--1AccountsSettingsButton@@UEAA@XZ.c)
 */

AccountsSettingsButton *__fastcall AccountsSettingsButton::`scalar deleting destructor'(
        AccountsSettingsButton *this,
        char a2)
{
  AccountsSettingsButton::~AccountsSettingsButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  return this;
}
