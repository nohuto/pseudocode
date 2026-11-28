/*
 * XREFs of ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180163F50 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B5650 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B64FC (--$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 *     ??$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B6CB0 (--$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ??$GetScenarioObjectByHash@VStartTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVStartTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B7470 (--$GetScenarioObjectByHash@VStartTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diag.c)
 *     ??$GetScenarioObjectByHash@VStopTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVStopTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B8E5C (--$GetScenarioObjectByHash@VStopTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B9610 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802C6A34 (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014F2D4 (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 *     ??$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801650FC (--$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapTraceA.c)
 *     ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801651B4 (--$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSt.c)
 *     ??$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165250 (--$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VS.c)
 *     ??$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165304 (--$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VToggleTr.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18016540C (--$-0$$V@-$_Ref_count_obj2@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801654C4 (--$-0$$V@-$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator() @ 0x180166130 (_Microsoft--Diagnostics--IActionDef--Create_--_2_--_lambda_1_--operator().c)
 *     ??$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166194 (--$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSn.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VGetFileActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801662FC (--$-0$$V@-$_Ref_count_obj2@VGetFileActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801663A4 (--$-0$$V@-$_Ref_count_obj2@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18016641C (--$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStartTrac.c)
 *     ??$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801664D8 (--$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStopTraceA.c)
 *     ??$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDelayActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18016658C (--$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDelayActionDef.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VGetFileInfoActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180166680 (--$-0$$V@-$_Ref_count_obj2@VGetFileInfoActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSoftLandingActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166710 (--$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSoftLand.c)
 *     ??$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAppxPackageActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166798 (--$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetAp.c)
 *     ??$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801E1748 (--$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetMem.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801ED604 (--$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapRADARA.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801ED844 (--$-0$$V@-$_Ref_count_obj2@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VCreateSifActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801FB66C (--$-0$$V@-$_Ref_count_obj2@VCreateSifActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801FB868 (--$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VEnableRA.c)
 *     ??$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801FB910 (--$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGet.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180200DD4 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4B94 (--$-0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotActionDef@Diag.c)
 *     ??$?0VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4C18 (--$-0VStartSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartSnapshotActionDef@Di.c)
 *     ??$?0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4C9C (--$-0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartTimeTrave.c)
 *     ??$?0VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4D20 (--$-0VStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopSnapshotActionDef@Diag.c)
 *     ??$?0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4DA4 (--$-0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopTimeTravelD.c)
 *     ??$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAzureOneTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C4E28 (--$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAzureO.c)
 *     ??$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C4EB0 (--$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C4F38 (--$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetWNFSt.c)
 *     ??$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VNotifyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C4FA4 (--$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VNotifyActionD.c)
 *     ??$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C5034 (--$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRADARActionDef.c)
 *     ??$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C50A0 (--$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSetRegKeyA.c)
 *     ??$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C510C (--$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@V.c)
 *     ??$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C5178 (--$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSna.c)
 *     ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C51D4 (--$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSt.c)
 *     ??$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C5250 (--$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uni.c)
 *     ??$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C52BC (--$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSto.c)
 *     ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C5324 (--$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uniq.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::IActionDef::Create(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rsi
  __int64 v6; // r13
  __int64 v7; // r8
  unsigned __int64 v8; // rsi
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // r8
  unsigned __int64 v13; // rsi
  __int64 v14; // r12
  __int64 v15; // r8
  unsigned __int64 v16; // rsi
  __int64 v17; // r8
  unsigned __int64 v18; // rsi
  __int64 v19; // r8
  unsigned __int64 v20; // rsi
  __int64 v21; // r8
  unsigned __int64 v22; // rsi
  __int64 v23; // r8
  unsigned __int64 v24; // rsi
  __int64 v25; // r8
  unsigned __int64 v26; // rsi
  __int64 v27; // r8
  unsigned __int64 v28; // rsi
  __int64 v29; // r14
  __int64 v30; // r8
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rsi
  __int64 v33; // r8
  unsigned __int64 v34; // rsi
  __int64 v35; // r8
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rsi
  __int64 v38; // r15
  __int64 v39; // r8
  unsigned __int64 v40; // rsi
  __int64 FileAction; // rax
  _QWORD *MemoryInfoAction; // rax
  std::_Ref_count_base *v43; // rcx
  __int64 v45; // r8
  unsigned __int64 v46; // rsi
  __int64 v47; // r8
  unsigned __int64 v48; // rsi
  __int64 v49; // r8
  unsigned __int64 v50; // rsi
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // rsi
  __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // r8
  unsigned __int64 v58; // r14
  unsigned __int64 v59; // r14
  unsigned __int64 v60; // r14
  __int64 v61; // r8
  unsigned __int64 v62; // r14
  unsigned __int64 v63; // r14
  unsigned __int64 v64; // rsi
  _QWORD *v65; // rax
  __int64 started; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  _QWORD *ContainerMemoryStateAction; // rax
  unsigned int v72; // [rsp+20h] [rbp-50h]
  _QWORD *v73; // [rsp+28h] [rbp-48h] BYREF
  char v74; // [rsp+30h] [rbp-40h]
  std::_Ref_count_base *v75[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v76; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  void *v78; // [rsp+A8h] [rbp+38h] BYREF

  v73 = a2;
  v74 = 1;
  v4 = 13LL;
  v5 = a2[1];
  if ( v5 < 0xD )
    v4 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"getfileaction", *a2, v4)
    && _mm_srli_si128(*(__m128i *)&off_180394BE0, 8).m128i_u32[0] == (_DWORD)v5 )
  {
    v78 = operator new(0xB8uLL);
    FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetFileActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetFileActionDef>(v78);
    goto LABEL_78;
  }
  v6 = 19LL;
  v7 = 19LL;
  v8 = a2[1];
  if ( v8 < 0x13 )
    v7 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"getmemoryinfoaction", *a2, v7)
    && _mm_srli_si128(*(__m128i *)&off_180394BF0, 8).m128i_u32[0] == (_DWORD)v8 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetMemoryInfoActionDef,>(v75);
    goto LABEL_71;
  }
  v9 = 20LL;
  v10 = a2[1];
  if ( v10 < 0x14 )
    v9 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"getprocessdumpaction", *a2, v9)
    && _mm_srli_si128(*(__m128i *)&off_180394C00, 8).m128i_u32[0] == (_DWORD)v10 )
  {
    v78 = operator new(0xE0uLL);
    FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>((__int64)v78);
    goto LABEL_78;
  }
  v11 = 15LL;
  v12 = 15LL;
  v13 = a2[1];
  if ( v13 < 0xF )
    v12 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"getregkeyaction", *a2, v12)
    && _mm_srli_si128(*(__m128i *)&off_180394C10, 8).m128i_u32[0] == (_DWORD)v13 )
  {
    v78 = operator new(0xE0uLL);
    FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>((__int64)v78);
    goto LABEL_78;
  }
  v14 = 17LL;
  v15 = 17LL;
  v16 = a2[1];
  if ( v16 < 0x11 )
    v15 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"getwnfstateaction", *a2, v15)
    && _mm_srli_si128(*(__m128i *)&off_180394C30, 8).m128i_u32[0] == (_DWORD)v16 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetWNFStateActionDef,>(v75);
    goto LABEL_71;
  }
  v17 = 23LL;
  v18 = a2[1];
  if ( v18 < 0x17 )
    v17 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"snapalwaysontraceaction", *a2, v17)
    && _mm_srli_si128(*(__m128i *)&off_180394C20, 8).m128i_u32[0] == (_DWORD)v18 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef,>(v75);
LABEL_71:
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *MemoryInfoAction;
    a1[1] = MemoryInfoAction[1];
    *MemoryInfoAction = 0LL;
    MemoryInfoAction[1] = 0LL;
    v43 = v75[1];
    goto LABEL_72;
  }
  v19 = 15LL;
  v20 = a2[1];
  if ( v20 < 0xF )
    v19 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"snaptraceaction", *a2, v19)
    && _mm_srli_si128(*(__m128i *)&off_180394C40, 8).m128i_u32[0] == (_DWORD)v20 )
  {
    MemoryInfoAction = std::make_shared<Microsoft::Diagnostics::SnapTraceActionDef,>(v75);
    goto LABEL_71;
  }
  v21 = 16LL;
  v22 = a2[1];
  if ( v22 < 0x10 )
    v21 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"starttraceaction", *a2, v21)
    && _mm_srli_si128(*(__m128i *)&off_180394C50, 8).m128i_u32[0] == (_DWORD)v22 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StartTraceActionDef,>(v75);
    goto LABEL_71;
  }
  v23 = 22LL;
  v24 = a2[1];
  if ( v24 < 0x16 )
    v23 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"getshutdowntraceaction", *a2, v23)
    && _mm_srli_si128(*(__m128i *)&off_180394C60, 8).m128i_u32[0] == (_DWORD)v24 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetShutdownTraceActionDef,>(v75);
    goto LABEL_71;
  }
  v25 = 15LL;
  v26 = a2[1];
  if ( v26 < 0xF )
    v25 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"stoptraceaction", *a2, v25)
    && _mm_srli_si128(*(__m128i *)&off_180394C70, 8).m128i_u32[0] == (_DWORD)v26 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StopTraceActionDef,>(v75);
    goto LABEL_71;
  }
  v27 = 17LL;
  v28 = a2[1];
  if ( v28 < 0x11 )
    v27 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"toggletraceaction", *a2, v27)
    && _mm_srli_si128(*(__m128i *)&off_180394C80, 8).m128i_u32[0] == (_DWORD)v28 )
  {
    MemoryInfoAction = std::make_shared<Microsoft::Diagnostics::ToggleTraceActionDef,>(v75);
    goto LABEL_71;
  }
  v29 = 11LL;
  v30 = 11LL;
  v31 = a2[1];
  if ( v31 < 0xB )
    v30 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"delayaction", *a2, v30)
    && _mm_srli_si128(*(__m128i *)&off_180394C90, 8).m128i_u32[0] == (_DWORD)v31 )
  {
    v65 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DelayActionDef,>(v75);
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *v65;
    a1[1] = v65[1];
    *v65 = 0LL;
    v65[1] = 0LL;
    if ( v75[1] )
      std::_Ref_count_base::_Decref(v75[1]);
    v74 = 0;
    goto LABEL_75;
  }
  v32 = a2[1];
  if ( v32 < 0xB )
    v29 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"radaraction", *a2, v29)
    && _mm_srli_si128(*(__m128i *)&off_180394CA0, 8).m128i_u32[0] == (_DWORD)v32 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RADARActionDef,>(v75);
    goto LABEL_71;
  }
  v33 = 17LL;
  v34 = a2[1];
  if ( v34 < 0x11 )
    v33 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"enableradaraction", *a2, v33)
    && _mm_srli_si128(*(__m128i *)&off_180394CB0, 8).m128i_u32[0] == (_DWORD)v34 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::EnableRADARActionDef,>(v75);
    goto LABEL_71;
  }
  v35 = 15LL;
  v36 = a2[1];
  if ( v36 < 0xF )
    v35 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"snapradaraction", *a2, v35)
    && _mm_srli_si128(*(__m128i *)&off_180394CC0, 8).m128i_u32[0] == (_DWORD)v36 )
  {
    MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapRADARActionDef,>(v75);
    goto LABEL_71;
  }
  v37 = a2[1];
  if ( v37 < 0xF )
    v11 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"createsifaction", *a2, v11)
    && _mm_srli_si128(*(__m128i *)&off_180394CF0, 8).m128i_u32[0] == (_DWORD)v37 )
  {
    v78 = operator new(0xB0uLL);
    FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::CreateSifActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::CreateSifActionDef>(v78);
    goto LABEL_78;
  }
  v38 = 20LL;
  v39 = 20LL;
  v40 = a2[1];
  if ( v40 < 0x14 )
    v39 = a2[1];
  if ( (unsigned int)_o__wcsnicmp(L"runexewithargsaction", *a2, v39)
    || _mm_srli_si128(*(__m128i *)&off_180394D00, 8).m128i_u32[0] != (_DWORD)v40 )
  {
    v45 = 17LL;
    v46 = a2[1];
    if ( v46 < 0x11 )
      v45 = a2[1];
    if ( !(unsigned int)_o__wcsnicmp(L"softlandingaction", *a2, v45)
      && _mm_srli_si128(*(__m128i *)&off_180394F10, 8).m128i_u32[0] == (_DWORD)v46 )
    {
      MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SoftLandingActionDef,>(v75);
      goto LABEL_71;
    }
    v47 = 19LL;
    v48 = a2[1];
    if ( v48 < 0x13 )
      v47 = a2[1];
    if ( !(unsigned int)_o__wcsnicmp(L"getkerneldumpaction", *a2, v47)
      && _mm_srli_si128(*(__m128i *)&off_180394F20, 8).m128i_u32[0] == (_DWORD)v48 )
    {
      v78 = operator new(0x98uLL);
      FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetKernelDumpActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetKernelDumpActionDef>(v78);
      goto LABEL_78;
    }
    v49 = 17LL;
    v50 = a2[1];
    if ( v50 < 0x11 )
      v49 = a2[1];
    if ( (unsigned int)_o__wcsnicmp(L"getfileinfoaction", *a2, v49)
      || _mm_srli_si128(*(__m128i *)&off_180394FB0, 8).m128i_u32[0] != (_DWORD)v50 )
    {
      v52 = 24LL;
      v53 = a2[1];
      if ( v53 < 0x18 )
        v52 = a2[1];
      if ( !(unsigned int)_o__wcsnicmp(L"startimpersonationaction", *a2, v52)
        && _mm_srli_si128(*(__m128i *)&off_180395040, 8).m128i_u32[0] == (_DWORD)v53 )
      {
        MemoryInfoAction = std::make_shared<Microsoft::Diagnostics::StartImpersonationActionDef,>(v75);
        goto LABEL_71;
      }
      v54 = a2[1];
      v55 = 23LL;
      if ( v54 < 0x17 )
        v55 = a2[1];
      if ( !(unsigned int)_o__wcsnicmp(L"stopimpersonationaction", *a2, v55)
        && _mm_srli_si128(*(__m128i *)&off_180395050, 8).m128i_u32[0] == (_DWORD)v54 )
      {
        MemoryInfoAction = std::make_shared<Microsoft::Diagnostics::StopImpersonationActionDef,>(v75);
        goto LABEL_71;
      }
      v56 = 18LL;
      v57 = 18LL;
      v58 = a2[1];
      if ( v58 < 0x12 )
        v57 = a2[1];
      if ( !(unsigned int)_o__wcsnicmp(L"startttdebugaction", *a2, v57)
        && _mm_srli_si128(*(__m128i *)&off_1803953C0, 8).m128i_u32[0] == (_DWORD)v58 )
      {
        started = std::make_unique<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef,,0>(&v78);
        std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, started);
        std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v78);
        v74 = 0;
        goto LABEL_75;
      }
      v59 = a2[1];
      if ( v59 < 0x11 )
        v14 = a2[1];
      if ( !(unsigned int)_o__wcsnicmp(L"stopttdebugaction", *a2, v14)
        && _mm_srli_si128(*(__m128i *)&off_1803953D0, 8).m128i_u32[0] == (_DWORD)v59 )
      {
        v67 = std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(&v78);
        std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v67);
        std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v78);
      }
      else
      {
        v60 = a2[1];
        if ( v60 < 0x13 )
          v6 = a2[1];
        if ( !(unsigned int)_o__wcsnicmp(L"startsnapshotaction", *a2, v6)
          && _mm_srli_si128(*(__m128i *)&off_180395390, 8).m128i_u32[0] == (_DWORD)v60 )
        {
          v69 = std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(&v78);
          std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v69);
          std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v78);
        }
        else
        {
          v61 = 18LL;
          v62 = a2[1];
          if ( v62 < 0x12 )
            v61 = a2[1];
          if ( !(unsigned int)_o__wcsnicmp(L"snapsnapshotaction", *a2, v61)
            && _mm_srli_si128(*(__m128i *)&off_1803953E0, 8).m128i_u32[0] == (_DWORD)v62 )
          {
            v70 = std::make_unique<Microsoft::Diagnostics::SnapSnapshotActionDef,,0>(&v78);
            std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v70);
            std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v78);
          }
          else
          {
            v63 = a2[1];
            if ( v63 < 0x12 )
              v56 = a2[1];
            if ( (unsigned int)_o__wcsnicmp(L"stopsnapshotaction", *a2, v56)
              || _mm_srli_si128(*(__m128i *)&off_1803953A0, 8).m128i_u32[0] != (_DWORD)v63 )
            {
              v64 = a2[1];
              if ( v64 < 0x14 )
                v38 = a2[1];
              if ( !(unsigned int)_o__wcsnicmp(L"getappxpackageaction", *a2, v38)
                && _mm_srli_si128(*(__m128i *)&off_1803953B0, 8).m128i_u32[0] == (_DWORD)v64 )
              {
                MemoryInfoAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetAppxPackageActionDef,>(v75);
                goto LABEL_71;
              }
              *(_OWORD *)v75 = *(_OWORD *)a2;
              v76 = *(_OWORD *)&off_1803ABE90;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v76, (__int64 *)v75) )
              {
                ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SetRegKeyActionDef,>(&v76);
LABEL_155:
                *a1 = 0LL;
                a1[1] = 0LL;
                *a1 = *ContainerMemoryStateAction;
                a1[1] = ContainerMemoryStateAction[1];
                *ContainerMemoryStateAction = 0LL;
                ContainerMemoryStateAction[1] = 0LL;
                v43 = (std::_Ref_count_base *)*((_QWORD *)&v76 + 1);
LABEL_72:
                if ( v43 )
                  std::_Ref_count_base::_Decref(v43);
                goto LABEL_74;
              }
              v76 = *(_OWORD *)a2;
              *(_OWORD *)v75 = *(_OWORD *)&off_1803ABEA0;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v75, (__int64 *)&v76) )
              {
                ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,>(&v76);
                goto LABEL_155;
              }
              v76 = *(_OWORD *)a2;
              *(_OWORD *)v75 = *(_OWORD *)&off_1803ABEB0;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v75, (__int64 *)&v76) )
              {
                ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::NotifyActionDef,>(&v76);
                goto LABEL_155;
              }
              v76 = *(_OWORD *)a2;
              *(_OWORD *)v75 = *(_OWORD *)&off_1803ABEC0;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v75, (__int64 *)&v76) )
              {
                ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetContainerMemoryStateActionDef,>(&v76);
                goto LABEL_155;
              }
              v76 = *(_OWORD *)a2;
              *(_OWORD *)v75 = *(_OWORD *)&off_1803ABE80;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v75, (__int64 *)&v76) )
              {
                ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::AzureOneTraceActionDef,>(&v76);
                goto LABEL_155;
              }
LABEL_163:
              wil::details::in1diag3::Log_Win32(
                retaddr,
                (void *)0x10A,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
                (const char *)0x490,
                v72);
              *a1 = 0LL;
              a1[1] = 0LL;
              return a1;
            }
            v68 = std::make_unique<Microsoft::Diagnostics::StopSnapshotActionDef,,0>(&v78);
            std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v68);
            std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v78);
          }
        }
      }
      v74 = 0;
      goto LABEL_75;
    }
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v51) )
    {
      v78 = operator new(0xB8uLL);
      FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetFileInfoActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetFileInfoActionDef>(v78);
      goto LABEL_78;
    }
    goto LABEL_163;
  }
  v78 = operator new(0xD8uLL);
  FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>(v78);
LABEL_78:
  *a1 = FileAction + 16;
  a1[1] = FileAction;
LABEL_74:
  v74 = 0;
LABEL_75:
  Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator()(&v73);
  return a1;
}
