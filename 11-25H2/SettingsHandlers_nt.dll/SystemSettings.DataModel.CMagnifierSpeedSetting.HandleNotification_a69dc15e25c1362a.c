/*
 * XREFs of ?HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ReadSharedVoiceSpeed@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAKPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting *v2; // rsi
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  char IsCurrentVoiceNeural; // al
  const unsigned __int16 *v5; // rdx
  int SharedVoiceSpeed; // edi
  int v7; // ebx
  bool v8; // zf
  int v9; // ebx
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = (SystemSettings::DataModel::CMagnifierSpeedSetting *)(a1 - 208);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(v2);
    wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)(a1 + 104));
    IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v3);
    v5 = L"NeuralSpeechSpeed";
    if ( !IsCurrentVoiceNeural )
    {
      v5 = L"SpeechSpeed";
    }
    SharedVoiceSpeed = SystemSettings::DataModel::CMagnifierSpeedSetting::ReadSharedVoiceSpeed(v2, v5);
    v7 = *(_DWORD *)(a1 + 96);
    *(_DWORD *)(a1 + 96) = SharedVoiceSpeed;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
    v8 = v7 == SharedVoiceSpeed;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 96);
    v8 = v9 == (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CMagnifierSpeedSetting *))(*(_QWORD *)v2 + 264LL))(v2);
  }
  if ( !v8 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
