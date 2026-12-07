/*
 * XREFs of ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callers:
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$?4UNamedPolicyData@Policies@Management@Windows@winrt@@$0A@@?$optional@UNamedPolicyData@Policies@Management@Windows@winrt@@@std@@QEAAAEAV01@$$QEAUNamedPolicyData@Policies@Management@Windows@winrt@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_01785ccfe176c973519e571c3e8a8ac5_@@QEBA@XZ
 *     ??R_lambda_3c3447801a6b81f6d82b9f75b10e6fe9_@@QEBA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62645371@@@details@wil@@QEAA_NXZ
 *     ?_lambda_invoker_cdecl_@_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z
 *     ?GetDefault@User@System@Windows@winrt@@SA@XZ
 *     ?GetInt32@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?GetPolicyFromPathForUser@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUUser@System@45@AEBUhstring@param@5@1@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=6
char __fastcall AIXPolicyHelper::IsC2DAllowedByITPolicy(AIXPolicyHelper *this)
{
  char v1; // bl
  int v2; // eax
  char result; // al
  __int64 v4; // rdi
  const struct winrt::param::hstring *Default; // rax
  __int64 *PolicyFromPathForUser; // rax
  __int64 *PolicyFromPath; // rax
  const char *v8; // r9
  bool v9; // r15
  const struct winrt::param::hstring *v10; // rax
  char v11; // r14
  bool v12; // si
  char v13; // di
  bool v14; // zf
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v18[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v19[4]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v20[72]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v22; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+18h] BYREF

  v1 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62645371>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62645371>::GetImpl'::`2'::impl) )
  {
    v2 = `AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy;
    if ( `AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy == -1 )
    {
      v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( __TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA > *(_DWORD *)(v4 + 16) )
      {
        Init_thread_header(&__TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
        if ( __TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA == -1 )
        {
          byte_180949800 = 0;
          atexit(`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::`dynamic atexit destructor for 'userPolicyData'');
          Init_thread_footer(&__TSS0__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
        }
      }
      if ( __TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA > *(_DWORD *)(v4 + 16) )
      {
        Init_thread_header(&__TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
        if ( __TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA == -1 )
        {
          byte_1809497E8 = 0;
          atexit(`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::`dynamic atexit destructor for 'policyData'');
          Init_thread_footer(&__TSS1__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
        }
      }
      if ( !byte_180949800 || !byte_1809497E8 )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"DisableClickToDo");
        winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"WindowsAI");
        try
        {
          Default = (const struct winrt::param::hstring *)winrt::Windows::System::User::GetDefault(&v23);
          PolicyFromPathForUser = (__int64 *)winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPathForUser(
                                               (const struct winrt::Windows::System::User *)&v22,
                                               Default,
                                               (const struct winrt::param::hstring *)v18,
                                               v17);
          std::optional<winrt::Windows::Management::Policies::NamedPolicyData>::operator=<winrt::Windows::Management::Policies::NamedPolicyData,0>(
            (__int64)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::userPolicyData,
            PolicyFromPathForUser);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
          winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"DisableClickToDo");
          winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"WindowsAI");
          PolicyFromPath = (__int64 *)winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPath(
                                        (const struct winrt::param::hstring *)&v24,
                                        (const struct winrt::param::hstring *)v17,
                                        v18);
          std::optional<winrt::Windows::Management::Policies::NamedPolicyData>::operator=<winrt::Windows::Management::Policies::NamedPolicyData,0>(
            (__int64)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyData,
            PolicyFromPath);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x48F,
            (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
            v8);
          return 0;
        }
      }
      if ( __TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA > *(_DWORD *)(v4 + 16) )
      {
        Init_thread_header(&__TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
        if ( __TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA == -1 )
        {
          _lambda_3c3447801a6b81f6d82b9f75b10e6fe9_::operator()(v16);
          Init_thread_footer(&__TSS2__4__IsC2DAllowedByITPolicy_AIXPolicyHelper__YA_NXZ_4HA);
        }
      }
      _lambda_01785ccfe176c973519e571c3e8a8ac5_::operator()();
      v2 = `AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy;
    }
    return v2 == 1;
  }
  v9 = 0;
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"DisableClickToDo");
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"WindowsAI");
  try
  {
    v10 = (const struct winrt::param::hstring *)winrt::Windows::System::User::GetDefault(&v24);
    winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPathForUser(
      (const struct winrt::Windows::System::User *)&v23,
      v10,
      (const struct winrt::param::hstring *)v17,
      v18);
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
        goto LABEL_21;
      }
      v14 = !v12;
    }
    if ( !v14 )
    {
LABEL_22:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      return v1;
    }
LABEL_21:
    v1 = 1;
    goto LABEL_22;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4EE,
      (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
      v15);
    return 0;
  }
  return result;
}
