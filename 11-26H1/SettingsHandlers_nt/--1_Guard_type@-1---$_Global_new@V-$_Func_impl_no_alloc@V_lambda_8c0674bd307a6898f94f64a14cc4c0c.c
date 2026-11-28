/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z@QEAA@XZ @ 0x1802109B8
 * Callers:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x18020B6A4 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_s.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1__const_&__::_1_::dtor$0 @ 0x180287E6F (_std--_Global_new_std--_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil--cloud_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16>(v1, 0x180uLL);
}
