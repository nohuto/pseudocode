/*
 * XREFs of ??_GCSModeSwitchButton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeSwitchButton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CSModeSwitchButton *__fastcall SystemSettings::DataModel::CSModeSwitchButton::`scalar deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchButton::~CSModeSwitchButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
