/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z @ 0x18014A0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ @ 0x180146CA0 (--1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::_Delete_this(
        char *Block,
        char a2)
{
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)(Block + 48));
  if ( a2 )
    operator delete(Block);
}
