/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z@QEAA@XZ
 * Callers:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_62b7d4540a400b3f9a87a5992481394f__wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f__const_&__::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>,_lambda_62b7d4540a400b3f9a87a5992481394f_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::_Deallocate<16>(v1, 0x118uLL);
  }
}
