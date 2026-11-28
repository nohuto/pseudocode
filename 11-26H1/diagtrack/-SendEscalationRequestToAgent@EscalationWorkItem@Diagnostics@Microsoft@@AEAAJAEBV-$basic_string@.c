/*
 * XREFs of ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x1800D0850
 * Callers:
 *     ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1800D154C (-SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$vector@V-$sha.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x180009ABC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C6580 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800C80F0 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??$_Emplace_one_at_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800D04BC (--$_Emplace_one_at_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1800D062C (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800D4D98 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ED460 (--0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  std::_Ref_count_base **v7; // rbx
  char *v9; // rdi
  unsigned __int64 v10; // r8
  const void *v11; // rcx
  _QWORD *v12; // rax
  std::_Ref_count_base *v13; // rax
  __int64 v14; // r9
  int ActionDirectory; // eax
  int appended; // eax
  unsigned __int8 v17; // cl
  std::_Ref_count_base *v18; // rax
  std::_Ref_count_base **v19; // rax
  std::_Ref_count_base **v20; // r15
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  std::_Ref_count_base *v27; // rax
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  int v29; // eax
  int v31; // [rsp+20h] [rbp-148h]
  std::_Ref_count_base *v32[2]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v33; // [rsp+60h] [rbp-108h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-100h]
  __int64 v35; // [rsp+70h] [rbp-F8h]
  std::_Ref_count_base **v36; // [rsp+78h] [rbp-F0h]
  __int64 v37; // [rsp+80h] [rbp-E8h]
  char *v38; // [rsp+88h] [rbp-E0h]
  char *v39; // [rsp+90h] [rbp-D8h]
  __int128 v40; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-B8h]
  __int64 v42; // [rsp+B8h] [rbp-B0h]
  __int128 v43; // [rsp+C0h] [rbp-A8h] BYREF
  std::_Ref_count_base *v44; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v45; // [rsp+D8h] [rbp-90h]
  _QWORD v46[4]; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD Src[4]; // [rsp+100h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v7 = a2;
  v35 = a1;
  v36 = a2;
  v37 = a3;
  v9 = (char *)operator new(0xF0uLL);
  *((_DWORD *)v9 + 2) = 1;
  *((_DWORD *)v9 + 3) = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::`vftable';
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)(v9 + 16));
  v38 = v9 + 16;
  v39 = v9;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v10 = std::_WChar_traits<wchar_t>::length((__int64)L"_");
  std::wstring::_Construct<1,wchar_t *>(&v40, v11, v10);
  *(_OWORD *)v32 = *(_OWORD *)&Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::k_getAgentDiagnosticsActionName;
  std::wstring::wstring(Src);
  LODWORD(v33) = 3;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v32);
  std::wstring::append(Src, &v40);
  v12 = std::wstring::append(Src, v7);
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  std::wstring::_Take_contents(&v43, (__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v40);
  v13 = (std::_Ref_count_base *)&v43;
  if ( v45 > 7 )
    v13 = (std::_Ref_count_base *)v43;
  v32[0] = v13;
  v32[1] = v44;
  std::wstring::assign<std::wstring_view,0>((_QWORD *)v9 + 13, (__int128 *)v32);
  v9[72] = *(_BYTE *)(a3 + 40);
  std::wstring::wstring(v46);
  hObject = (HANDLE)-1LL;
  LOBYTE(v14) = 1;
  ActionDirectory = Microsoft::Diagnostics::EscalationWorkItem::CreateActionDirectory(a1, v46, v9 + 16, v14);
  if ( ActionDirectory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x853,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)ActionDirectory,
      a5);
  v32[0] = (std::_Ref_count_base *)L"AgentDiagnostics.zip";
  v32[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"AgentDiagnostics.zip");
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v46, v32);
  if ( appended < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x859,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended,
      a5);
  v17 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 8) + 80LL))(
                    *(_QWORD *)(a1 + 8),
                    &v33) == 1;
  v18 = (std::_Ref_count_base *)v46;
  if ( v46[3] > 7uLL )
    v18 = (std::_Ref_count_base *)v46[0];
  v32[0] = v18;
  v32[1] = (std::_Ref_count_base *)v46[2];
  v19 = v7;
  if ( (unsigned __int64)v7[3] > 7 )
    v19 = (std::_Ref_count_base **)*v7;
  v20 = v7 + 2;
  *(_QWORD *)&v40 = v19;
  *((_QWORD *)&v40 + 1) = v7[2];
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
    (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)(v9 + 16),
    (_OWORD *)(*(_QWORD *)(a1 + 600) + 12LL),
    &v40,
    v32,
    v17);
  if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 32772LL) )
  {
    *(_QWORD *)&v40 = *(_QWORD *)(a1 + 600) + 12LL;
    v33 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 72LL))(*(_QWORD *)(a1 + 8));
    v27 = (std::_Ref_count_base *)v7;
    if ( (unsigned __int64)v7[3] > 7 )
      v27 = *v7;
    v32[0] = v27;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v24,
      (__int64)&unk_180416FDA,
      v25,
      v26,
      (const wchar_t **)v32,
      &v33,
      (__int64 *)&v40);
  }
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v21,
                   v22,
                   v23);
  if ( (unsigned __int64)v7[3] > 7 )
    v7 = (std::_Ref_count_base **)*v7;
  v32[0] = (std::_Ref_count_base *)v7;
  v32[1] = *v20;
  v29 = Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(
          (__int64)AgentManager,
          (__int128 *)v32,
          (__int64 *)a3);
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x868,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v29,
      v31);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
  v32[0] = (std::_Ref_count_base *)(v9 + 16);
  v32[1] = (std::_Ref_count_base *)v9;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_one_at_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    a4,
    v32);
  if ( v32[1] )
    std::_Ref_count_base::_Decref(v32[1]);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::_Tidy_deallocate((__int64)&v43);
  if ( v9 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
  return 0LL;
}
