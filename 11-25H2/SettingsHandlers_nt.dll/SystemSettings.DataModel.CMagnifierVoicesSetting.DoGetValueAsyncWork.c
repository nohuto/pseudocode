/*
 * XREFs of ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v2; // rcx
  SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  int VoiceList; // eax
  int CurrentActiveVoice; // eax
  __int64 v6; // rcx
  wil::details::runtime_init_wrapper *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    *((char **)this[11].Ptr + 3),
    (unsigned __int64)&this[27] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  wil::RoInitialize(&v9);
  OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v2);
  SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices(OnecoreVoiceInformation);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    VoiceList = SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(this);
    if ( VoiceList < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        543LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)VoiceList);
    }
    CurrentActiveVoice = SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(this, 0LL);
    if ( CurrentActiveVoice < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        544LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)CurrentActiveVoice);
    }
  }
  else
  {
    SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(this);
    SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(this, 0LL);
  }
  LODWORD(this[35].Ptr) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    v10 = 5;
    SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v6, (__int64)&v10);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const unsigned __int16 *)&stru_180364C70);
  if ( v9 )
  {
    RoUninitialize(v7);
  }
}
