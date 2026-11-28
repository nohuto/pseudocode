/*
 * XREFs of ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x18007C810
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049F30 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180079130 (-ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007BF14 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007C360 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104260 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180128A94 (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlx::guid_to_string_upper<wchar_t>(_WORD *a1, unsigned __int8 *a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 result; // rax

  v3 = a2[3] & 0xF;
  *a1 = a0123456789abcd[(unsigned __int64)a2[3] >> 4];
  a1[1] = a0123456789abcd[v3];
  v4 = a2[2];
  a1[2] = a0123456789abcd[v4 >> 4];
  a1[3] = a0123456789abcd[v4 & 0xF];
  v5 = a2[1];
  a1[4] = a0123456789abcd[v5 >> 4];
  a1[5] = a0123456789abcd[v5 & 0xF];
  v6 = *a2;
  a1[6] = a0123456789abcd[v6 >> 4];
  a1[7] = a0123456789abcd[v6 & 0xF];
  a1[8] = 45;
  v7 = a2[5];
  a1[9] = a0123456789abcd[v7 >> 4];
  a1[10] = a0123456789abcd[v7 & 0xF];
  v8 = a2[4];
  a1[11] = a0123456789abcd[v8 >> 4];
  a1[12] = a0123456789abcd[v8 & 0xF];
  a1[13] = 45;
  v9 = a2[7];
  a1[14] = a0123456789abcd[v9 >> 4];
  a1[15] = a0123456789abcd[v9 & 0xF];
  v10 = a2[6];
  a1[16] = a0123456789abcd[v10 >> 4];
  a1[17] = a0123456789abcd[v10 & 0xF];
  a1[18] = 45;
  v11 = a2[8];
  a1[19] = a0123456789abcd[v11 >> 4];
  a1[20] = a0123456789abcd[v11 & 0xF];
  v12 = a2[9] & 0xF;
  a1[21] = a0123456789abcd[(unsigned __int64)a2[9] >> 4];
  a1[22] = a0123456789abcd[v12];
  a1[23] = 45;
  v13 = a2[10];
  a1[24] = a0123456789abcd[v13 >> 4];
  a1[25] = a0123456789abcd[v13 & 0xF];
  v14 = a2[11];
  a1[26] = a0123456789abcd[v14 >> 4];
  a1[27] = a0123456789abcd[v14 & 0xF];
  v15 = a2[12];
  a1[28] = a0123456789abcd[v15 >> 4];
  a1[29] = a0123456789abcd[v15 & 0xF];
  v16 = a2[13];
  a1[30] = a0123456789abcd[v16 >> 4];
  a1[31] = a0123456789abcd[v16 & 0xF];
  v17 = a2[14];
  a1[32] = a0123456789abcd[v17 >> 4];
  a1[33] = a0123456789abcd[v17 & 0xF];
  v18 = a2[15];
  a1[34] = a0123456789abcd[v18 >> 4];
  a1[35] = a0123456789abcd[v18 & 0xF];
  result = 0LL;
  a1[36] = 0;
  return result;
}
