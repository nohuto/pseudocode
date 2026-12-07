/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?GetCurrentActiveVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  __int64 v3; // rbp
  unsigned __int16 *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v8; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+20h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 1, 1) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, (RTL_SRWLOCK *)(a1 + 112));
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    v3 = *(_QWORD *)(a1 - 216 + 288);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
    SystemSettings::DataModel::CNarratorVoicesSingleton::GetCurrentActiveVoice(v4, &v8);
    if ( !SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CMagnifierVoicesSetting *)(a1 - 216),
            v8,
            1) )
    {
      SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList((RTL_SRWLOCK *)(a1 - 216));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"PossibleValues");
    }
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 216),
                0LL) >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v7, (RTL_SRWLOCK *)(a1 + 112));
      v5 = *(_QWORD *)(a1 + 72);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
      if ( v3 != v5 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
        LODWORD(v7) = 5;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
          v6,
          (__int64)&v7);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v8);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  }
}
