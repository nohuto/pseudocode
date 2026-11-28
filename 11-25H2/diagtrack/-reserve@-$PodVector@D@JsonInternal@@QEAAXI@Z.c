/*
 * XREFs of ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B40
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x18006C1C8 (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE150 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010C4A4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18015BACC (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801618E0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180233EEC (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@AEBVJsonBuilder@@@Z @ 0x180234168 (-SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802D03FC (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D0B7C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVector<char>::reserve(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // ebx
  void *v5; // rbp
  DWORD v6; // esi
  HANDLE ProcessHeap; // rax
  DWORD v8; // edx
  void *v9; // rcx
  LPVOID i; // rax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( a2 <= 0xF )
    {
      v4 = 15;
    }
    else
    {
      _BitScanReverse(&v3, a2);
      v4 = (2 << v3) - 1;
      if ( !(2 << v3) )
      {
        if ( a2 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v4 = -2;
      }
    }
    v5 = *(void **)a1;
    v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    v8 = v6;
    v9 = ProcessHeap;
    if ( v5 )
      goto LABEL_13;
    for ( i = HeapAlloc(ProcessHeap, v6, v4); !i; i = HeapReAlloc(v9, v8, v5, v4) )
    {
      std::_Xbad_alloc();
      __debugbreak();
LABEL_13:
      ;
    }
    *(_DWORD *)(a1 + 12) = v4;
    *(_QWORD *)a1 = i;
  }
}
