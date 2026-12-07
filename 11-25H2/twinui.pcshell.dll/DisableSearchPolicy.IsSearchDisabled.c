/*
 * XREFs of ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 * Callers:
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_c8c6bcdae749e4fc3a1182ab2efb8727___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable___::Invoke
 *     wistd::__function::__func__lambda_cbaf62729d2d822032acf631d3132aef__void___cdecl(void)_::operator()
 * Callees:
 *     IsPolicyManager_GetPolicyPresent
 */

char __fastcall DisableSearchPolicy::IsSearchDisabled(DisableSearchPolicy *this)
{
  char v1; // bl
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( !IsPolicyManager_GetPolicyPresent() )
  {
    return 0;
  }
  v4 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)PolicyManager_GetPolicy((__int64)L"Search", (__int64)L"DisableSearch", (__int64)&si128, (__int64)&v4) < 0 )
  {
    if ( v4 )
    {
      PolicyManager_FreeGetPolicyData(v4);
    }
    return 0;
  }
  v1 = 1;
  if ( *(_DWORD *)(v4 + 8) != 1 || *(_DWORD *)(v4 + 16) != 1 )
  {
    v1 = 0;
  }
  if ( v4 )
  {
    PolicyManager_FreeGetPolicyData(v4);
  }
  return v1;
}
