/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@0@$$QEAV_lambda_32a16802dc2acd5fc9b6056989a84251_@@@Z
 * Callers:
 *     ?CreateDefaultPrimaryAssistantSelector@@YA?AV?$function@$$A6A?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$function@$$A6A_NXZ@2@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@1@$$QEAV_lambda_32a16802dc2acd5fc9b6056989a84251_@@@Z@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@XIAEBUPoint@Foundation@Windows@winrt@@@std@@IEAAX$$QEAV12@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>,_lambda_32a16802dc2acd5fc9b6056989a84251_>(
        __int64 a1)
{
  _QWORD *v2; // rsi
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = operator new(104LL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>::`vftable';
  std::wstring::wstring((__int64)(v2 + 1), (_RTL_CRITICAL_SECTION *)a1);
  v2[12] = 0LL;
  std::_Func_class<void,unsigned int,winrt::Windows::Foundation::Point const &>::_Reset_move((__int64)(v2 + 5), a1 + 32);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>,_lambda_32a16802dc2acd5fc9b6056989a84251_>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
