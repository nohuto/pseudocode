/*
 * XREFs of ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18006BDB8
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x18006B800 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x18006BEF0 (-RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YAXAEAUEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x18018B4A0 (--$_Construct_in_place@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        bool a5)
{
  char *v7; // r15
  char *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // r10
  int v14[4]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _DWORD *v17; // [rsp+60h] [rbp+8h]

  v7 = (char *)this + 144;
  *((_OWORD *)this + 9) = *a2;
  v8 = (char *)this + 160;
  std::wstring::assign<std::wstring_view,0>((char *)this + 160);
  v17 = operator new(0x58uLL);
  *(_OWORD *)v17 = 0LL;
  v17[2] = 1;
  v17[3] = 1;
  *(_QWORD *)v17 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationDataRequest>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::EscalationDataRequest,std::wstring_view &>(v17 + 4, a4);
  *((_QWORD *)this + 16) = v17 + 4;
  v12 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = v17;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v9,
    v10,
    v11);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v15,
    (_QWORD *)this + 16);
  *(_QWORD *)v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
  *(_QWORD *)&v14[2] = *((_QWORD *)v8 + 2);
  if ( !(unsigned __int8)Microsoft::Diagnostics::IAgentIoReceiver::RegisterEscalationDataRequest(v13, v7, v14) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
      (const char *)0x800700B7LL,
      v14[0]);
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(this, a5);
}
