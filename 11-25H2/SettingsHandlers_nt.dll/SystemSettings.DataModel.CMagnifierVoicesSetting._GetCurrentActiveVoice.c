/*
 * XREFs of ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?GetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(
        RTL_SRWLOCK *this,
        const unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rcx
  unsigned __int16 *v5; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // edi
  BSTR v10; // rcx
  BSTR pbstr; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    return SystemSettings::DataModel::CMagnifierVoicesSetting::GetSharedCurrentActiveVoice(this, a2, 0);
  }
  SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v4, &pbstr);
  wil::AcquireSRWLockExclusive(&v12, this + 48);
  v7 = (__int64 *)&this[36];
  if ( SysStringLen(pbstr) )
  {
    *v7 = (__int64)SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
                     (SystemSettings::DataModel::CMagnifierVoicesSetting *)this,
                     pbstr,
                     0);
  }
  v8 = *v7;
  if ( !*v7 && this[38].Ptr )
  {
    v8 = *(_QWORD *)this[37].Ptr;
    *v7 = v8;
  }
  v9 = v8 == 0 ? 0x8000000A : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  if ( a2 )
  {
    if ( SysStringLen(pbstr) )
    {
      v10 = pbstr;
      pbstr = 0LL;
      v5 = v10;
    }
    *a2 = v5;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pbstr);
  return v9;
}
