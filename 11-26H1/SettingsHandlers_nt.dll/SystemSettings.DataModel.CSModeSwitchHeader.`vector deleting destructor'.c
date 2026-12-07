/*
 * XREFs of ??_ECSModeSwitchHeader@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeSwitchHeader@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CSModeSwitchHeader *__fastcall SystemSettings::DataModel::CSModeSwitchHeader::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchHeader *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchHeader::~CSModeSwitchHeader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
