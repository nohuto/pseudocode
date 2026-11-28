/*
 * XREFs of ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x1801DFEF8
 * Callers:
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801DEE20 (_lambda_1512901166db3f4f3570d462d137268a_--operator().c)
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x1801E1880 (-ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1801E1F1C (-get@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterprise.c)
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
         a1,
         _lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_DWORD **)(v1 + 8);
  if ( v3 && *v3 )
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  return v2;
}
