/*
 * XREFs of ??_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802079D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180206590 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2)
{
  Microsoft::Diagnostics::SettingsManager::~SettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x378);
  return this;
}
