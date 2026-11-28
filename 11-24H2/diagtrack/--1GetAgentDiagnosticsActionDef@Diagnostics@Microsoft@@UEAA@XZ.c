/*
 * XREFs of ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026C1AC
 * Callers:
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1802359BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026C270 (--_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::dtor$6 @ 0x18036D47C (_Microsoft--Diagnostics--AgentManager--SnapHostTrace_--_1_--dtor$6.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180232088 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp@@YAX0@ZU-$integ.c)
 *     ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025A148 (-UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsActivity@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18026C18C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsActivity@wilp@@YAX0@ZU-$integr.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *v4; // rbx
  __int64 v5; // r9
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // rdi
  void *v7; // rdx
  void *v8; // rdx
  wil::details *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  if ( *((_QWORD *)this + 16) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      (__int64)a2,
      a3,
      a4);
    v11 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v4 + 160);
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v5, (__int64)v4 + 144, &v11);
    this = v4;
  }
  v6 = (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)((char *)this + 160);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsActivity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsActivity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wilp **)v4 + 26,
    a2);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wilp **)v4 + 25,
    v7);
  v9 = (wil::details *)*((_QWORD *)v4 + 24);
  if ( v9 )
    wil::details::CloseHandle(v9, v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v6);
  v10 = (std::_Ref_count_base *)*((_QWORD *)v4 + 17);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  Microsoft::Diagnostics::IActionDef::~IActionDef(v4);
}
