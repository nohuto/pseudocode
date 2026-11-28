/*
 * XREFs of ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AB970
 * Callers:
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802ABA40 (--_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::dtor$6 @ 0x1803814E1 (_Microsoft--Diagnostics--AgentManager--SnapHostTrace_--_1_--dtor$6.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800C80F0 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CEA2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802775E4 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp@@YAX0@ZU-$integ.c)
 *     ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18029B370 (-UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsActivity@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802AB950 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsActivity@wilp@@YAX0@ZU-$integr.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r9
  void *v6; // rdx
  void *v7; // rdx
  std::_Ref_count_base *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  if ( *((_QWORD *)this + 16) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      (__int64)a2,
      a3,
      a4);
    v9 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 20, v10);
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v5, (__int64)this + 144, &v9);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsActivity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsActivity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wilp **)this + 26,
    a2);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wilp **)this + 25,
    v6);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 24,
    v7);
  std::wstring::_Tidy_deallocate((__int64)this + 160);
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
