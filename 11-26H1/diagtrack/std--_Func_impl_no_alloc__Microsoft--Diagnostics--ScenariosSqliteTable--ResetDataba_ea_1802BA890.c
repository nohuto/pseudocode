/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_59_::_lambda_3__void_::_Delete_this @ 0x1802BA890
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_59_::_lambda_3__void_::_Delete_this(
        void *a1,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)a1 + 24);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
