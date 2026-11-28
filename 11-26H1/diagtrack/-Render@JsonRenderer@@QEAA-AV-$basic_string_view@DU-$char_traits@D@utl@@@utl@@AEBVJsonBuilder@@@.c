/*
 * XREFs of ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1800D062C (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800DA87C (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123BCC (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180183AB4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801B0818 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180279348 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@AEBVJsonBuilder@@@Z @ 0x1802795DC (-SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B77F0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180049BA0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 */

_QWORD *__fastcall JsonRenderer::Render(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  unsigned int v10; // ecx
  unsigned int v11; // r15d
  void *v12; // r14
  DWORD v13; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v15; // rax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+28h] [rbp-20h]

  v16 = a3;
  v17 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  JsonRenderer::RenderStructure((JsonRenderer *)a1, (unsigned __int64)&v16, 1);
  v5 = *(_DWORD *)(a1 + 20);
  v6 = a1 + 8;
  if ( *(_DWORD *)(a1 + 16) == v5 )
  {
    if ( (unsigned int)(v5 + 1) <= 0xF )
    {
      v11 = 15;
    }
    else
    {
      _BitScanReverse(&v10, v5 + 1);
      v11 = (2 << v10) - 1;
      if ( !(2 << v10) )
      {
        if ( v5 == -2 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v11 = -2;
      }
    }
    v12 = *(void **)v6;
    v13 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v12 )
      v15 = HeapReAlloc(ProcessHeap, v13, v12, v11);
    else
      v15 = HeapAlloc(ProcessHeap, v13, v11);
    if ( !v15 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)v6 = v15;
    v7 = (_QWORD *)(a1 + 8);
    *(_DWORD *)(v6 + 12) = v11;
  }
  else
  {
    v7 = (_QWORD *)(a1 + 8);
  }
  *(_BYTE *)(*(unsigned int *)(v6 + 8) + *(_QWORD *)v6) = 0;
  v8 = *(unsigned int *)(v6 + 8);
  a2[1] = v8;
  *(_DWORD *)(v6 + 8) = v8 + 1;
  *a2 = *v7;
  return a2;
}
