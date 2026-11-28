/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x180262EB0
 * Callers:
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x18026C4F0 (-_Copy@-$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_resul.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18026D210 (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a59924813.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??0_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@AEBV0@@Z @ 0x1802668E4 (--0_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@AEBV0@@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z@QEAA@XZ @ 0x180267E50 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>,_lambda_62b7d4540a400b3f9a87a5992481394f_ const &>(
        struct _lambda_62b7d4540a400b3f9a87a5992481394f_ *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = operator new(0x118uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>::`vftable';
  _lambda_62b7d4540a400b3f9a87a5992481394f_::_lambda_62b7d4540a400b3f9a87a5992481394f_(
    (_lambda_62b7d4540a400b3f9a87a5992481394f_ *)(v2 + 1),
    a1);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>,_lambda_62b7d4540a400b3f9a87a5992481394f_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
