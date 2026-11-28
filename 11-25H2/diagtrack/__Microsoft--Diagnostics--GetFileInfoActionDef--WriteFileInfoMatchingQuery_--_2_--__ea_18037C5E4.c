/*
 * XREFs of __Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator()_::_1_::dtor$9 @ 0x18037C5E4
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator()_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 448));
  }
}
