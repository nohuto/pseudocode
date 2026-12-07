/*
 * XREFs of ??_EAccountsSettingsController@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AccountsSettingsController *__fastcall AccountsSettingsController::`vector deleting destructor'(
        AccountsSettingsController *this,
        char a2)
{
  AccountsSettingsController::~AccountsSettingsController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return this;
}
