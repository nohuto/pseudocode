/*
 * XREFs of ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18007AAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007BA84 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z @ 0x18007E424 (-RoInitialize@wil@@YA-AV-$unique_call@P6AXXZ$1-RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z.c)
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007F518 (-_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007FEF4 (-_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x180092104 (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v2; // rcx
  SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  wil::details::runtime_init_wrapper *v4; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    *(char **)(*((_QWORD *)this + 11) + 24LL),
    ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  wil::RoInitialize(&v5);
  OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v2);
  SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices(OnecoreVoiceInformation);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(this);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(this, 0LL);
  *((_DWORD *)this + 70) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E91E0);
  if ( v5 )
    RoUninitialize(v4);
}
