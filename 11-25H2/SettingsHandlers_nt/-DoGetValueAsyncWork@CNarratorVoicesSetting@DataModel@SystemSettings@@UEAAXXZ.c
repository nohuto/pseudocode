/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E2450
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z @ 0x1800DAA6C (-RoInitialize@wil@@YA-AV-$unique_call@P6AXXZ$1-RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z.c)
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800E33B0 (-GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVo.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800E6C78 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E7284 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x1800EFEEC (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton *v2; // rcx
  SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  wil::details::runtime_init_wrapper *v7; // rcx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    *(char **)(*((_QWORD *)this + 11) + 24LL),
    ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  wil::RoInitialize(&v8);
  OnecoreVoiceInformation = SystemSettings::DataModel::CNarratorVoicesSingleton::GetOnecoreVoiceInformation(v2);
  SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices(OnecoreVoiceInformation);
  SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(this);
  SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(this, 0LL);
  *((_DWORD *)this + 70) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364C70, v6);
  if ( v8 )
    RoUninitialize(v7);
}
