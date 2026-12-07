/*
 * XREFs of ?CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ
 *     ?QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::WindowsDefender::DefenderProviderList *v5; // rcx
  unsigned int Interface; // eax
  volatile int *v7; // rdx
  SystemSettings::WindowsDefender::DefenderProviderList *v8; // rcx
  SystemSettings::WindowsDefender::DefenderProviderList *v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::AccessibileAudioControlVolumeSetting,>((__int64 *)&v10);
  v5 = v10;
  if ( v10 )
  {
    if ( a1 )
    {
      *((_QWORD *)v10 + 11) = *((_QWORD *)a1 + 5);
      v5 = v10;
    }
    *((_QWORD *)v5 + 12) = a1;
    Interface = SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
                  v10,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
    v8 = v10;
    v4 = Interface;
    if ( v10 )
    {
      v10 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
        (__int64)v8,
        v7);
    }
  }
  return v4;
}
