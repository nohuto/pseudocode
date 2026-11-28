/*
 * XREFs of ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18014CC64
 * Callers:
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018C688 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180220BBC (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222A80 (--0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022CD08 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180231AD4 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026E78C (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300524 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030238C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *a1 = v2;
  return a1;
}
