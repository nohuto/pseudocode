/*
 * XREFs of ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x18006B800
 * Callers:
 *     ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18006A374 (-SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$vector@V-$sha.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x1800091CC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18002DF58 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18006BDB8 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x18006C1C8 (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180189424 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180189424.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DE40 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     ??$_Construct_in_place@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@Z @ 0x18018E450 (--$_Construct_in_place@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802626E4 (--$_Emplace_reallocate@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char *v9; // rbx
  char *v10; // rdi
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  int appended; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _WORD *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v34; // [rsp+20h] [rbp-208h]
  _BYTE v35[4]; // [rsp+50h] [rbp-1D8h] BYREF
  int v36; // [rsp+54h] [rbp-1D4h]
  HANDLE hObject; // [rsp+58h] [rbp-1D0h] BYREF
  int v38[2]; // [rsp+60h] [rbp-1C8h] BYREF
  std::_Ref_count_base *v39; // [rsp+68h] [rbp-1C0h]
  __int64 v40; // [rsp+70h] [rbp-1B8h]
  __int64 v41; // [rsp+78h] [rbp-1B0h]
  __int64 v42; // [rsp+80h] [rbp-1A8h]
  __int64 v43; // [rsp+88h] [rbp-1A0h] BYREF
  __int64 v44; // [rsp+90h] [rbp-198h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-188h]
  __int128 v46; // [rsp+B0h] [rbp-178h]
  __int128 v47; // [rsp+C0h] [rbp-168h]
  __int128 v48; // [rsp+D0h] [rbp-158h]
  __int128 v49; // [rsp+E0h] [rbp-148h]
  char *v50; // [rsp+F0h] [rbp-138h]
  char *v51; // [rsp+F8h] [rbp-130h]
  __int128 v52; // [rsp+100h] [rbp-128h]
  __int128 v53; // [rsp+110h] [rbp-118h]
  _OWORD v54[3]; // [rsp+120h] [rbp-108h] BYREF
  __int128 v55; // [rsp+150h] [rbp-D8h] BYREF
  __int128 v56; // [rsp+160h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+170h] [rbp-B8h]
  __int64 v58; // [rsp+178h] [rbp-B0h]
  __int128 Src; // [rsp+180h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+190h] [rbp-98h]
  __int64 v61; // [rsp+198h] [rbp-90h]
  _QWORD v62[2]; // [rsp+1A0h] [rbp-88h] BYREF
  __int64 v63; // [rsp+1B0h] [rbp-78h]
  __int64 v64; // [rsp+1B8h] [rbp-70h]
  __int128 v65; // [rsp+1C0h] [rbp-68h] BYREF
  __int64 v66; // [rsp+1D0h] [rbp-58h]
  __int64 v67; // [rsp+1D8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v40 = a1;
  v41 = a2;
  v42 = a3;
  v9 = (char *)operator new(0xF0uLL);
  *((_DWORD *)v9 + 2) = 1;
  *((_DWORD *)v9 + 3) = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::`vftable';
  v10 = v9 + 16;
  std::_Construct_in_place<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef,>(v9 + 16);
  v50 = v9 + 16;
  v51 = v9;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v65, L"_", v11);
  v52 = *(_OWORD *)&Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::k_getAgentDiagnosticsActionName;
  Src = 0LL;
  v60 = 0LL;
  v61 = 7LL;
  LOWORD(Src) = 0;
  v36 = 3;
  std::wstring::append<std::wstring_view,0>(&Src);
  std::wstring::append(&Src);
  std::operator+<wchar_t>(v62, &Src, a2);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v12, Src, v61);
  v60 = 0LL;
  v61 = 7LL;
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v13, v65, v67);
  *(_QWORD *)&v45 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v62);
  *((_QWORD *)&v45 + 1) = v63;
  v53 = v45;
  std::wstring::assign<std::wstring_view,0>(v9 + 104);
  v9[72] = *(_BYTE *)(a3 + 40);
  v56 = 0LL;
  v57 = 0LL;
  v58 = 7LL;
  LOWORD(v56) = 0;
  hObject = (HANDLE)-1LL;
  v14 = Microsoft::Diagnostics::EscalationWorkItem::CreateActionDirectory(a1, &v56, (__int64)(v9 + 16), 1, a5, &hObject);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x853,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v14,
      v34);
  *(_QWORD *)&v46 = L"AgentDiagnostics.zip";
  *((_QWORD *)&v46 + 1) = 20LL;
  v54[0] = v46;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)&v56, v54);
  if ( appended < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x859,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended,
      v34);
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 80LL))(*(_QWORD *)(a1 + 8), v35);
  *(_QWORD *)&v47 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v56);
  *((_QWORD *)&v47 + 1) = v57;
  v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v17 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)&v48 = v16;
  *((_QWORD *)&v48 + 1) = v17;
  v18 = *(_QWORD *)(a1 + 504) + 12LL;
  v54[1] = v47;
  v54[2] = v48;
  LOBYTE(v34) = *v19 == 1;
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
    (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)(v9 + 16),
    v18);
  if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 32772LL) )
  {
    v43 = *(_QWORD *)(a1 + 504) + 12LL;
    v44 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 72LL))(*(_QWORD *)(a1 + 8));
    *(_QWORD *)v38 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v23,
      (__int64)&unk_180403D81,
      v24,
      v25,
      (const WCHAR **)v38,
      &v44,
      &v43);
  }
  Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v20,
    v21,
    v22);
  v26 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v27 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)&v49 = v26;
  *((_QWORD *)&v49 + 1) = v27;
  v55 = v49;
  v29 = Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(v28, &v55, a3);
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x868,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v29,
      v34);
  if ( v9 )
  {
    _InterlockedAdd((volatile signed __int32 *)v9 + 2, 1u);
    v10 = v50;
  }
  *(_QWORD *)v38 = v10;
  v39 = (std::_Ref_count_base *)v9;
  v30 = *(_QWORD *)(a4 + 8);
  if ( v30 == *(_QWORD *)(a4 + 16) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      a4,
      v30,
      v38);
  else
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
      a4,
      v38);
  if ( v39 )
    std::_Ref_count_base::_Decref(v39);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v56) )
    std::wstring::_Deallocate_for_capacity(v31, v56, v58);
  v57 = 0LL;
  v58 = 7LL;
  LOWORD(v56) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v62) )
    std::wstring::_Deallocate_for_capacity(v32, v62[0], v64);
  v63 = 0LL;
  v64 = 7LL;
  LOWORD(v62[0]) = 0;
  if ( v9 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
  return 0LL;
}
