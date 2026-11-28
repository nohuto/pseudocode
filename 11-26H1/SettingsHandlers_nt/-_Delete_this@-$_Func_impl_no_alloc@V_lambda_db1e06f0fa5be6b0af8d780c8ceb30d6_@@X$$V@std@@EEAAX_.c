/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_db1e06f0fa5be6b0af8d780c8ceb30d6_@@X$$V@std@@EEAAX_N@Z @ 0x180060090
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_db1e06f0fa5be6b0af8d780c8ceb30d6_,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<16>(a1, 0x10uLL);
}
