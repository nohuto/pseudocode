/*
 * XREFs of ??_ECSModeSwitchMessage@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeSwitchMessage@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CSModeSwitchMessage *__fastcall SystemSettings::DataModel::CSModeSwitchMessage::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchMessage *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchMessage::~CSModeSwitchMessage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
