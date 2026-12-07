/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@1@$$QEAV_lambda_32a16802dc2acd5fc9b6056989a84251_@@@Z@QEAA@XZ
 * Callers:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@0@$$QEAV_lambda_32a16802dc2acd5fc9b6056989a84251_@@@Z
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@EEBAPEAV?$_Func_base@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@2@PEAX@Z
 *     _std::_Func_impl_no_alloc__lambda_32a16802dc2acd5fc9b6056989a84251__std::optional_AssistantAppExtension__std::vector_AssistantAppExtension_std::allocator_AssistantAppExtension____const_&_::_Copy_::_1_::dtor$0
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_32a16802dc2acd5fc9b6056989a84251__std::optional_AssistantAppExtension__std::vector_AssistantAppExtension_std::allocator_AssistantAppExtension____const_&___lambda_32a16802dc2acd5fc9b6056989a84251____::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>,_lambda_32a16802dc2acd5fc9b6056989a84251_>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0x68);
  }
}
