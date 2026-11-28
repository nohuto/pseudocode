/*
 * XREFs of ??_GCNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E11E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0818 (--1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorAudioChannelSetting *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorAudioChannelSetting::~CNarratorAudioChannelSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
