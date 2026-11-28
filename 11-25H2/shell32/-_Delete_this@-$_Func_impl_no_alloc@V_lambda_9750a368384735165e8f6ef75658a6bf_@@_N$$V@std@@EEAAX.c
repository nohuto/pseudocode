/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_9750a368384735165e8f6ef75658a6bf_@@_N$$V@std@@EEAAX_N@Z @ 0x1802F4A30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x1802D8414 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_9750a368384735165e8f6ef75658a6bf_,bool,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<8,0>(a1, (struct std::nothrow_t *)0x10);
}
