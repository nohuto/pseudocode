/*
 * XREFs of ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18006A100 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800885B4 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 *     ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008EC40 (-ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1800B8040 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA9EC (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BB8A0 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18015AD9C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016D980 (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_W.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18019A274 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlx::guid_to_string_upper<wchar_t>(_WORD *a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 result; // rax

  v4 = a2[3];
  *a1 = a0123456789abcd[v4 >> 4];
  a1[1] = a0123456789abcd[v4 & 0xF];
  v5 = a2[2];
  a1[2] = a0123456789abcd[v5 >> 4];
  a1[3] = a0123456789abcd[v5 & 0xF];
  v6 = a2[1];
  a1[4] = a0123456789abcd[v6 >> 4];
  a1[5] = a0123456789abcd[v6 & 0xF];
  v7 = *a2;
  a1[6] = a0123456789abcd[v7 >> 4];
  a1[7] = a0123456789abcd[v7 & 0xF];
  a1[8] = 45;
  v8 = a2[5];
  a1[9] = a0123456789abcd[v8 >> 4];
  a1[10] = a0123456789abcd[v8 & 0xF];
  v9 = a2[4];
  a1[11] = a0123456789abcd[v9 >> 4];
  a1[12] = a0123456789abcd[v9 & 0xF];
  a1[13] = 45;
  v10 = a2[7];
  a1[14] = a0123456789abcd[v10 >> 4];
  a1[15] = a0123456789abcd[v10 & 0xF];
  v11 = a2[6];
  a1[16] = a0123456789abcd[v11 >> 4];
  a1[17] = a0123456789abcd[v11 & 0xF];
  a1[18] = 45;
  v12 = a2[8] & 0xF;
  a1[19] = a0123456789abcd[(unsigned __int64)a2[8] >> 4];
  a1[20] = a0123456789abcd[v12];
  v13 = a2[9] & 0xF;
  a1[21] = a0123456789abcd[(unsigned __int64)a2[9] >> 4];
  a1[22] = a0123456789abcd[v13];
  a1[23] = 45;
  v14 = a2[10];
  a1[24] = a0123456789abcd[v14 >> 4];
  a1[25] = a0123456789abcd[v14 & 0xF];
  v15 = a2[11];
  a1[26] = a0123456789abcd[v15 >> 4];
  a1[27] = a0123456789abcd[v15 & 0xF];
  v16 = a2[12];
  a1[28] = a0123456789abcd[v16 >> 4];
  a1[29] = a0123456789abcd[v16 & 0xF];
  v17 = a2[13];
  a1[30] = a0123456789abcd[v17 >> 4];
  a1[31] = a0123456789abcd[v17 & 0xF];
  v18 = a2[14];
  a1[32] = a0123456789abcd[v18 >> 4];
  a1[33] = a0123456789abcd[v18 & 0xF];
  v19 = a2[15];
  a1[34] = a0123456789abcd[v19 >> 4];
  a1[35] = a0123456789abcd[v19 & 0xF];
  result = 0LL;
  a1[36] = 0;
  return result;
}
