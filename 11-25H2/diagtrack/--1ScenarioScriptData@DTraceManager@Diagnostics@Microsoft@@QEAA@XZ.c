/*
 * XREFs of ??1ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBBB8
 * Callers:
 *     _std::_Default_allocator_traits_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const__std::list_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t________std::allocator_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t______________void_______::construct_std::pair_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const__std::list_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t________std::allocator_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t______________std::piecewise_construct_t_const_&_std::tuple_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const_&__std::tuple_____::_1_::dtor$1 @ 0x1803702FB (_std--_Default_allocator_traits_std--allocator_std--_Tree_node_std--pair_Microsoft-_ea_1803702FB.c)
 *     _Microsoft::Diagnostics::DTraceManager::AddScript_::_1_::dtor$3 @ 0x180370331 (_Microsoft--Diagnostics--DTraceManager--AddScript_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DTraceManager::ParseAgentMessage_::_1_::dtor$8 @ 0x180370449 (_Microsoft--Diagnostics--DTraceManager--ParseAgentMessage_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::ScenarioScriptData::~ScenarioScriptData(
        Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *this)
{
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy((__int64)this + 32);
}
