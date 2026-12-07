/*
 * XREFs of ??R_lambda_1f47e2542d488725a32b186739e36acf_@@QEBA@XZ
 * Callers:
 *     ??$call_once@V_lambda_1f47e2542d488725a32b186739e36acf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_1f47e2542d488725a32b186739e36acf_@@@Z
 * Callees:
 *     ??$?4UNamedPolicyData@Policies@Management@Windows@winrt@@$0A@@?$optional@UNamedPolicyData@Policies@Management@Windows@winrt@@@std@@QEAAAEAV01@$$QEAUNamedPolicyData@Policies@Management@Windows@winrt@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetDefault@User@System@Windows@winrt@@SA@XZ
 *     ?GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?GetPolicyFromPathForUser@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUUser@System@45@AEBUhstring@param@5@1@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_1f47e2542d488725a32b186739e36acf_::operator()(__int64 a1)
{
  const struct winrt::param::hstring *Default; // rax
  __int64 *PolicyFromPathForUser; // rax
  __int64 *PolicyFromPath; // rax
  __int64 v4[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+70h] [rbp+10h] BYREF
  __int64 v7; // [rsp+78h] [rbp+18h] BYREF

  v6 = a1;
  winrt::param::hstring::hstring((winrt::param::hstring *)v4, L"DisableClickToDo");
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"WindowsAI");
  Default = (const struct winrt::param::hstring *)winrt::Windows::System::User::GetDefault(&v7);
  PolicyFromPathForUser = (__int64 *)winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPathForUser(
                                       (const struct winrt::Windows::System::User *)&v6,
                                       Default,
                                       (const struct winrt::param::hstring *)v5,
                                       v4);
  std::optional<winrt::Windows::Management::Policies::NamedPolicyData>::operator=<winrt::Windows::Management::Policies::NamedPolicyData,0>(
    (__int64)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::userPolicyData,
    PolicyFromPathForUser);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"DisableClickToDo");
  winrt::param::hstring::hstring((winrt::param::hstring *)v4, L"WindowsAI");
  PolicyFromPath = (__int64 *)winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPath(
                                (const struct winrt::param::hstring *)&v6,
                                (const struct winrt::param::hstring *)v4,
                                v5);
  std::optional<winrt::Windows::Management::Policies::NamedPolicyData>::operator=<winrt::Windows::Management::Policies::NamedPolicyData,0>(
    (__int64)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyData,
    PolicyFromPath);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
}
