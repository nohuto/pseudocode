/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1__void_long__GUID__GUID_::_Delete_this @ 0x180250D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1_::__lambda_1_ @ 0x1802395CC (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_11_--_lambda_1_--__lambda_1_.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1__void_long__GUID__GUID_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1_::__lambda_1_(a1 + 1);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x68);
}
