/*
 * XREFs of ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callers:
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$call_once@V_lambda_1f47e2542d488725a32b186739e36acf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_1f47e2542d488725a32b186739e36acf_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_c5c731364d7f64532956b5bb52492db9_@@QEBA?AV?$optional@_N@std@@_N@Z
 *     ??R_lambda_e0317bf2c873ac083f1e6ba1d4c99095_@@QEBA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62645371@@@details@wil@@QEAA_NXZ
 *     ?_lambda_invoker_cdecl_@_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z
 *     ?GetDefault@User@System@Windows@winrt@@SA@XZ
 *     ?GetInt32@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?GetPolicyFromPathForUser@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUUser@System@45@AEBUhstring@param@5@1@Z
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=5
char __fastcall AIXPolicyHelper::IsC2DAllowedByITPolicy(AIXPolicyHelper *this)
{
  char IsEnabled; // al
  __int64 v2; // rdx
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rdi
  const char *v6; // r9
  char result; // al
  bool v9; // r12
  const struct winrt::param::hstring *Default; // rax
  char v11; // r15
  bool v12; // r14
  char v13; // si
  bool v14; // zf
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17[4]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v18[32]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v19[4]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v20[72]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v22; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+18h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62645371>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62645371>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( IsEnabled )
  {
    v4 = (unsigned int)tls_index;
    v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( __TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA > *(_DWORD *)(v5 + 16) )
    {
      Init_thread_header(&__TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
      if ( __TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA == -1 )
      {
        byte_18095FAB8 = 0;
        atexit(`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::`dynamic atexit destructor for 'userPolicyData'');
        Init_thread_footer(&__TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
      }
    }
    if ( __TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA > *(_DWORD *)(v5 + 16) )
    {
      Init_thread_header(&__TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
      if ( __TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA == -1 )
      {
        byte_18095FA98 = 0;
        atexit(`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::`dynamic atexit destructor for 'policyData'');
        Init_thread_footer(&__TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
      }
    }
    try
    {
      std::call_once<_lambda_1f47e2542d488725a32b186739e36acf_,>(v4, v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A8,
        (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
        v6);
      return 0;
    }
    if ( __TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA > *(_DWORD *)(v5 + 16) )
    {
      Init_thread_header(&__TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
      if ( __TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA == -1 )
      {
        `AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_subscribed = _lambda_e0317bf2c873ac083f1e6ba1d4c99095_::operator()(v16);
        Init_thread_footer(&__TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
      }
    }
    _lambda_c5c731364d7f64532956b5bb52492db9_::operator()(
      v16,
      (bool *)&v22,
      `AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_subscribed);
    if ( BYTE1(v22) )
    {
      return *(_BYTE *)std::optional<bool>::value((__int64)&v22);
    }
    return `AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_subscribed
        && (`AIXPolicyHelper::GetC2DITPolicyCacheState'::`2'::s_c2dITPolicyCacheState & 3) == 2;
  }
  try
  {
    v9 = 0;
    winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"DisableClickToDo");
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"WindowsAI");
    Default = (const struct winrt::param::hstring *)winrt::Windows::System::User::GetDefault(&v24);
    winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPathForUser(
      (const struct winrt::Windows::System::User *)&v23,
      Default,
      (const struct winrt::param::hstring *)v18,
      v17);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    v11 = _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)&v23);
    if ( v11 )
    {
      v9 = (unsigned int)winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&v23) == 1;
    }
    v12 = 0;
    winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"DisableClickToDo");
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"WindowsAI");
    winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPath(
      (const struct winrt::param::hstring *)&v22,
      (const struct winrt::param::hstring *)v20,
      v19);
    v13 = _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)&v22);
    if ( v13 )
    {
      v12 = (unsigned int)winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&v22) == 1;
    }
    if ( v11 )
    {
      v14 = !v9;
    }
    else
    {
      if ( !v13 )
      {
        goto LABEL_22;
      }
      v14 = !v12;
    }
    if ( !v14 )
    {
LABEL_23:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      return v3;
    }
LABEL_22:
    v3 = 1;
    goto LABEL_23;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x51D,
      (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
      v15);
    return 0;
  }
  return result;
}
