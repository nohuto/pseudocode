/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__void_long_::_Delete_this @ 0x180252520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::__lambda_2_ @ 0x18023A970 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_3_--_lambda_2_--__lambda_2_.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__void_long_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::__lambda_2_(a1 + 1);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x80);
}
