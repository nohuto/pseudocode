/*
 * XREFs of ??R_lambda_3c3447801a6b81f6d82b9f75b10e6fe9_@@QEBA@XZ
 * Callers:
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$?0V_lambda_7e48bb61dd27143eb5477c4668803c2a_@@@?$TypedEventHandler@UNamedPolicyData@Policies@Management@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@QEAA@V_lambda_7e48bb61dd27143eb5477c4668803c2a_@@@Z
 *     ?Changed@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UNamedPolicyData@Policies@Management@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_3c3447801a6b81f6d82b9f75b10e6fe9_::operator()(__int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = a1;
  try
  {
    winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>(
      &v4,
      0LL);
    winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::Changed(
      (__int64 **)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::userPolicyData,
      &v6,
      &v4);
    if ( v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v4);
    }
    winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>(
      &v5,
      0LL);
    winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::Changed(
      (__int64 **)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyData,
      &v7,
      &v5);
    if ( v5 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v5);
    }
  }
  catch ( ... )
  {
    _InterlockedExchange(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy, -1);
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4CD,
      (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
      v1);
  }
  return 0LL;
}
