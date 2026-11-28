/*
 * XREFs of ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x180172E8C
 * Callers:
 *     std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_long_std::stack_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::deque_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____________&_std::vector_wil::FailureInfo_std::allocator_wil::FailureInfo_____)_::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_1__0_ @ 0x180173108 (std--function_long___cdecl(std--shared_ptr_Microsoft--Diagnostics--IScenarioDef_const___const_-_.c)
 *     std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_________&&)_::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_2__0_ @ 0x1801E85E4 (std--function_long___cdecl(std--shared_ptr_Microsoft--Diagnostics--IScenarioDef_con_ea_1801E85E4.c)
 *     std::function_bool___cdecl(std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&)_::operator___Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1__0_ @ 0x1801E9040 (std--function_bool___cdecl(std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wc.c)
 *     ?RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@@Z @ 0x18026E048 (-RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV-$function@$$A6AXAEAVJson.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator() @ 0x1802E8D6C (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_3_--_lambda_1_--operator().c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802F4E88 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x18013C8D8 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _BYTE *v6; // rdx
  _BYTE v7[56]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == a1 || (v5 = *(_QWORD *)(a2 + 56), v5 == a2) )
  {
    v8 = 0LL;
    std::_Func_class<void,>::_Reset_move((__int64)v7, a1);
    std::_Func_class<void,>::_Reset_move(a1, a2);
    std::_Func_class<void,>::_Reset_move(a2, (__int64)v7);
    if ( v8 )
    {
      v6 = v7;
      LOBYTE(v6) = v8 != v7;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v6);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 56) = v5;
    *(_QWORD *)(a2 + 56) = v4;
  }
}
