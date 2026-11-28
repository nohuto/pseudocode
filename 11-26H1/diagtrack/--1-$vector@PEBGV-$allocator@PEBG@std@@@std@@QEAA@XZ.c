/*
 * XREFs of ??1?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x180178254
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor$0 @ 0x18036B356 (_Microsoft--Diagnostics--ScenarioManager--GetEtwForwarderPointers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::SendNewSettingsFileList_::_1_::dtor$1 @ 0x18036D106 (_Microsoft--Diagnostics--RemoteAggregatorManager--SendNewSettingsFileList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchEventPerCategoryDistribution_::_1_::dtor$1 @ 0x18038209F (_Microsoft--Diagnostics--UtcApiManager--FetchEventPerCategoryDistribution_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$5 @ 0x180387EAF (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$6 @ 0x180387EC1 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short const *>::~vector<unsigned short const *>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = std::_Deallocate<16>(v2, (a1[2] - v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
