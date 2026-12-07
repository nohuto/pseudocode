/*
 * XREFs of ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z
 * Callers:
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callees:
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = (_DWORD *)v1[1];
  if ( v4 && *v4 )
  {
    return tlgKeywordOn((__int64)v4, 0LL, v2, 0LL) != 0;
  }
  return v3;
}
