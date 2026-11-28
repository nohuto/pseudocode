/*
 * XREFs of ?HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D7E88 (-IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?ReadSharedVoiceSpeed@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAKPEBG@Z @ 0x1800D8F64 (-ReadSharedVoiceSpeed@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAKPEBG@Z.c)
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800DBBD4 (-_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ @ 0x1800DD6CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting *v2; // rsi
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  bool IsCurrentVoiceNeural; // al
  const unsigned __int16 *v5; // rdx
  unsigned int SharedVoiceSpeed; // edi
  int v7; // ebx
  unsigned int v8; // r8d
  bool v9; // zf
  int v10; // ebx
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = (SystemSettings::DataModel::CMagnifierSpeedSetting *)(a1 - 208);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(v2);
    wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)(a1 + 104));
    IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v3);
    v5 = L"NeuralSpeechSpeed";
    if ( !IsCurrentVoiceNeural )
      v5 = L"SpeechSpeed";
    SharedVoiceSpeed = SystemSettings::DataModel::CMagnifierSpeedSetting::ReadSharedVoiceSpeed(v2, v5);
    v7 = *(_DWORD *)(a1 + 96);
    *(_DWORD *)(a1 + 96) = SharedVoiceSpeed;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
    v9 = v7 == SharedVoiceSpeed;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 96);
    v9 = v10 == (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CMagnifierSpeedSetting *))(*(_QWORD *)v2 + 264LL))(v2);
  }
  if ( !v9 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value", v8);
}
