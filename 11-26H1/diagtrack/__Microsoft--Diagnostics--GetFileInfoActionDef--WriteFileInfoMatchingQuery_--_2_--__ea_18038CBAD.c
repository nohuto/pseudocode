/*
 * XREFs of __Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator()_::_1_::dtor$8 @ 0x18038CBAD
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator()_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 352));
  }
}
