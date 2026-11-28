/*
 * XREFs of ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800D72A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D7E88 (-IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?ReadSharedVoiceSpeed@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAKPEBG@Z @ 0x1800D8F64 (-ReadSharedVoiceSpeed@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAKPEBG@Z.c)
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800DBBD4 (-_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ @ 0x1800DD6CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::GetValue(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v2; // rcx
  bool IsCurrentVoiceNeural; // al
  const unsigned __int16 *v4; // rdx
  unsigned int SharedVoiceSpeed; // ebx
  __int64 result; // rax
  unsigned int *Ptr; // rbx
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v8; // rcx
  bool v9; // al
  const WCHAR *v10; // r8
  bool v11; // zf
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized((SystemSettings::DataModel::CMagnifierSpeedSetting *)this);
    wil::AcquireSRWLockExclusive(&v14, this + 39);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v2);
    v4 = L"NeuralSpeechSpeed";
    if ( !IsCurrentVoiceNeural )
      v4 = L"SpeechSpeed";
    SharedVoiceSpeed = SystemSettings::DataModel::CMagnifierSpeedSetting::ReadSharedVoiceSpeed(
                         (SystemSettings::DataModel::CMagnifierSpeedSetting *)this,
                         v4);
    LODWORD(this[38].Ptr) = SharedVoiceSpeed;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
    return SharedVoiceSpeed;
  }
  else
  {
    SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized((SystemSettings::DataModel::CMagnifierSpeedSetting *)this);
    pvData = 0;
    pcbData = 4;
    Ptr = (unsigned int *)this[11].Ptr;
    v9 = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v8);
    v10 = (const WCHAR *)L"NeuralSpeechSpeed";
    if ( !v9 )
      v10 = L"SpeechSpeed";
    v11 = SHGetValueW(*((HKEY *)Ptr + 5), *((LPCWSTR *)Ptr + 6), v10, 0LL, &pvData, &pcbData) == 0;
    result = pvData;
    if ( !v11 )
      result = Ptr[8];
    LODWORD(this[38].Ptr) = result;
  }
  return result;
}
