/*
 * XREFs of ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rbp
  unsigned __int16 *v3; // rcx
  SystemSettings::DataModel::CSettingBase *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v8[4]; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierVoicesSetting::HandleSharedVoiceNotification((SystemSettings::DataModel::CMagnifierVoicesSetting *)(a1 - 216));
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 1, 1) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v8, (RTL_SRWLOCK *)(a1 + 168));
    v2 = *(_QWORD *)(a1 + 72);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v8);
    SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v3, &v7);
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    if ( !SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CMagnifierVoicesSetting *)(a1 - 216),
            v7,
            1) )
    {
      SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList((RTL_SRWLOCK *)(a1 - 216));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"PossibleValues");
    }
    if ( (int)SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice((RTL_SRWLOCK *)(a1 - 216), 0LL) >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, (RTL_SRWLOCK *)(a1 + 168));
      v5 = *(_QWORD *)(a1 + 72);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
      if ( v2 != v5 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
        v9 = 5;
        SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v6, (__int64)&v9);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v7);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v8);
  }
}
