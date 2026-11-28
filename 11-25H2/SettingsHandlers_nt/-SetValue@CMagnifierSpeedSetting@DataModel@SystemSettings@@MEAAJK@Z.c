/*
 * XREFs of ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DAF60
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
__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::SetValue(RTL_SRWLOCK *this, int a2)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  unsigned int v4; // ebx
  PVOID Ptr; // rbp
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v6; // rcx
  const WCHAR *v7; // rsi
  int SharedVoiceSpeed; // eax
  LSTATUS v9; // eax
  unsigned int v10; // r8d
  PVOID v11; // rbx
  char IsCurrentVoiceNeural; // al
  const WCHAR *v13; // r8
  LSTATUS v14; // eax
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v17; // [rsp+60h] [rbp+18h] BYREF

  pvData = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized((SystemSettings::DataModel::CMagnifierSpeedSetting *)this);
    v4 = 1;
    wil::AcquireSRWLockExclusive(&v17, this + 39);
    Ptr = this[11].Ptr;
    v7 = (const WCHAR *)L"NeuralSpeechSpeed";
    if ( !SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v6) )
      v7 = L"SpeechSpeed";
    SharedVoiceSpeed = SystemSettings::DataModel::CMagnifierSpeedSetting::ReadSharedVoiceSpeed(
                         (SystemSettings::DataModel::CMagnifierSpeedSetting *)this,
                         v7);
    LODWORD(this[38].Ptr) = SharedVoiceSpeed;
    if ( SharedVoiceSpeed != pvData )
    {
      v9 = SHSetValueW(*((HKEY *)Ptr + 5), *((LPCWSTR *)Ptr + 6), v7, 4u, &pvData, 4u);
      v4 = v9;
      if ( v9 > 0 )
        v4 = (unsigned __int16)v9 | 0x80070000;
      if ( (v4 & 0x80000000) == 0 )
        LODWORD(this[38].Ptr) = pvData;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
    if ( !v4 )
      goto LABEL_18;
  }
  else
  {
    v4 = 1;
    if ( !BYTE4(this[38].Ptr) )
      (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 33))(this);
    if ( LODWORD(this[38].Ptr) != pvData )
    {
      v11 = this[11].Ptr;
      IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v3);
      v13 = (const WCHAR *)L"NeuralSpeechSpeed";
      if ( !IsCurrentVoiceNeural )
        v13 = L"SpeechSpeed";
      v14 = SHSetValueW(*((HKEY *)v11 + 5), *((LPCWSTR *)v11 + 6), v13, 4u, &pvData, 4u);
      v4 = v14;
      if ( !v14 )
      {
        LODWORD(this[38].Ptr) = pvData;
LABEL_18:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          L"Value",
          v10);
        return v4;
      }
      if ( v14 > 0 )
        return (unsigned __int16)v14 | 0x80070000;
    }
  }
  return v4;
}
