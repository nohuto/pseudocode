/*
 * XREFs of ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C6110
 * Callers:
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C6580 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180293DD4 (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5DD4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x1802777FC (-CloseCmsContainer@wilp@@YAXPEAX@Z.c)
 *     ?CloseCmsActivity@wilp@@YAXPEAX@Z @ 0x1802ABAB4 (-CloseCmsActivity@wilp@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        unsigned __int8 a2)
{
  int v2; // r12d
  char *v4; // rcx
  int v5; // eax
  _QWORD *v6; // rdi
  wilp *v7; // rsi
  void *v8; // rdx
  int v9; // eax
  int v10; // eax
  _QWORD *v11; // rsi
  wilp *v12; // r14
  void *v13; // rdx
  int Activity; // eax
  int started; // eax
  const char *v16; // r9
  int v17; // [rsp+20h] [rbp-40h]
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  CLSID v19; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = a2;
  v18 = *(_OWORD *)&off_180392878;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v18) )
  {
    v19 = GUID_NULL;
    v4 = (char *)this + 160;
    if ( *((_QWORD *)this + 23) > 7uLL )
      v4 = (char *)*((_QWORD *)this + 20);
    *(_QWORD *)&v18 = v4;
    *((_QWORD *)&v18 + 1) = *((_QWORD *)this + 22);
    v5 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v18, &v19, 0);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x59,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v5,
        v17);
    v6 = (_QWORD *)((char *)this + 200);
    v7 = (wilp *)*((_QWORD *)this + 25);
    if ( v7 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v18);
      wilp::CloseCmsContainer(v7, v8);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
    }
    *v6 = 0LL;
    v9 = CmsOpenContainer(&v19, 8LL, 33LL, v6);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v9,
        v17);
    v10 = CmsRegisterForContainerNotifications(
            *v6,
            Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerNotificationCallback,
            this);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x62,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v10,
        v17);
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 192);
    v11 = (_QWORD *)((char *)this + 208);
    v12 = (wilp *)*((_QWORD *)this + 26);
    if ( v12 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v18);
      wilp::CloseCmsActivity(v12, v13);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
    }
    *v11 = 0LL;
    Activity = CmsCreateActivity(*v6, (v2 ^ 1u) + 8001, (char *)this + 208);
    if ( Activity < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)Activity,
        0);
    started = CmsStartActivityAsync(
                *v11,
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
    v16 = (const char *)*((unsigned int *)this + 54);
    if ( (int)v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x70,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        v16,
        0);
  }
}
