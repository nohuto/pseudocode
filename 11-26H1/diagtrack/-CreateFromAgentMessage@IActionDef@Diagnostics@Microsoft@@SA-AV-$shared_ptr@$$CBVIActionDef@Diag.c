/*
 * XREFs of ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1802C1EB0 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_from_integral@ActionType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800811A4 (-_from_integral@ActionType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800994B4 (ConvertToJsonUInt_unsigned_short_.c)
 *     ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D4D48 (-_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014F2D4 (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 *     ??0SnapTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180165168 (--0SnapTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0StopImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180165220 (--0StopImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0StartImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801652BC (--0StartImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ToggleTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180165370 (--0ToggleTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801653D0 (--$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetPr.c)
 *     ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165488 (--$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetRegKeyA.c)
 *     ??0SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166200 (--0SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801662C0 (--$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileActio.c)
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166364 (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 *     ??0StartTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166488 (--0StartTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0StopTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166544 (--0StopTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DelayActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801665F8 (--0DelayActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166644 (--$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileI.c)
 *     ??$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAppxPackageActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166798 (--$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetAp.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0GetMemoryInfoActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E17B4 (--0GetMemoryInfoActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SnapRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ED670 (--0SnapRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801ED808 (--$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetKer.c)
 *     ??0EnableRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FB8D4 (--0EnableRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$?0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4B94 (--$-0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotActionDef@Diag.c)
 *     ??$?0VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4C18 (--$-0VStartSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartSnapshotActionDef@Di.c)
 *     ??$?0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4C9C (--$-0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartTimeTrave.c)
 *     ??$?0VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4D20 (--$-0VStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopSnapshotActionDef@Diag.c)
 *     ??$?0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802C4DA4 (--$-0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopTimeTravelD.c)
 *     ??$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C5178 (--$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSna.c)
 *     ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C51D4 (--$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSt.c)
 *     ??$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C5250 (--$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uni.c)
 *     ??$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C52BC (--$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSto.c)
 *     ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802C5324 (--$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uniq.c)
 *     ??0GetWNFStateActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18033FD48 (--0GetWNFStateActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180342540 (--0RADARActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SetRegKeyActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1803433E8 (--0SetRegKeyActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180349730 (--0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=21
_QWORD *__fastcall Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage(_QWORD *a1, __int64 *a2, __int64 a3)
{
  wil::details::in1diag3 *v6; // r10
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *ProcessDumpAction; // rax
  _BYTE *v11; // rdi
  _DWORD *v12; // rbx
  Microsoft::Diagnostics::EnableRADARActionDef *v13; // rax
  GUID *v14; // rsi
  Microsoft::Diagnostics::DelayActionDef *v15; // rax
  GUID *v16; // rsi
  Microsoft::Diagnostics::GetMemoryInfoActionDef *v17; // rax
  GUID *MemoryInfoActionDef; // rsi
  Microsoft::Diagnostics::SetRegKeyActionDef *v19; // rax
  GUID *v20; // rsi
  Microsoft::Diagnostics::RADARActionDef *v21; // rax
  GUID *v22; // rsi
  Microsoft::Diagnostics::GetWNFStateActionDef *v23; // rax
  GUID *WNFStateActionDef; // rsi
  Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *v25; // rax
  GUID *v26; // rsi
  Microsoft::Diagnostics::StartTraceActionDef *v27; // rax
  GUID *v28; // rsi
  __int64 *v29; // rax
  _QWORD *v30; // rax
  Microsoft::Diagnostics::StartImpersonationActionDef *v31; // rax
  GUID *v32; // rsi
  Microsoft::Diagnostics::SnapTraceActionDef *v33; // rax
  GUID *v34; // rsi
  __int64 *v35; // rax
  _QWORD *v36; // rax
  Microsoft::Diagnostics::SnapRADARActionDef *v37; // rax
  GUID *v38; // rsi
  __int64 *started; // rax
  _QWORD *v40; // rax
  Microsoft::Diagnostics::SnapFileBackedTraceActionDef *v41; // rax
  GUID *v42; // rsi
  Microsoft::Diagnostics::ToggleTraceActionDef *v43; // rax
  GUID *v44; // rsi
  Microsoft::Diagnostics::StopTraceActionDef *v45; // rax
  GUID *v46; // rsi
  __int64 *v47; // rax
  _QWORD *v48; // rax
  __int64 *v49; // rax
  _QWORD *v50; // rax
  Microsoft::Diagnostics::StopImpersonationActionDef *v51; // rax
  GUID *v52; // rsi
  int v54; // [rsp+20h] [rbp-40h]
  __int128 v55; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v56[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  GUID *v58; // [rsp+B0h] [rbp+50h] BYREF
  const wchar_t *v59; // [rsp+B8h] [rbp+58h] BYREF

  if ( *(_BYTE *)(**(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
      (const char *)0x8007070CLL,
      v54);
  LOWORD(v58) = 0;
  *(_QWORD *)&v55 = L"ty";
  *((_QWORD *)&v55 + 1) = 2LL;
  JsonBuilder::find<>(a2, (__int64)v56, a3, (__int64)&v55);
  if ( !LODWORD(v56[1]) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
      (const char *)0x8007000DLL,
      v54);
  if ( !ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v56[0] + 4LL * LODWORD(v56[1]), &v58) )
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x1A4,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
      (const char *)0x8007070CLL,
      v54);
  Microsoft::Diagnostics::ActionType::_from_integral((__int64)&v58, (unsigned __int16)v58);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 32776LL) )
  {
    v59 = (const wchar_t *)Microsoft::Diagnostics::ActionType::_to_string((Microsoft::Diagnostics::ActionType *)&v58);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v7,
      (__int64)&unk_180417E40,
      v8,
      v9,
      &v59);
  }
  v55 = 0LL;
  if ( (unsigned __int16)v58 > 0x11u )
  {
    if ( (unsigned __int16)v58 > 0x19u )
    {
      switch ( (unsigned __int16)v58 )
      {
        case 0x1Au:
          v51 = (Microsoft::Diagnostics::StopImpersonationActionDef *)operator new(0x80uLL);
          v52 = (GUID *)Microsoft::Diagnostics::StopImpersonationActionDef::StopImpersonationActionDef(v51);
          v58 = v52;
          v11 = 0LL;
          v12 = 0LL;
          if ( v52 )
          {
            v12 = operator new(0x18uLL);
            *(_OWORD *)v12 = 0LL;
            v12[2] = 1;
            v12[3] = 1;
            *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::StopImpersonationActionDef *,std::default_delete<Microsoft::Diagnostics::StopImpersonationActionDef>>::`vftable';
            *((_QWORD *)v12 + 2) = v52;
            v11 = v52;
            v58 = 0LL;
          }
          goto LABEL_109;
        case 0x1Bu:
          v49 = std::make_unique<Microsoft::Diagnostics::StopSnapshotActionDef,,0>(&v58);
          v50 = std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(
                  v56,
                  v49);
          v11 = (_BYTE *)*v50;
          *v50 = 0LL;
          *(_QWORD *)&v55 = v11;
          v12 = (_DWORD *)v50[1];
          v50[1] = 0LL;
          *((_QWORD *)&v55 + 1) = v12;
          if ( v56[1] )
            std::_Ref_count_base::_Decref(v56[1]);
          break;
        case 0x1Cu:
          v47 = (__int64 *)std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(&v58);
          v48 = std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(
                  v56,
                  v47);
          v11 = (_BYTE *)*v48;
          *v48 = 0LL;
          *(_QWORD *)&v55 = v11;
          v12 = (_DWORD *)v48[1];
          v48[1] = 0LL;
          *((_QWORD *)&v55 + 1) = v12;
          if ( v56[1] )
            std::_Ref_count_base::_Decref(v56[1]);
          break;
        default:
          switch ( (unsigned __int16)v58 )
          {
            case 0x1Du:
              v45 = (Microsoft::Diagnostics::StopTraceActionDef *)operator new(0x98uLL);
              v46 = (GUID *)Microsoft::Diagnostics::StopTraceActionDef::StopTraceActionDef(v45);
              v58 = v46;
              v11 = 0LL;
              v12 = 0LL;
              if ( v46 )
              {
                v12 = operator new(0x18uLL);
                *(_OWORD *)v12 = 0LL;
                v12[2] = 1;
                v12[3] = 1;
                *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::StopTraceActionDef *,std::default_delete<Microsoft::Diagnostics::StopTraceActionDef>>::`vftable';
                *((_QWORD *)v12 + 2) = v46;
                v11 = v46;
                v58 = 0LL;
              }
              break;
            case 0x1Eu:
              v43 = (Microsoft::Diagnostics::ToggleTraceActionDef *)operator new(0xB8uLL);
              v44 = (GUID *)Microsoft::Diagnostics::ToggleTraceActionDef::ToggleTraceActionDef(v43);
              v58 = v44;
              v11 = 0LL;
              v12 = 0LL;
              if ( v44 )
              {
                v12 = operator new(0x18uLL);
                *(_OWORD *)v12 = 0LL;
                v12[2] = 1;
                v12[3] = 1;
                *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::ToggleTraceActionDef *,std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef>>::`vftable';
                *((_QWORD *)v12 + 2) = v44;
                v11 = v44;
                v58 = 0LL;
              }
              break;
            case 0x1Fu:
              v41 = (Microsoft::Diagnostics::SnapFileBackedTraceActionDef *)operator new(0xB0uLL);
              v42 = (GUID *)Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SnapFileBackedTraceActionDef(v41);
              v58 = v42;
              v11 = 0LL;
              v12 = 0LL;
              if ( v42 )
              {
                v12 = operator new(0x18uLL);
                *(_OWORD *)v12 = 0LL;
                v12[2] = 1;
                v12[3] = 1;
                *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::SnapFileBackedTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>>::`vftable';
                *((_QWORD *)v12 + 2) = v42;
                v11 = v42;
                v58 = 0LL;
              }
              break;
            default:
              goto LABEL_91;
          }
          goto LABEL_109;
      }
    }
    else
    {
      switch ( (unsigned __int16)v58 )
      {
        case 0x19u:
          started = std::make_unique<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef,,0>(&v58);
          v40 = std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(
                  v56,
                  started);
          v11 = (_BYTE *)*v40;
          *v40 = 0LL;
          *(_QWORD *)&v55 = v11;
          v12 = (_DWORD *)v40[1];
          v40[1] = 0LL;
          *((_QWORD *)&v55 + 1) = v12;
          if ( v56[1] )
            std::_Ref_count_base::_Decref(v56[1]);
          break;
        case 0x12u:
          v37 = (Microsoft::Diagnostics::SnapRADARActionDef *)operator new(0xA0uLL);
          v38 = (GUID *)Microsoft::Diagnostics::SnapRADARActionDef::SnapRADARActionDef(v37);
          v58 = v38;
          v11 = 0LL;
          v12 = 0LL;
          if ( v38 )
          {
            v12 = operator new(0x18uLL);
            *(_OWORD *)v12 = 0LL;
            v12[2] = 1;
            v12[3] = 1;
            *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::SnapRADARActionDef *,std::default_delete<Microsoft::Diagnostics::SnapRADARActionDef>>::`vftable';
            *((_QWORD *)v12 + 2) = v38;
            v11 = v38;
            v58 = 0LL;
          }
          goto LABEL_109;
        case 0x13u:
          v35 = std::make_unique<Microsoft::Diagnostics::SnapSnapshotActionDef,,0>(&v58);
          v36 = std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(
                  v56,
                  v35);
          v11 = (_BYTE *)*v36;
          *v36 = 0LL;
          *(_QWORD *)&v55 = v11;
          v12 = (_DWORD *)v36[1];
          v36[1] = 0LL;
          *((_QWORD *)&v55 + 1) = v12;
          if ( v56[1] )
            std::_Ref_count_base::_Decref(v56[1]);
          break;
        case 0x14u:
          v33 = (Microsoft::Diagnostics::SnapTraceActionDef *)operator new(0xA0uLL);
          v34 = (GUID *)Microsoft::Diagnostics::SnapTraceActionDef::SnapTraceActionDef(v33);
          v58 = v34;
          v11 = 0LL;
          v12 = 0LL;
          if ( v34 )
          {
            v12 = operator new(0x18uLL);
            *(_OWORD *)v12 = 0LL;
            v12[2] = 1;
            v12[3] = 1;
            *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::SnapTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapTraceActionDef>>::`vftable';
            *((_QWORD *)v12 + 2) = v34;
            v11 = v34;
            v58 = 0LL;
          }
          goto LABEL_109;
        case 0x16u:
          v31 = (Microsoft::Diagnostics::StartImpersonationActionDef *)operator new(0xC0uLL);
          v32 = (GUID *)Microsoft::Diagnostics::StartImpersonationActionDef::StartImpersonationActionDef(v31);
          v58 = v32;
          v11 = 0LL;
          v12 = 0LL;
          if ( v32 )
          {
            v12 = operator new(0x18uLL);
            *(_OWORD *)v12 = 0LL;
            v12[2] = 1;
            v12[3] = 1;
            *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::StartImpersonationActionDef *,std::default_delete<Microsoft::Diagnostics::StartImpersonationActionDef>>::`vftable';
            *((_QWORD *)v12 + 2) = v32;
            v11 = v32;
            v58 = 0LL;
          }
          goto LABEL_109;
        case 0x17u:
          v29 = std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(&v58);
          v30 = std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(
                  v56,
                  v29);
          v11 = (_BYTE *)*v30;
          *v30 = 0LL;
          *(_QWORD *)&v55 = v11;
          v12 = (_DWORD *)v30[1];
          v30[1] = 0LL;
          *((_QWORD *)&v55 + 1) = v12;
          if ( v56[1] )
            std::_Ref_count_base::_Decref(v56[1]);
          break;
        case 0x18u:
          v27 = (Microsoft::Diagnostics::StartTraceActionDef *)operator new(0x98uLL);
          v28 = (GUID *)Microsoft::Diagnostics::StartTraceActionDef::StartTraceActionDef(v27);
          v58 = v28;
          v11 = 0LL;
          v12 = 0LL;
          if ( v28 )
          {
            v12 = operator new(0x18uLL);
            *(_OWORD *)v12 = 0LL;
            v12[2] = 1;
            v12[3] = 1;
            *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::StartTraceActionDef *,std::default_delete<Microsoft::Diagnostics::StartTraceActionDef>>::`vftable';
            *((_QWORD *)v12 + 2) = v28;
            v11 = v28;
            v58 = 0LL;
          }
          goto LABEL_109;
        default:
          goto LABEL_91;
      }
    }
    std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v58);
    goto LABEL_110;
  }
  if ( (unsigned __int16)v58 == 17 )
  {
    v25 = (Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *)operator new(0xA0uLL);
    v26 = (GUID *)Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::SnapAlwaysOnTraceActionDef(v25);
    v58 = v26;
    v11 = 0LL;
    v12 = 0LL;
    if ( v26 )
    {
      v12 = operator new(0x18uLL);
      *(_OWORD *)v12 = 0LL;
      v12[2] = 1;
      v12[3] = 1;
      *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>>::`vftable';
      *((_QWORD *)v12 + 2) = v26;
      v11 = v26;
      v58 = 0LL;
    }
    goto LABEL_109;
  }
  if ( (unsigned __int16)v58 > 8u )
  {
    switch ( (unsigned __int16)v58 )
    {
      case 9u:
        ProcessDumpAction = std::make_shared<Microsoft::Diagnostics::GetProcessDumpActionDef,>((__int64 *)v56);
        goto LABEL_24;
      case 0xAu:
        ProcessDumpAction = std::make_shared<Microsoft::Diagnostics::GetRegKeyActionDef,>((__int64 *)v56);
        goto LABEL_24;
      case 0xCu:
        v23 = (Microsoft::Diagnostics::GetWNFStateActionDef *)operator new(0xE8uLL);
        WNFStateActionDef = (GUID *)Microsoft::Diagnostics::GetWNFStateActionDef::GetWNFStateActionDef(v23);
        v58 = WNFStateActionDef;
        v11 = 0LL;
        v12 = 0LL;
        if ( WNFStateActionDef )
        {
          v12 = operator new(0x18uLL);
          *(_OWORD *)v12 = 0LL;
          v12[2] = 1;
          v12[3] = 1;
          *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::GetWNFStateActionDef *,std::default_delete<Microsoft::Diagnostics::GetWNFStateActionDef>>::`vftable';
          *((_QWORD *)v12 + 2) = WNFStateActionDef;
          v11 = WNFStateActionDef;
          v58 = 0LL;
        }
        break;
      case 0xEu:
        v21 = (Microsoft::Diagnostics::RADARActionDef *)operator new(0xB0uLL);
        v22 = (GUID *)Microsoft::Diagnostics::RADARActionDef::RADARActionDef(v21);
        v58 = v22;
        v11 = 0LL;
        v12 = 0LL;
        if ( v22 )
        {
          v12 = operator new(0x18uLL);
          *(_OWORD *)v12 = 0LL;
          v12[2] = 1;
          v12[3] = 1;
          *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::RADARActionDef *,std::default_delete<Microsoft::Diagnostics::RADARActionDef>>::`vftable';
          *((_QWORD *)v12 + 2) = v22;
          v11 = v22;
          v58 = 0LL;
        }
        break;
      case 0xFu:
        ProcessDumpAction = std::make_shared<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(v56);
        goto LABEL_24;
      case 0x10u:
        v19 = (Microsoft::Diagnostics::SetRegKeyActionDef *)operator new(0x108uLL);
        v20 = (GUID *)Microsoft::Diagnostics::SetRegKeyActionDef::SetRegKeyActionDef(v19);
        v58 = v20;
        v11 = 0LL;
        v12 = 0LL;
        if ( v20 )
        {
          v12 = operator new(0x18uLL);
          *(_OWORD *)v12 = 0LL;
          v12[2] = 1;
          v12[3] = 1;
          *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::SetRegKeyActionDef *,std::default_delete<Microsoft::Diagnostics::SetRegKeyActionDef>>::`vftable';
          *((_QWORD *)v12 + 2) = v20;
          v11 = v20;
          v58 = 0LL;
        }
        break;
      default:
        goto LABEL_91;
    }
LABEL_109:
    *(_QWORD *)&v55 = v11;
    *((_QWORD *)&v55 + 1) = v12;
    std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v58);
    goto LABEL_110;
  }
  switch ( (unsigned __int16)v58 )
  {
    case 8u:
      v17 = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)operator new(0xD0uLL);
      MemoryInfoActionDef = (GUID *)Microsoft::Diagnostics::GetMemoryInfoActionDef::GetMemoryInfoActionDef(v17);
      v58 = MemoryInfoActionDef;
      v11 = 0LL;
      v12 = 0LL;
      if ( MemoryInfoActionDef )
      {
        v12 = operator new(0x18uLL);
        *(_OWORD *)v12 = 0LL;
        v12[2] = 1;
        v12[3] = 1;
        *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::GetMemoryInfoActionDef *,std::default_delete<Microsoft::Diagnostics::GetMemoryInfoActionDef>>::`vftable';
        *((_QWORD *)v12 + 2) = MemoryInfoActionDef;
        v11 = MemoryInfoActionDef;
        v58 = 0LL;
      }
      goto LABEL_109;
    case 1u:
      v15 = (Microsoft::Diagnostics::DelayActionDef *)operator new(0xA0uLL);
      v16 = (GUID *)Microsoft::Diagnostics::DelayActionDef::DelayActionDef(v15);
      v58 = v16;
      v11 = 0LL;
      v12 = 0LL;
      if ( v16 )
      {
        v12 = operator new(0x18uLL);
        *(_OWORD *)v12 = 0LL;
        v12[2] = 1;
        v12[3] = 1;
        *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::DelayActionDef *,std::default_delete<Microsoft::Diagnostics::DelayActionDef>>::`vftable';
        *((_QWORD *)v12 + 2) = v16;
        v11 = v16;
        v58 = 0LL;
      }
      goto LABEL_109;
    case 2u:
      v13 = (Microsoft::Diagnostics::EnableRADARActionDef *)operator new(0xA0uLL);
      v14 = (GUID *)Microsoft::Diagnostics::EnableRADARActionDef::EnableRADARActionDef(v13);
      v58 = v14;
      v11 = 0LL;
      v12 = 0LL;
      if ( v14 )
      {
        v12 = operator new(0x18uLL);
        *(_OWORD *)v12 = 0LL;
        v12[2] = 1;
        v12[3] = 1;
        *(_QWORD *)v12 = &std::_Ref_count_resource<Microsoft::Diagnostics::EnableRADARActionDef *,std::default_delete<Microsoft::Diagnostics::EnableRADARActionDef>>::`vftable';
        *((_QWORD *)v12 + 2) = v14;
        v11 = v14;
        v58 = 0LL;
      }
      goto LABEL_109;
    case 4u:
      ProcessDumpAction = std::make_shared<Microsoft::Diagnostics::GetAppxPackageActionDef,>(v56);
      break;
    case 5u:
      ProcessDumpAction = std::make_shared<Microsoft::Diagnostics::GetFileActionDef,>((__int64 *)v56);
      break;
    case 6u:
      ProcessDumpAction = std::make_shared<Microsoft::Diagnostics::GetFileInfoActionDef,>((__int64 *)v56);
      break;
    case 7u:
      ProcessDumpAction = std::make_shared<Microsoft::Diagnostics::GetKernelDumpActionDef,>((__int64 *)v56);
      break;
    default:
LABEL_91:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x202,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
        (const char *)0x80004001LL,
        v54);
  }
LABEL_24:
  v11 = (_BYTE *)*ProcessDumpAction;
  v12 = (_DWORD *)ProcessDumpAction[1];
  *ProcessDumpAction = 0LL;
  ProcessDumpAction[1] = 0LL;
  *(_QWORD *)&v55 = v11;
  *((_QWORD *)&v55 + 1) = v12;
  if ( v56[1] )
    std::_Ref_count_base::_Decref(v56[1]);
LABEL_110:
  *(_OWORD *)v56 = *(_OWORD *)a3;
  (*(void (__fastcall **)(_BYTE *, __int64 *, std::_Ref_count_base **))(*(_QWORD *)v11 + 40LL))(v11, a2, v56);
  v11[16] = 1;
  *a1 = v11;
  a1[1] = v12;
  return a1;
}
