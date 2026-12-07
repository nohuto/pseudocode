/*
 * XREFs of ?get_EffectiveSetting@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::get_EffectiveSetting(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 result; // rax
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
    {
      v4 = a1 + 56;
      if ( !a1 )
      {
        v4 = 72LL;
      }
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, (RTL_SRWLOCK *)v4);
      v5 = a1 + 64;
      if ( !a1 )
      {
        v5 = 80LL;
      }
      v6 = *(_DWORD *)v5;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
    }
    else
    {
      v7 = a1 + 48;
      if ( !a1 )
      {
        v7 = 64LL;
      }
      v6 = *(_DWORD *)v7;
    }
    *a2 = v6;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
