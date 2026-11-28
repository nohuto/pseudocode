/*
 * XREFs of ??1?$iteration_proxy_value@V?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA@XZ @ 0x1802C2068
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C41A0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$16 @ 0x180374914 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$29 @ 0x180374926 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$28 @ 0x18037495C (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$28.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::iteration_proxy_value<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>>::~iteration_proxy_value<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>>(
        __int64 a1)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)(a1 + 80));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)(a1 + 48));
}
