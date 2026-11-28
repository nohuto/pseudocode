/*
 * XREFs of ??_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180257320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802566F8 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2)
{
  Microsoft::Diagnostics::SettingsManager::~SettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4C8);
  return this;
}
