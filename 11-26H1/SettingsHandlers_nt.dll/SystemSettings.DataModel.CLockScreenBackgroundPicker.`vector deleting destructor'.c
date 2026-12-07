/*
 * XREFs of ??_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CLockScreenBackgroundPicker *__fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::`vector deleting destructor'(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        char a2)
{
  SystemSettings::DataModel::CLockScreenBackgroundPicker::~CLockScreenBackgroundPicker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
