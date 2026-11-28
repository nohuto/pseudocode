/*
 * XREFs of ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180047074 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180090BF0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x1800D1FC4 (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180110888 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B3D80 (-FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1802B515C (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessId_--_2_--_lambda_1_--opera.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1802B5200 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessName_--_2_--_lambda_1_--ope.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B5C14 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B5DA8 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DECD0 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DEFB4 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DF2C8 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DFDE0 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DFF84 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180334300 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180335B40 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033E120 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180340000 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x1803427BC (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180346930 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034BDF0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034C490 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034E380 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180351600 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180356F90 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1803596D8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001950 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x18000532C (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18007AF3C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800903F0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D6AEC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_tr.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2B8C (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2EB0 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B3318 (-ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B3684 (-ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B36E8 (-ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1802B3760 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 *     ?find@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1802B5128 (-find@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(__int64 a1, _QWORD *a2, __m128i *a3)
{
  __m128i v4; // xmm6
  unsigned __int64 v5; // r15
  char v6; // bl
  __int64 v7; // r8
  unsigned int v8; // edi
  bool v9; // r12
  unsigned __int64 v10; // r14
  _WORD *v11; // r13
  __int16 v12; // dx
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int128 v17; // xmm6
  _QWORD *v18; // rax
  _BYTE *v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  int v26; // eax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int128 *v33; // rax
  __int128 *v34; // rax
  _WORD *v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  _WORD *v38; // rax
  _QWORD v40[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+48h] [rbp-C0h]
  __int64 v42; // [rsp+50h] [rbp-B8h]
  __int64 v43; // [rsp+58h] [rbp-B0h]
  _QWORD v44[3]; // [rsp+60h] [rbp-A8h] BYREF
  const wchar_t *v45; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h]
  __m128i v47; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v48; // [rsp+98h] [rbp-70h] BYREF
  __m128i *v49; // [rsp+A0h] [rbp-68h]
  _BYTE v50[8]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v51; // [rsp+B0h] [rbp-58h]
  _BYTE v52[16]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v53[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v54[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v55[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v56[4]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v57; // [rsp+118h] [rbp+10h] BYREF
  __m128i v58; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v59[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v60[16]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v61[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD Src[4]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v63[4]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v64[32]; // [rsp+1B8h] [rbp+B0h] BYREF

  v49 = a3;
  v43 = a1;
  v56[2] = a2;
  LODWORD(v44[0]) = 0;
  v47 = *a3;
  v4.m128i_i64[0] = v47.m128i_i64[0];
  std::wstring::wstring(v63);
  std::wstring::wstring(a2);
  LODWORD(v44[0]) = 1;
  v5 = _mm_srli_si128(v47, 8).m128i_u64[0];
  std::wstring::reserve((const void **)a2, v5);
  v6 = 0;
  v7 = -1LL;
  v42 = -1LL;
  v8 = 0;
  LODWORD(v41) = 0;
  while ( 1 )
  {
    v9 = 0;
    v10 = 0LL;
    if ( v5 )
    {
      v11 = (_WORD *)(v4.m128i_i64[0] - 2);
      while ( 1 )
      {
        if ( v5 <= v10 )
        {
LABEL_57:
          std::_Xout_of_range("invalid string_view position");
          __debugbreak();
          goto LABEL_58;
        }
        v12 = v11[1];
        if ( v12 == 36 )
        {
          if ( v10 < v5 - 1 )
          {
            if ( v5 <= v10 - 1 + 2 )
              goto LABEL_57;
            if ( v11[2] == 40 )
            {
              if ( !v10 )
                goto LABEL_42;
              if ( v5 <= v10 - 1 )
                goto LABEL_57;
              if ( *v11 != 96 )
              {
LABEL_42:
                if ( v6 )
                {
                  v33 = (__int128 *)std::wstring_view::substr(&v47, v59, v7, v10 - v7);
                  std::wstring::append<std::wstring_view,0>(a2, v33);
                }
                v6 = 1;
                v7 = v10;
                v42 = v10;
                goto LABEL_48;
              }
            }
          }
          v6 = 0;
          v12 = 36;
LABEL_46:
          std::wstring::push_back(a2, v12);
          goto LABEL_47;
        }
        if ( v12 != 41 )
        {
          if ( v6 )
            goto LABEL_48;
          goto LABEL_46;
        }
        if ( !v6 )
        {
          std::wstring::push_back(a2, 41);
          goto LABEL_35;
        }
        std::wstring_view::substr(&v47, v50, v7, v10 - v7 + 1);
        v13 = v43;
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find<std::wstring_view,std::less<void>,0>(
          v43 + 80,
          &v48,
          v50);
        v14 = v48;
        if ( v48 != *(_QWORD **)(v13 + 80) )
        {
          if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 6LL) )
          {
            v31 = v14 + 8;
            if ( v14[11] > 7uLL )
              v31 = (_QWORD *)*v31;
            *(_QWORD *)&v61[0] = v31;
            v32 = v14 + 4;
            if ( v14[7] > 7uLL )
              v32 = (_QWORD *)*v32;
            v40[1] = v32;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
              (__int64)&dword_1804793B8,
              (__int64)&unk_180414A3B,
              v29,
              v30,
              (const wchar_t **)&v40[1],
              (const wchar_t **)v61);
          }
          std::wstring::append(a2, v14 + 8);
          v9 = 1;
          goto LABEL_35;
        }
        if ( v51 > 3 )
        {
          std::wstring_view::substr(v50, v52, 2LL, v51 - 3);
          v15 = std::wstring_view::find(v52, L",");
          v16 = v15;
          if ( v15 != -1 )
            break;
        }
LABEL_35:
        v6 = 0;
LABEL_47:
        v7 = v42;
LABEL_48:
        ++v10;
        ++v11;
        if ( v10 >= v5 )
        {
          v8 = v41;
          goto LABEL_50;
        }
      }
      std::wstring_view::substr(v52, &v57, 0LL, v15);
      std::wstring_view::substr(v52, &v44[1], v16 + 1, -1LL);
      std::wstring::wstring(Src);
      v53[0] = L"_reg";
      v53[1] = std::_WChar_traits<wchar_t>::length(L"_reg");
      v17 = v57;
      *(_OWORD *)&v40[1] = v57;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40[1], v53) )
      {
        v54[0] = L"_meta";
        v54[1] = std::_WChar_traits<wchar_t>::length(L"_meta");
        *(_OWORD *)&v40[1] = v17;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40[1], v54) )
        {
          v55[0] = L"_tlist";
          v55[1] = std::_WChar_traits<wchar_t>::length(L"_tlist");
          *(_OWORD *)&v40[1] = v17;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40[1], v55) )
          {
            v56[0] = L"_tlist_svc";
            v56[1] = std::_WChar_traits<wchar_t>::length(L"_tlist_svc");
            *(_OWORD *)&v40[1] = v17;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40[1], v56) )
            {
              v45 = L"_timeBetween";
              v46 = std::_WChar_traits<wchar_t>::length(L"_timeBetween");
              *(_OWORD *)&v40[1] = v17;
              v26 = Microsoft::Diagnostics::Utils::String::ICompare(&v40[1], &v45);
              *(_OWORD *)&v40[1] = *(_OWORD *)&v44[1];
              if ( v26 )
              {
                v61[0] = v17;
                v28 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken(v43, v64, v61, &v40[1]);
                std::wstring::append(Src, v28);
                v19 = v64;
                goto LABEL_25;
              }
              v27 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTimeBetweenToken(v43, v61, &v40[1]);
              std::wstring::append(Src, v27);
            }
            else
            {
              *(_OWORD *)&v40[1] = *(_OWORD *)&v44[1];
              v25 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistSvcToken(v24, v61, &v40[1]);
              std::wstring::append(Src, v25);
            }
          }
          else
          {
            *(_OWORD *)&v40[1] = *(_OWORD *)&v44[1];
            v23 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken(v22, v61, &v40[1]);
            std::wstring::append(Src, v23);
          }
        }
        else
        {
          *(_OWORD *)&v40[1] = *(_OWORD *)&v44[1];
          v21 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken(v20, v61, &v40[1]);
          std::wstring::append(Src, v21);
        }
      }
      else
      {
        *(_OWORD *)&v40[1] = *(_OWORD *)&v44[1];
        v18 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(v13, v61, &v40[1]);
        std::wstring::append(Src, v18);
      }
      v19 = v61;
LABEL_25:
      std::wstring::_Tidy_deallocate(v19);
      std::wstring::append(a2, Src);
      v9 = Src[2] != 0LL;
      std::wstring::_Tidy_deallocate(Src);
      goto LABEL_35;
    }
LABEL_50:
    if ( v6 )
    {
      v34 = (__int128 *)std::wstring_view::substr(&v47, v60, v7, -1LL);
      std::wstring::append<std::wstring_view,0>(a2, v34);
    }
    if ( !v9 || v8 >= 0xA )
      break;
    std::wstring::operator=(v63, a2);
    std::wstring::operator std::wstring_view(v63, &v58);
    v4 = v58;
    v47 = v58;
    a2[2] = 0LL;
    v35 = a2;
    if ( a2[3] > 7uLL )
      v35 = (_WORD *)*a2;
    *v35 = 0;
    LODWORD(v41) = ++v8;
    v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
    v7 = v42;
  }
LABEL_58:
  if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 6LL) )
  {
    v38 = a2;
    if ( a2[3] > 7uLL )
      v38 = (_WORD *)*a2;
    v40[1] = v38;
    v45 = (const wchar_t *)v49->m128i_i64[0];
    LOWORD(v46) = 2 * v49->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      (unsigned __int16)v46,
      (__int64)&unk_180414A9A,
      v36,
      v37,
      (__int64 *)&v45,
      (const wchar_t **)&v40[1]);
  }
  std::wstring::_Tidy_deallocate(v63);
  return a2;
}
