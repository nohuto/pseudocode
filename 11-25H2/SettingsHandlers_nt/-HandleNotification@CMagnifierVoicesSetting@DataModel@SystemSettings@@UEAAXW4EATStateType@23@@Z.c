/*
 * XREFs of ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800D4D64 (-GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA-AV-$unique_any_t.c)
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7C48 (-HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z @ 0x1800D8368 (-Notify@-$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEA.c)
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x1800DBC74 (-_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800DC004 (-_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC9D8 (-_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ @ 0x1800DD6CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rbp
  unsigned __int16 *v3; // rcx
  SystemSettings::DataModel::CSettingBase *v4; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rbx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned __int16 *v9; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v10[4]; // [rsp+28h] [rbp-20h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierVoicesSetting::HandleSharedVoiceNotification((SystemSettings::DataModel::CMagnifierVoicesSetting *)(a1 - 216));
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 1, 1) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v10, (RTL_SRWLOCK *)(a1 + 168));
    v2 = *(_QWORD *)(a1 + 72);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v10);
    SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v3, &v9);
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    if ( !SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CMagnifierVoicesSetting *)(a1 - 216),
            v9,
            1) )
    {
      SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList((SystemSettings::DataModel::CMagnifierVoicesSetting *)(a1 - 216));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"PossibleValues",
        v5);
    }
    if ( (int)SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CMagnifierVoicesSetting *)(a1 - 216),
                0LL) >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, (RTL_SRWLOCK *)(a1 + 168));
      v6 = *(_QWORD *)(a1 + 72);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
      if ( v2 != v6 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", v7);
        v11 = 5;
        SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v8, &v11);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v10);
  }
}
