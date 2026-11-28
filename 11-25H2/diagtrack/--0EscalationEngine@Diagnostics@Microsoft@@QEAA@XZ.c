/*
 * XREFs of ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802796D8
 * Callers:
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E96D0 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180069D10 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18014545C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18014545C.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@Z @ 0x180190C54 (--$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDown.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA24C (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AB714 (--0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x180317C04 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x18031A200 (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
char *__fastcall Microsoft::Diagnostics::EscalationEngine::EscalationEngine(char *pv)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _TP_POOL *Threadpool; // rbx
  const char *v6; // r9
  PTP_WORK ThreadpoolWork; // rax
  const char *v8; // r9
  _BYTE v10[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char *v13; // [rsp+98h] [rbp+38h] BYREF
  __int64 (__fastcall *v14)(_QWORD); // [rsp+A0h] [rbp+40h] BYREF
  char v15; // [rsp+A8h] [rbp+48h] BYREF

  *(_QWORD *)pv = 0LL;
  *((_QWORD *)pv + 1) = 0LL;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  v2 = pv + 104;
  v13 = pv + 104;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 14) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v2 = v3;
  *((_QWORD *)pv + 15) = 0LL;
  *((_QWORD *)pv + 16) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)pv + 15) = v4;
  *((_DWORD *)pv + 34) = 0;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(pv + 144), 256);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(pv + 176), 256);
  Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(pv + 208);
  Microsoft::Diagnostics::SnapshotManager::SnapshotManager(pv + 320);
  *((_QWORD *)pv + 47) = 0LL;
  _InterlockedExchange((volatile __int32 *)pv + 34, 0);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)pv);
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_180470958);
  Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(&v11);
  Threadpool = CreateThreadpool(0LL);
  if ( *((_QWORD *)pv + 1) )
  {
    v13 = (char *)*((_QWORD *)pv + 1);
    wil::last_error_context::last_error_context((wil::last_error_context *)&v15);
    v14 = (__int64 (__fastcall *)(_QWORD))CloseThreadpool;
    wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(&v14, &v13);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v15);
  }
  *((_QWORD *)pv + 1) = Threadpool;
  if ( !Threadpool )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v6);
  SetThreadpoolThreadMaximum(Threadpool, 0x10u);
  *((_DWORD *)pv + 4) = 3;
  *((_QWORD *)pv + 3) = 0LL;
  *((_QWORD *)pv + 4) = 0LL;
  *((_QWORD *)pv + 5) = 0LL;
  *((_QWORD *)pv + 6) = 0LL;
  *((_QWORD *)pv + 7) = 0LL;
  *((_QWORD *)pv + 8) = 0LL;
  *((_DWORD *)pv + 18) = 0;
  *((_DWORD *)pv + 19) = 1;
  *((_DWORD *)pv + 20) = 72;
  if ( *((_QWORD *)pv + 11) )
  {
    v13 = (char *)*((_QWORD *)pv + 11);
    wil::last_error_context::last_error_context((wil::last_error_context *)v10);
    v14 = (__int64 (__fastcall *)(_QWORD))Microsoft::Diagnostics::MiniSlot::OnTraceRemoval;
    wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(&v14, &v13);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v10);
  }
  *((_QWORD *)pv + 11) = pv + 16;
  *((_QWORD *)pv + 3) = *((_QWORD *)pv + 1);
  *(_QWORD *)(*((_QWORD *)pv + 11) + 32LL) = &_ImageBase;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::EscalationEngine::WorkerCallback,
                     pv,
                     *((PTP_CALLBACK_ENVIRON *)pv + 11));
  if ( !ThreadpoolWork )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v8);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (__int64 *)pv + 12,
    (__int64)ThreadpoolWork);
  Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions();
  Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileEnvironment();
  return pv;
}
