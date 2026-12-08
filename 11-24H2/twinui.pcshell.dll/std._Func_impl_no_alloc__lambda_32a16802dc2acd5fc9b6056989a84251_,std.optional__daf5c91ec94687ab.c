/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@EEBAPEAV?$_Func_base@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@2@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$function@$$A6A_NXZ@std@@QEAA@AEBV01@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@1@$$QEAV_lambda_32a16802dc2acd5fc9b6056989a84251_@@@Z@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rsi
  void *v4; // [rsp+40h] [rbp+18h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+20h]

  v2 = operator new(104LL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>::`vftable';
  v5 = v2 + 1;
  std::wstring::wstring((__int64)(v2 + 1), (_RTL_CRITICAL_SECTION *)(a1 + 8));
  std::function<bool (void)>::function<bool (void)>((__int64)(v2 + 5), a1 + 40);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>,_lambda_32a16802dc2acd5fc9b6056989a84251_>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
