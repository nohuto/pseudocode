/*
 * XREFs of ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384
 * Callers:
 *     ??$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A5DD0 (--$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectC.c)
 *     ??$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A9814 (--$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AA3B0 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AB484 (--$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18010F0DC (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18015D318 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801841A8 (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A8E20 (--$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSn.c)
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A8E78 (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 *     ??$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A906C (--$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileActio.c)
 *     ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9114 (--$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetRegKeyA.c)
 *     ??$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A91D8 (--$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStartTrac.c)
 *     ??$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9230 (--$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStopTraceA.c)
 *     ??$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9288 (--$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VS.c)
 *     ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A92E0 (--$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileI.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator() @ 0x180131DB8 (_Microsoft--Diagnostics--IActionDef--Create_--_2_--_lambda_1_--operator().c)
 *     ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180145050 (--$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetPr.c)
 *     ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014BFCC (--$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSt.c)
 *     ??$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDelayActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180153340 (--$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDelayActionDef.c)
 *     ??$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSoftLandingActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180154AAC (--$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSoftLand.c)
 *     ??$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015540C (--$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapTraceA.c)
 *     ??$make_shared@VCreateSifActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCreateSifActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180159D04 (--$make_shared@VCreateSifActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCreateSifA.c)
 *     ??$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015ACBC (--$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VToggleTr.c)
 *     ??$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAppxPackageActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015AEDC (--$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetAp.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015BE9C (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B55C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801829BC (--$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetMem.c)
 *     ??$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18018A804 (--$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetKer.c)
 *     ??$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18018E45C (--$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapRADARA.c)
 *     ??$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180198580 (--$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VEnableRA.c)
 *     ??$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801985E4 (--$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGet.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18019C754 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180289DD0 (--$-0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotActionDef@Diag.c)
 *     ??$?0VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180289E4C (--$-0VStartSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartSnapshotActionDef@Di.c)
 *     ??$?0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180289EC8 (--$-0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartTimeTrave.c)
 *     ??$?0VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180289F44 (--$-0VStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopSnapshotActionDef@Diag.c)
 *     ??$?0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180289FC0 (--$-0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopTimeTravelD.c)
 *     ??$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAzureOneTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A20C (--$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAzureO.c)
 *     ??$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A264 (--$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A2BC (--$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetWNFSt.c)
 *     ??$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VNotifyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A314 (--$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VNotifyActionD.c)
 *     ??$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A36C (--$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRADARActionDef.c)
 *     ??$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A3C4 (--$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSetRegKeyA.c)
 *     ??$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A41C (--$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@V.c)
 *     ??$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18028A474 (--$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSna.c)
 *     ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18028A4E4 (--$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSt.c)
 *     ??$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18028A580 (--$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uni.c)
 *     ??$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18028A614 (--$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSto.c)
 *     ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18028A6A0 (--$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uniq.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::IActionDef::Create(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // r14
  __int64 v5; // r8
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  unsigned __int64 v8; // rsi
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r15
  __int64 v13; // r8
  unsigned __int64 v14; // r15
  __int64 v15; // r8
  unsigned __int64 v16; // r15
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  unsigned __int64 v20; // r15
  __int64 v21; // r8
  unsigned __int64 v22; // r15
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  unsigned __int64 v26; // r15
  __int64 v27; // r8
  unsigned __int64 v28; // r15
  __int64 v29; // r8
  unsigned __int64 v30; // r15
  __int64 v31; // r8
  unsigned __int64 v32; // r14
  __int64 v33; // r8
  _QWORD *FileAction; // rax
  std::_Ref_count_base *v35; // rcx
  unsigned __int64 v37; // r14
  __int64 v38; // r8
  unsigned __int64 v39; // r14
  __int64 v40; // r8
  unsigned __int64 v41; // r14
  __int64 v42; // r8
  __int64 v43; // rcx
  unsigned __int64 v44; // r15
  __int64 v45; // r8
  unsigned __int64 v46; // r14
  __int64 v47; // r8
  _QWORD *v48; // rax
  _QWORD *started; // rax
  unsigned __int64 v50; // r15
  __int64 v51; // r8
  unsigned __int64 v52; // r15
  __int64 v53; // r8
  unsigned __int64 v54; // rsi
  __int64 v55; // r8
  unsigned __int64 v56; // rsi
  __int64 v57; // r8
  unsigned __int64 v58; // rsi
  __int64 v59; // r8
  unsigned __int64 v60; // rsi
  __int64 v61; // r8
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  _QWORD *ContainerMemoryStateAction; // rax
  unsigned int v68; // [rsp+20h] [rbp-40h]
  _QWORD *v69; // [rsp+28h] [rbp-38h] BYREF
  char v70; // [rsp+30h] [rbp-30h]
  std::_Ref_count_base *v71[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v72; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned __int64 v74; // [rsp+98h] [rbp+38h] BYREF

  v69 = a2;
  v70 = 1;
  v4 = a2[1];
  v5 = v4;
  if ( v4 >= 0xD )
    v5 = 13LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getfileaction", *a2, v5) && 13 == (_DWORD)v4 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetFileActionDef,>(v71);
    goto LABEL_71;
  }
  v6 = a2[1];
  v7 = v6;
  if ( v6 >= 0x13 )
    v7 = 19LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getmemoryinfoaction", *a2, v7) && (_DWORD)v6 == 19 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetMemoryInfoActionDef,>(v71);
    goto LABEL_71;
  }
  v8 = a2[1];
  v9 = v8;
  if ( v8 >= 0x14 )
    v9 = 20LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getprocessdumpaction", *a2, v9) && (_DWORD)v8 == 20 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetProcessDumpActionDef,>(v71);
    goto LABEL_71;
  }
  v10 = a2[1];
  v11 = v10;
  if ( v10 >= 0xF )
    v11 = 15LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getregkeyaction", *a2, v11) && (_DWORD)v10 == 15 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetRegKeyActionDef,>(v71);
    goto LABEL_71;
  }
  v12 = a2[1];
  v13 = v12;
  if ( v12 >= 0x11 )
    v13 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getwnfstateaction", *a2, v13) && 17 == (_DWORD)v12 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetWNFStateActionDef,>(v71);
    goto LABEL_71;
  }
  v14 = a2[1];
  v15 = v14;
  if ( v14 >= 0x17 )
    v15 = 23LL;
  if ( !(unsigned int)_o__wcsnicmp(L"snapalwaysontraceaction", *a2, v15) && 23 == (_DWORD)v14 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef,>(v71);
    goto LABEL_71;
  }
  v16 = a2[1];
  v17 = v16;
  if ( v16 >= 0xF )
    v17 = 15LL;
  if ( !(unsigned int)_o__wcsnicmp(L"snaptraceaction", *a2, v17) && 15 == (_DWORD)v16 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapTraceActionDef,>(v71);
    goto LABEL_71;
  }
  v74 = a2[1];
  v18 = v74;
  if ( v74 >= 0x10 )
    v18 = 16LL;
  if ( !(unsigned int)_o__wcsnicmp(L"starttraceaction", *a2, v18) && 16 == (_DWORD)v74 )
  {
    started = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StartTraceActionDef,>(v71);
    goto LABEL_102;
  }
  v74 = a2[1];
  v19 = v74;
  if ( v74 >= 0x16 )
    v19 = 22LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getshutdowntraceaction", *a2, v19) && 22 == (_DWORD)v74 )
  {
    started = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetShutdownTraceActionDef,>(v71);
LABEL_102:
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *started;
    a1[1] = started[1];
    *started = 0LL;
    started[1] = 0LL;
    if ( v71[1] )
      std::_Ref_count_base::_Decref(v71[1]);
    v70 = 0;
    goto LABEL_75;
  }
  v20 = a2[1];
  v21 = v20;
  if ( v20 >= 0xF )
    v21 = 15LL;
  if ( !(unsigned int)_o__wcsnicmp(L"stoptraceaction", *a2, v21) && 15 == (_DWORD)v20 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StopTraceActionDef,>(v71);
    goto LABEL_71;
  }
  v22 = a2[1];
  v23 = v22;
  if ( v22 >= 0x11 )
    v23 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"toggletraceaction", *a2, v23) && 17 == (_DWORD)v22 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ToggleTraceActionDef,>(v71);
    goto LABEL_71;
  }
  v74 = a2[1];
  v24 = v74;
  if ( v74 >= 0xB )
    v24 = 11LL;
  if ( !(unsigned int)_o__wcsnicmp(L"delayaction", *a2, v24) && (_DWORD)v74 == 11 )
  {
    started = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DelayActionDef,>(v71);
    goto LABEL_102;
  }
  v74 = a2[1];
  v25 = v74;
  if ( v74 >= 0xB )
    v25 = 11LL;
  if ( !(unsigned int)_o__wcsnicmp(L"radaraction", *a2, v25) && 11 == (_DWORD)v74 )
  {
    started = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RADARActionDef,>(v71);
    goto LABEL_102;
  }
  v26 = a2[1];
  v27 = v26;
  if ( v26 >= 0x11 )
    v27 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"enableradaraction", *a2, v27) && 17 == (_DWORD)v26 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::EnableRADARActionDef,>(v71);
    goto LABEL_71;
  }
  v28 = a2[1];
  v29 = v28;
  if ( v28 >= 0xF )
    v29 = 15LL;
  if ( !(unsigned int)_o__wcsnicmp(L"snapradaraction", *a2, v29) && 15 == (_DWORD)v28 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapRADARActionDef,>(v71);
    goto LABEL_71;
  }
  v30 = a2[1];
  v31 = v30;
  if ( v30 >= 0xF )
    v31 = 15LL;
  if ( !(unsigned int)_o__wcsnicmp(L"createsifaction", *a2, v31) && 15 == (_DWORD)v30 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CreateSifActionDef,>(v71);
    goto LABEL_71;
  }
  v32 = a2[1];
  v33 = v32;
  if ( v32 >= 0x14 )
    v33 = 20LL;
  if ( !(unsigned int)_o__wcsnicmp(L"runexewithargsaction", *a2, v33) && (_DWORD)v32 == 20 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(v71);
LABEL_71:
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *FileAction;
    a1[1] = FileAction[1];
    *FileAction = 0LL;
    FileAction[1] = 0LL;
    v35 = v71[1];
    goto LABEL_72;
  }
  v37 = a2[1];
  v38 = v37;
  if ( v37 >= 0x11 )
    v38 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"softlandingaction", *a2, v38) && (_DWORD)v37 == 17 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SoftLandingActionDef,>(v71);
    goto LABEL_71;
  }
  v39 = a2[1];
  v40 = v39;
  if ( v39 >= 0x13 )
    v40 = 19LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getkerneldumpaction", *a2, v40) && (_DWORD)v39 == 19 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetKernelDumpActionDef,>(v71);
    goto LABEL_71;
  }
  v41 = a2[1];
  v42 = v41;
  if ( v41 >= 0x11 )
    v42 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"getfileinfoaction", *a2, v42) && (_DWORD)v41 == 17 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v43) )
    {
      FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetFileInfoActionDef,>(v71);
      goto LABEL_71;
    }
    goto LABEL_166;
  }
  v44 = a2[1];
  v45 = v44;
  if ( v44 >= 0x18 )
    v45 = 24LL;
  if ( !(unsigned int)_o__wcsnicmp(L"startimpersonationaction", *a2, v45) && 24 == (_DWORD)v44 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StartImpersonationActionDef,>(v71);
    goto LABEL_71;
  }
  v46 = a2[1];
  v47 = v46;
  if ( v46 >= 0x17 )
    v47 = 23LL;
  if ( !(unsigned int)_o__wcsnicmp(L"stopimpersonationaction", *a2, v47) && 23 == (_DWORD)v46 )
  {
    v48 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StopImpersonationActionDef,>(v71);
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *v48;
    a1[1] = v48[1];
    *v48 = 0LL;
    v48[1] = 0LL;
    if ( v71[1] )
      std::_Ref_count_base::_Decref(v71[1]);
    v70 = 0;
    goto LABEL_75;
  }
  v50 = a2[1];
  v51 = v50;
  if ( v50 >= 0x12 )
    v51 = 18LL;
  if ( !(unsigned int)_o__wcsnicmp(L"startttdebugaction", *a2, v51) && (_DWORD)v50 == 18 )
  {
    v62 = std::make_unique<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef,,0>(&v74);
    std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v62);
    std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v74);
    v70 = 0;
    goto LABEL_75;
  }
  v52 = a2[1];
  v53 = v52;
  if ( v52 >= 0x11 )
    v53 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"stopttdebugaction", *a2, v53) && 17 == (_DWORD)v52 )
  {
    v63 = std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(&v74);
    std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v63);
    std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v74);
  }
  else
  {
    v54 = a2[1];
    v55 = v54;
    if ( v54 >= 0x13 )
      v55 = 19LL;
    if ( !(unsigned int)_o__wcsnicmp(L"startsnapshotaction", *a2, v55) && 19 == (_DWORD)v54 )
    {
      v64 = std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(&v74);
      std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v64);
      std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v74);
    }
    else
    {
      v56 = a2[1];
      v57 = v56;
      if ( v56 >= 0x12 )
        v57 = 18LL;
      if ( !(unsigned int)_o__wcsnicmp(L"snapsnapshotaction", *a2, v57) && (_DWORD)v56 == 18 )
      {
        v65 = std::make_unique<Microsoft::Diagnostics::SnapSnapshotActionDef,,0>(&v74);
        std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v65);
        std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v74);
      }
      else
      {
        v58 = a2[1];
        v59 = v58;
        if ( v58 >= 0x12 )
          v59 = 18LL;
        if ( (unsigned int)_o__wcsnicmp(L"stopsnapshotaction", *a2, v59) || 18 != (_DWORD)v58 )
        {
          v60 = a2[1];
          v61 = v60;
          if ( v60 >= 0x14 )
            v61 = 20LL;
          if ( !(unsigned int)_o__wcsnicmp(L"getappxpackageaction", *a2, v61) && 20 == (_DWORD)v60 )
          {
            FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetAppxPackageActionDef,>(v71);
            goto LABEL_71;
          }
          *(_OWORD *)v71 = *(_OWORD *)a2;
          v72 = *(_OWORD *)&off_18039B9A0;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v72, v71) )
          {
            ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SetRegKeyActionDef,>(&v72);
LABEL_158:
            *a1 = 0LL;
            a1[1] = 0LL;
            *a1 = *ContainerMemoryStateAction;
            a1[1] = ContainerMemoryStateAction[1];
            *ContainerMemoryStateAction = 0LL;
            ContainerMemoryStateAction[1] = 0LL;
            v35 = (std::_Ref_count_base *)*((_QWORD *)&v72 + 1);
LABEL_72:
            if ( v35 )
              std::_Ref_count_base::_Decref(v35);
            goto LABEL_74;
          }
          v72 = *(_OWORD *)a2;
          *(_OWORD *)v71 = *(_OWORD *)&off_18039B9B0;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v71, &v72) )
          {
            ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,>(&v72);
            goto LABEL_158;
          }
          v72 = *(_OWORD *)a2;
          *(_OWORD *)v71 = *(_OWORD *)&off_18039B9C0;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v71, &v72) )
          {
            ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::NotifyActionDef,>(&v72);
            goto LABEL_158;
          }
          v72 = *(_OWORD *)a2;
          *(_OWORD *)v71 = *(_OWORD *)&off_18039B980;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v71, &v72) )
          {
            ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetContainerMemoryStateActionDef,>(&v72);
            goto LABEL_158;
          }
          v72 = *(_OWORD *)a2;
          *(_OWORD *)v71 = *(_OWORD *)&off_18039B990;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v71, &v72) )
          {
            ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::AzureOneTraceActionDef,>(&v72);
            goto LABEL_158;
          }
LABEL_166:
          wil::details::in1diag3::Log_Win32(
            retaddr,
            (void *)0x10C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
            (const char *)0x490,
            v68);
          *a1 = 0LL;
          a1[1] = 0LL;
          return a1;
        }
        v66 = std::make_unique<Microsoft::Diagnostics::StopSnapshotActionDef,,0>(&v74);
        std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v66);
        std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v74);
      }
    }
  }
LABEL_74:
  v70 = 0;
LABEL_75:
  Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator()(&v69);
  return a1;
}
