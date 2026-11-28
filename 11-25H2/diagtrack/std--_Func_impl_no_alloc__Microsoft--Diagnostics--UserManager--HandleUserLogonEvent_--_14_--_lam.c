/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Delete_this @ 0x18014D2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Delete_this(
        char *a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 8));
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
