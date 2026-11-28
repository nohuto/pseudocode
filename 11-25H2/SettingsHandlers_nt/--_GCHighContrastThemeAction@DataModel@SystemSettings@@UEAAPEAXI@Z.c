/*
 * XREFs of ??_GCHighContrastThemeAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHighContrastThemeAction@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7988 (--1CHighContrastThemeAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastThemeAction *__fastcall SystemSettings::DataModel::CHighContrastThemeAction::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastThemeAction *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastThemeAction::~CHighContrastThemeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
