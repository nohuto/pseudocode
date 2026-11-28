/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z@QEAA@XZ @ 0x1800EB07C
 * Callers:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800E90F8 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_s.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_25f664e58d51251c3b0cb88d36936528_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x1801DEBA8 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_s.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x1801DEC68 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_s.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x1801E9E1C (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_s.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_336c7c013729acc4832deb5947c61f37__wil::cloud_store_save_result___lambda_336c7c013729acc4832deb5947c61f37__const_&__::_1_::dtor$0 @ 0x18027E336 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_336c7c013729acc4832deb5947c61f37__wil--cloud_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>,_lambda_e55c8299ed0921ecbe0291a733abf3e4_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16>(v1, 0x110uLL);
}
