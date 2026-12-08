/*
 * XREFs of ?get_EffectiveSettingData@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     SystemSettings::Keyboard::ConvertToSettingStringValue
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::get_EffectiveSettingData(
        __int64 a1,
        volatile signed __int32 **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  int v6; // ebx
  int v7; // ecx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rax
  volatile signed __int32 *v10; // rax
  __int64 result; // rax
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
    {
      v4 = a1 + 48;
      if ( !a1 )
      {
        v4 = 72LL;
      }
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, (RTL_SRWLOCK *)v4);
      v5 = a1 + 56;
      if ( !a1 )
      {
        v5 = 80LL;
      }
      v6 = *(_DWORD *)v5;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
      v7 = v6;
    }
    else
    {
      v8 = a1 + 40;
      if ( !a1 )
      {
        v8 = 64LL;
      }
      v7 = *(_DWORD *)v8;
    }
    v9 = SystemSettings::Keyboard::ConvertToSettingStringValue(v7);
    winrt::hstring::hstring((winrt::hstring *)&v13, v9);
    v10 = v13;
    v13 = 0LL;
    *a2 = v10;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v12);
  }
  return result;
}
