/*
 * XREFs of ??_GCHighContrastThemeAction@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastThemeAction@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CHighContrastThemeAction *__fastcall SystemSettings::DataModel::CHighContrastThemeAction::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastThemeAction *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastThemeAction::~CHighContrastThemeAction(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
