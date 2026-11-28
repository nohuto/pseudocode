/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x1801E9E1C
 * Callers:
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801EC820 (-_Copy@-$_Func_impl_no_alloc@V_lambda_336c7c013729acc4832deb5947c61f37_@@Vcloud_store_save_resul.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61f37_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801ECBA4 (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_336c7c013729acc4832deb5947c61.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z@QEAA@XZ @ 0x1800EB07C (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e.c)
 *     ??0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z @ 0x1801E1608 (--0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_336c7c013729acc4832deb5947c61f37_,wil::cloud_store_save_result,>,_lambda_336c7c013729acc4832deb5947c61f37_ const &>(
        struct _lambda_336c7c013729acc4832deb5947c61f37_ *a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x110uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_336c7c013729acc4832deb5947c61f37_,wil::cloud_store_save_result,>::`vftable';
  _lambda_336c7c013729acc4832deb5947c61f37_::_lambda_336c7c013729acc4832deb5947c61f37_(
    (_lambda_336c7c013729acc4832deb5947c61f37_ *)(v2 + 1),
    a1);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>,_lambda_e55c8299ed0921ecbe0291a733abf3e4_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
