/*
 * XREFs of ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180275A24
 * Callers:
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x18006AF44 (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18010D7D4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801119D4 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180277050 (-FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180278454 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessId_--_2_--_lambda_1_--opera.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1802784F8 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessName_--_2_--_lambda_1_--ope.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802790DC (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180279258 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802AC2C8 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802AC5C4 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802AC8F4 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802AD3EC (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802AD590 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180318D80 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031AC40 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031C4C0 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180325480 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180327300 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180329C1C (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032E620 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180335278 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180335930 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803378E0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033B0D0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180340CE0 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180343460 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180004DBC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800080A8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18007A5C0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800C9338 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800FDFFC (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180185834 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_tr.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18021BAE4 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802756E8 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180276168 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180276630 (-ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1802769C0 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1802779C0 (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=5
char *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(__int64 a1, char *a2, __m128i *a3)
{
  unsigned __int64 v4; // r15
  __m128i v5; // xmm6
  int v6; // r14d
  unsigned __int64 v7; // r13
  char v8; // bl
  unsigned __int64 v9; // r8
  unsigned int v10; // edi
  bool v11; // r12
  _WORD *v12; // rdi
  __int16 v13; // dx
  __int64 v14; // rdi
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbx
  __int128 v18; // xmm6
  __int64 v19; // rax
  __int64 v20; // rcx
  _OWORD *v21; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  _QWORD v31[3]; // [rsp+30h] [rbp-D8h] BYREF
  int v32; // [rsp+48h] [rbp-C0h]
  __int128 v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h]
  __int64 v35; // [rsp+78h] [rbp-90h]
  _WORD *v36; // [rsp+80h] [rbp-88h]
  __int64 v37; // [rsp+88h] [rbp-80h]
  __int64 v38; // [rsp+90h] [rbp-78h]
  __int128 v39; // [rsp+98h] [rbp-70h] BYREF
  __int128 v40; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v41[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v42; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-30h] BYREF
  __m128i *v44; // [rsp+E0h] [rbp-28h]
  __int128 v45; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v46; // [rsp+F8h] [rbp-10h]
  __int128 v47; // [rsp+108h] [rbp+0h]
  __int128 v48; // [rsp+118h] [rbp+10h]
  __int128 v49; // [rsp+128h] [rbp+20h]
  char *v50; // [rsp+138h] [rbp+30h]
  __int128 v51; // [rsp+148h] [rbp+40h] BYREF
  __m128i v52; // [rsp+158h] [rbp+50h]
  __int64 v53; // [rsp+168h] [rbp+60h] BYREF
  __int64 v54; // [rsp+178h] [rbp+70h] BYREF
  _OWORD v55[2]; // [rsp+188h] [rbp+80h] BYREF
  __int128 Src; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v57; // [rsp+1B8h] [rbp+B0h]
  __int64 v58; // [rsp+1C0h] [rbp+B8h]
  _OWORD v59[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  v44 = a3;
  v38 = a1;
  v50 = a2;
  v4 = 0LL;
  v32 = 0;
  v5 = *a3;
  v42 = *a3;
  v59[0] = 0LL;
  v59[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v59[0]) = 0;
  *(_OWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  v6 = 1;
  v32 = 1;
  v7 = a3->m128i_u64[1];
  std::wstring::reserve(a2, v7);
  v8 = 0;
  v9 = -1LL;
  v37 = -1LL;
  v10 = 0;
  LODWORD(v35) = 0;
  while ( 1 )
  {
    v11 = 0;
    if ( v7 )
    {
      v12 = (_WORD *)(v5.m128i_i64[0] - 2);
      v36 = (_WORD *)(v5.m128i_i64[0] - 2);
      while ( 1 )
      {
        if ( v7 <= v4 )
        {
LABEL_60:
          std::_Xout_of_range("invalid string_view position");
          __debugbreak();
          goto LABEL_61;
        }
        v13 = v12[1];
        if ( v13 == 36 )
          break;
        if ( v13 == 41 )
        {
          if ( v8 )
          {
            std::wstring_view::substr(v42.m128i_i64, &v45, v9, v4 - v9 + 1);
            v14 = v38;
            std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find<std::wstring_view,std::less<void>,0>(
              v38 + 80,
              &v43,
              &v45);
            v15 = v43;
            if ( v43 == *(_QWORD *)(v14 + 80) )
            {
              if ( *((_QWORD *)&v45 + 1) > 3uLL )
              {
                std::wstring_view::substr((__int64 *)&v45, v41, 2uLL, *((_QWORD *)&v45 + 1) - 3LL);
                v16 = std::_Traits_find<std::char_traits<wchar_t>>(v41[0], v41[1], 0LL, L",", 1uLL);
                v17 = v16;
                if ( v16 != -1LL )
                {
                  std::wstring_view::substr(v41, &v51, 0LL, v16);
                  std::wstring_view::substr(v41, &v39, v17 + 1, 0xFFFFFFFFFFFFFFFFuLL);
                  Src = 0LL;
                  v57 = 0LL;
                  v58 = 7LL;
                  LOWORD(Src) = 0;
                  *(_QWORD *)&v46 = L"_reg";
                  *((_QWORD *)&v46 + 1) = 4LL;
                  *(_OWORD *)&v31[1] = v46;
                  v18 = v51;
                  v33 = v51;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, &v31[1]) )
                  {
                    *(_QWORD *)&v47 = L"_meta";
                    *((_QWORD *)&v47 + 1) = 5LL;
                    *(_OWORD *)&v31[1] = v47;
                    v33 = v18;
                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, &v31[1]) )
                    {
                      *(_QWORD *)&v48 = L"_tlist";
                      *((_QWORD *)&v48 + 1) = 6LL;
                      *(_OWORD *)&v31[1] = v48;
                      v33 = v18;
                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, &v31[1]) )
                      {
                        *(_QWORD *)&v49 = L"_tlist_svc";
                        *((_QWORD *)&v49 + 1) = 10LL;
                        *(_OWORD *)&v31[1] = v49;
                        v33 = v18;
                        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, &v31[1]) )
                        {
                          *(_QWORD *)&v40 = L"_timeBetween";
                          *((_QWORD *)&v40 + 1) = 12LL;
                          *(_OWORD *)&v31[1] = v40;
                          v33 = v18;
                          v22 = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, &v31[1]);
                          *(_OWORD *)&v31[1] = v39;
                          if ( v22 )
                          {
                            v33 = v18;
                            v23 = Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken(v38, v55, &v33, &v31[1]);
                          }
                          else
                          {
                            v23 = Microsoft::Diagnostics::ScenarioInst::ExpandTimeBetweenToken(v38, v55, &v31[1]);
                          }
                          std::wstring::append(&Src, v23);
                        }
                        else
                        {
                          LODWORD(v33) = 0;
                          *(_OWORD *)&v31[1] = v39;
                          if ( (int)Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(&v31[1], &v33) >= 0
                            && (_DWORD)v33 )
                          {
                            std::to_wstring((__int64)v55, v33);
                          }
                          else
                          {
                            std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(
                              (__int64)v55,
                              (__int64)&qword_180470938);
                          }
                          v6 |= 4u;
                          v32 = v6;
                          std::wstring::append(&Src, (__int64)v55);
                        }
                      }
                      else
                      {
                        v33 = 0LL;
                        v34 = 0LL;
                        *(_OWORD *)&v31[1] = v39;
                        if ( (int)Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(&v31[1], &v33) < 0
                          || (_QWORD)v33 == *((_QWORD *)&v33 + 1) )
                        {
                          std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(
                            (__int64)v55,
                            (__int64)&qword_180470938);
                        }
                        else
                        {
                          std::to_wstring((__int64)v55, *(_DWORD *)v33);
                        }
                        v6 |= 2u;
                        v32 = v6;
                        std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v33);
                        std::wstring::append(&Src, (__int64)v55);
                      }
                    }
                    else
                    {
                      *(_OWORD *)&v31[1] = v39;
                      v21 = Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken(v20, v55, (__int128 *)&v31[1]);
                      std::wstring::append(&Src, (__int64)v21);
                    }
                  }
                  else
                  {
                    *(_OWORD *)&v31[1] = v39;
                    v19 = Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(v38, v55, &v31[1]);
                    std::wstring::append(&Src, v19);
                  }
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
                  std::wstring::append(a2, (__int64)&Src);
                  v11 = v57 != 0;
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
                }
              }
            }
            else
            {
              if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 6LL) )
              {
                *(_QWORD *)&v33 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v15 + 64);
                v31[1] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v15 + 32);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                  (__int64)&dword_1804643B0,
                  (__int64)&unk_1804024E6,
                  v24,
                  v25,
                  (const WCHAR **)&v31[1],
                  (const WCHAR **)&v33);
              }
              std::wstring::append(a2, v15 + 64);
              v11 = 1;
            }
            v12 = v36;
          }
          else
          {
            std::wstring::push_back(a2);
          }
          v8 = 0;
          goto LABEL_52;
        }
        if ( !v8 )
          goto LABEL_51;
LABEL_53:
        ++v4;
        v36 = ++v12;
        if ( v4 >= v7 )
        {
          v10 = v35;
          goto LABEL_55;
        }
      }
      if ( v4 < v7 - 1 )
      {
        if ( v7 <= v4 - 1 + 2 )
          goto LABEL_60;
        if ( v12[2] == 40 )
        {
          if ( !v4 )
            goto LABEL_47;
          if ( v7 <= v4 - 1 )
            goto LABEL_60;
          if ( *v12 != 96 )
          {
LABEL_47:
            if ( v8 )
            {
              v26 = (__int128 *)std::wstring_view::substr(v42.m128i_i64, &v53, v9, v4 - v9);
              std::wstring::append<std::wstring_view,0>(a2, v26);
            }
            v8 = 1;
            v9 = v4;
            v37 = v4;
            goto LABEL_53;
          }
        }
      }
      v8 = 0;
LABEL_51:
      std::wstring::push_back(a2);
LABEL_52:
      v9 = v37;
      goto LABEL_53;
    }
LABEL_55:
    v4 = 0LL;
    if ( v8 )
    {
      v27 = (__int128 *)std::wstring_view::substr(v42.m128i_i64, &v54, v9, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::append<std::wstring_view,0>(a2, v27);
    }
    if ( !v11 || v10 >= 0xA )
      break;
    std::wstring::operator=((char *)v59, a2);
    std::wstring::operator std::wstring_view((__int64)v59);
    v5 = v52;
    v42 = v52;
    std::wstring::_Eos((__int64)a2);
    LODWORD(v35) = ++v10;
    v7 = _mm_srli_si128(v5, 8).m128i_u64[0];
    v9 = v37;
  }
LABEL_61:
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 6LL) )
  {
    v31[1] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
    *(_QWORD *)&v40 = v44->m128i_i64[0];
    WORD4(v40) = 2 * v44->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      WORD4(v40),
      (__int64)&unk_180402545,
      v28,
      v29,
      (__int64 *)&v40,
      (const WCHAR **)&v31[1]);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
  return a2;
}
