/*
 * XREFs of ??_GCNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CNarratorAudioChannelSetting *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorAudioChannelSetting::~CNarratorAudioChannelSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
