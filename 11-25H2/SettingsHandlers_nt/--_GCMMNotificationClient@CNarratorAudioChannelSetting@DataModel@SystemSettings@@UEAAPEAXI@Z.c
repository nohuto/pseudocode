/*
 * XREFs of ??_GCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E11A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E07E0 (--1CMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::~CMMNotificationClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
