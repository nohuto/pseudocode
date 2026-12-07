/*
 * XREFs of ??_GAccountsSettingsButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsButton@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AccountsSettingsButton *__fastcall AccountsSettingsButton::`scalar deleting destructor'(
        AccountsSettingsButton *this,
        char a2)
{
  AccountsSettingsButton::~AccountsSettingsButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  }
  return this;
}
