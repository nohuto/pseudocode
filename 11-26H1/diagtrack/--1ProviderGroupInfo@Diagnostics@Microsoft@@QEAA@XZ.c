/*
 * XREFs of ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D8620
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800D7C58 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Mic.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800D80FC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid.c)
 *     ?_Destroy@?$_Ref_count_obj2@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800D8610 (-_Destroy@-$_Ref_count_obj2@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$4 @ 0x180369D5A (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$3 @ 0x180369D6C (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::DeserializeProviderGroupInfo_::_1_::dtor$6 @ 0x18036B162 (_Microsoft--Diagnostics--IAsimovEvent--DeserializeProviderGroupInfo_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$11 @ 0x18036B84F (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent_::_1_::dtor$3 @ 0x180376C3F (_Microsoft--Diagnostics--AsimovSyntheticEvent--MarkAsDevHealthMonEvent_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo(
        Microsoft::Diagnostics::ProviderGroupInfo *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
