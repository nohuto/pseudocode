/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_15_::_lambda_2__void_::_Delete_this @ 0x1802839D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_15_::_lambda_2__void_::_Delete_this(
        char *a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 24));
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
