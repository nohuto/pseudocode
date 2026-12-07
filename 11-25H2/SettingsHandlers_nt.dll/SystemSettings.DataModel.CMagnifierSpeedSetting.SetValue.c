/*
 * XREFs of ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z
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
__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::SetValue(RTL_SRWLOCK *this, int a2)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  unsigned int v4; // ebx
  PVOID Ptr; // rbp
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v6; // rcx
  const unsigned __int16 *v7; // rsi
  int SharedVoiceSpeed; // eax
  LSTATUS v9; // eax
  PVOID v10; // rbx
  char IsCurrentVoiceNeural; // al
  const WCHAR *v12; // r8
  LSTATUS v13; // eax
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+18h] BYREF

  pvData = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized((SystemSettings::DataModel::CMagnifierSpeedSetting *)this);
    v4 = 1;
    wil::AcquireSRWLockExclusive(&v16, this + 39);
    Ptr = this[11].Ptr;
    v7 = L"NeuralSpeechSpeed";
    if ( !SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v6) )
    {
      v7 = L"SpeechSpeed";
    }
    SharedVoiceSpeed = SystemSettings::DataModel::CMagnifierSpeedSetting::ReadSharedVoiceSpeed(
                         (SystemSettings::DataModel::CMagnifierSpeedSetting *)this,
                         v7);
    LODWORD(this[38].Ptr) = SharedVoiceSpeed;
    if ( SharedVoiceSpeed != pvData )
    {
      v9 = SHSetValueW(*((HKEY *)Ptr + 5), *((LPCWSTR *)Ptr + 6), v7, 4u, &pvData, 4u);
      v4 = v9;
      if ( v9 > 0 )
      {
        v4 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( (v4 & 0x80000000) == 0 )
      {
        LODWORD(this[38].Ptr) = pvData;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
    if ( !v4 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v4 = 1;
    if ( !BYTE4(this[38].Ptr) )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 33))(this);
    }
    if ( LODWORD(this[38].Ptr) != pvData )
    {
      v10 = this[11].Ptr;
      IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v3);
      v12 = L"NeuralSpeechSpeed";
      if ( !IsCurrentVoiceNeural )
      {
        v12 = L"SpeechSpeed";
      }
      v13 = SHSetValueW(*((HKEY *)v10 + 5), *((LPCWSTR *)v10 + 6), v12, 4u, &pvData, 4u);
      v4 = v13;
      if ( !v13 )
      {
        LODWORD(this[38].Ptr) = pvData;
LABEL_18:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          L"Value");
        return v4;
      }
      if ( v13 > 0 )
      {
        return (unsigned __int16)v13 | 0x80070000;
      }
    }
  }
  return v4;
}
