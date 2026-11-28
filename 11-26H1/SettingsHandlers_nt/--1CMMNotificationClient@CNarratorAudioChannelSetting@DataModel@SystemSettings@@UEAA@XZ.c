/*
 * XREFs of ??1CMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180082F20
 * Callers:
 *     ??_GCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180083970 (--_GCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::~CMMNotificationClient(
        SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
