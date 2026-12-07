/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@std@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>::_Delete_this(
        void **a1,
        char a2)
{
  std::wstring::_Tidy_deallocate(a1 + 2);
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x48);
  }
}
