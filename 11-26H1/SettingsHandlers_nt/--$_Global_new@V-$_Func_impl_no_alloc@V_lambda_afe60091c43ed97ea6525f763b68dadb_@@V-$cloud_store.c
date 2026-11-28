/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@0@AEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180055ED4
 * Callers:
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEBAPEAV?$_Func_base@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@2@PEAX@Z @ 0x18005FA40 (-_Copy@-$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V-$cloud_store_data@UBl.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180060A64 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z @ 0x18005803C (--0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@1@AEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z@QEAA@XZ @ 0x18005ACC8 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_afe60091c43ed97ea6525f763b68dadb_,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>,_lambda_afe60091c43ed97ea6525f763b68dadb_ const &>(
        struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0xE0uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_afe60091c43ed97ea6525f763b68dadb_,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>::`vftable';
  _lambda_0129554fc0a3e0f717a5f55c516ddcc7_::_lambda_0129554fc0a3e0f717a5f55c516ddcc7_(
    (_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(v2 + 1),
    a1);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
