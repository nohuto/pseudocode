/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z @ 0x1800EE930
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ @ 0x1800EAB88 (--1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::_Delete_this(
        __int64 a1,
        char a2)
{
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)(a1 + 48));
  if ( a2 )
    std::_Deallocate<16>((void *)a1, 0x110uLL);
}
