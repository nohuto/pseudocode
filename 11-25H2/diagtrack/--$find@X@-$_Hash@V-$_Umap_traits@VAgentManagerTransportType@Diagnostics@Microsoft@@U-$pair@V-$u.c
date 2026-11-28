/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_Uhash_compare@VAgentManagerTransportType@Diagnostics@Microsoft@@UAgentManagerTransportTypeHash@AgentManager@23@U?$equal_to@VAgentManagerTransportType@Diagnostics@Microsoft@@@std@@@5@V?$allocator@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@1@AEBVAgentManagerTransportType@Diagnostics@Microsoft@@@Z @ 0x18023069C
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z @ 0x1802329D0 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z.c)
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1802335E0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800D8B40 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@VAgentManagerTransportType@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_Uhash_compare@VAgentManagerTransportType@Diagnostics@Microsoft@@UAgentManagerTransportTypeHash@AgentManager@23@U?$equal_to@VAgentManagerTransportType@Diagnostics@Microsoft@@@std@@@5@V?$allocator@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@1@AEBVAgentManagerTransportType@Diagnostics@Microsoft@@_K@Z @ 0x180230358 (--$_Find_last@VAgentManagerTransportType@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@VAgentM.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::AgentManagerTransportType,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>,std::_Uhash_compare<Microsoft::Diagnostics::AgentManagerTransportType,Microsoft::Diagnostics::AgentManager::AgentManagerTransportTypeHash,std::equal_to<Microsoft::Diagnostics::AgentManagerTransportType>>,std::allocator<std::pair<Microsoft::Diagnostics::AgentManagerTransportType const,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        _BYTE *a3)
{
  __int64 appended; // rax
  __int64 v7; // rdx
  _QWORD *result; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = (unsigned __int8)*a3;
  appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, (const unsigned __int8 *const)&v10, 8uLL);
  v7 = std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::AgentManagerTransportType,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>,std::_Uhash_compare<Microsoft::Diagnostics::AgentManagerTransportType,Microsoft::Diagnostics::AgentManager::AgentManagerTransportTypeHash,std::equal_to<Microsoft::Diagnostics::AgentManagerTransportType>>,std::allocator<std::pair<Microsoft::Diagnostics::AgentManagerTransportType const,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>>>,0>>::_Find_last<Microsoft::Diagnostics::AgentManagerTransportType>(
         a1,
         v9,
         a3,
         appended)[1];
  if ( !v7 )
    v7 = a1[1];
  result = a2;
  *a2 = v7;
  return result;
}
