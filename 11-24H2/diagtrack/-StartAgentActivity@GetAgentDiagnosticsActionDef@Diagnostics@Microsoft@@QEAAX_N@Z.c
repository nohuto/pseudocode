/*
 * XREFs of ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015B624
 * Callers:
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18006BDB8 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1802359BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802504A8 (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B7BC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x18023233C (-CloseCmsContainer@wilp@@YAXPEAX@Z.c)
 *     ?CloseCmsActivity@wilp@@YAXPEAX@Z @ 0x18026C2E4 (-CloseCmsActivity@wilp@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        unsigned __int8 a2)
{
  int v2; // r12d
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  _QWORD *v8; // rdi
  wilp *v9; // rsi
  void *v10; // rdx
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rsi
  wilp *v14; // r14
  void *v15; // rdx
  int Activity; // eax
  int started; // eax
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-40h]
  __int128 v20; // [rsp+30h] [rbp-30h] BYREF
  CLSID v21; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = a2;
  v20 = *(_OWORD *)&off_180387C58;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v20) )
  {
    v21 = GUID_NULL;
    v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 160);
    v6 = *(_QWORD *)(v5 + 16);
    *(_QWORD *)&v20 = v4;
    *((_QWORD *)&v20 + 1) = v6;
    v7 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v20, &v21, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x59,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v7,
        v19);
    v8 = (_QWORD *)((char *)this + 200);
    v9 = (wilp *)*((_QWORD *)this + 25);
    if ( v9 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v20);
      wilp::CloseCmsContainer(v9, v10);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
    }
    *v8 = 0LL;
    v11 = CmsOpenContainer(&v21, 8LL, 33LL, v8);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v11,
        v19);
    v12 = CmsRegisterForContainerNotifications(
            *v8,
            Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerNotificationCallback,
            this);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x62,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v12,
        v19);
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 192);
    v13 = (_QWORD *)((char *)this + 208);
    v14 = (wilp *)*((_QWORD *)this + 26);
    if ( v14 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v20);
      wilp::CloseCmsActivity(v14, v15);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
    }
    *v13 = 0LL;
    Activity = CmsCreateActivity(*v8, (v2 ^ 1u) + 8001, (char *)this + 208);
    if ( Activity < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)Activity,
        0);
    started = CmsStartActivityAsync(
                *v13,
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerActivityNotificationCallback,
                this);
    if ( started < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)started,
        0);
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 24), 0x2710u) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)0x800705B4LL,
        0);
    v18 = (const char *)*((unsigned int *)this + 54);
    if ( (int)v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x70,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        v18,
        0);
  }
}
