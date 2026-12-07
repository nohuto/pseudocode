/*
 * XREFs of ??_GCMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMagnifierVoicesSetting *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierVoicesSetting::~CMagnifierVoicesSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
