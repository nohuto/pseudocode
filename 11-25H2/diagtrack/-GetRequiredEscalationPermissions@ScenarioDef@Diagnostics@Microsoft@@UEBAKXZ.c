/*
 * XREFs of ?GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800220B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18002211C (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions_::_5_::_lambda_1_::operator() @ 0x18028CBF0 (_Microsoft--Diagnostics--ScenarioDef--GetRequiredEscalationPermissions_--_5_--_lambda_1_--operat.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions(
        Microsoft::Diagnostics::ScenarioDef *this)
{
  char v3; // [rsp+38h] [rbp+10h] BYREF
  char *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( !Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
    return 128LL;
  v3 = 1;
  v4 = &v3;
  Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions_::_5_::_lambda_1_::operator()(
    &v4,
    (char *)this + 608);
  Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions_::_5_::_lambda_1_::operator()(
    &v4,
    (char *)this + 632);
  return v3 != 0 ? 2048 : 128;
}
