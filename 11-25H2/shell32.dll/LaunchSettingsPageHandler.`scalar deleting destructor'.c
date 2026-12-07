/*
 * XREFs of ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z
 * Callers:
 *     ??_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z
 * Callees:
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall LaunchSettingsPageHandler::`scalar deleting destructor'(void **this, char a2)
{
  LaunchSettingsPageHandler::~LaunchSettingsPageHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
