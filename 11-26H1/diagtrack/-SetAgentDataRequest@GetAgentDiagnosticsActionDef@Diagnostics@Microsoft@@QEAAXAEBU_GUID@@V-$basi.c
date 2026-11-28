/*
 * XREFs of ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C6580
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x1800D0850 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D38BC (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x1800C647C (-RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800C80F0 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EC198 (--0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        _OWORD *a2,
        __int128 *a3,
        _OWORD *a4,
        unsigned __int8 a5)
{
  char *v7; // r15
  _QWORD *v8; // r14
  std::_Ref_count_base *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r10
  _QWORD *v12; // rcx
  int v13[4]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _DWORD *v16; // [rsp+60h] [rbp+8h]

  v7 = (char *)this + 144;
  *((_OWORD *)this + 9) = *a2;
  v8 = (_QWORD *)((char *)this + 160);
  std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 20, a3);
  v16 = operator new(0x58uLL);
  *(_OWORD *)v16 = 0LL;
  v16[2] = 1;
  v16[3] = 1;
  *(_QWORD *)v16 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationDataRequest>::`vftable';
  *(_OWORD *)v13 = *a4;
  Microsoft::Diagnostics::EscalationDataRequest::EscalationDataRequest(v16 + 4, v13);
  *((_QWORD *)this + 16) = v16 + 4;
  v9 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = v16;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  Microsoft::Diagnostics::LifetimeManager::GetAgentManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v14,
    (_QWORD *)this + 16);
  v12 = v8;
  if ( v8[3] > 7uLL )
    v12 = (_QWORD *)*v8;
  *(_QWORD *)v13 = v12;
  *(_QWORD *)&v13[2] = v8[2];
  if ( !Microsoft::Diagnostics::IAgentIoReceiver::RegisterEscalationDataRequest(v11, (__int64)v7, (__int128 *)v13, v10) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
      (const char *)0x800700B7LL,
      v13[0]);
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(this, a5);
}
