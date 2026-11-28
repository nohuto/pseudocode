/*
 * XREFs of ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x180344330
 * Callers:
 *     ??_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z @ 0x180344320 (--_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x180344298 (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 */

void **__fastcall LaunchSettingsPageHandler::`scalar deleting destructor'(void **this, char a2)
{
  LaunchSettingsPageHandler::~LaunchSettingsPageHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
