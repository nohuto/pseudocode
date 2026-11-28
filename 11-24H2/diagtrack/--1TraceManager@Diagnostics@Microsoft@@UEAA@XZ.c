/*
 * XREFs of ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7528
 * Callers:
 *     ??_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A76F0 (--_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801276D8 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTra.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18014461C (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A228 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180201944 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A7A3C (-OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::~TraceManager(
        Microsoft::Diagnostics::TraceManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 ***SystemStateManager; // rax
  _TP_TIMER *v6; // rcx
  _TP_TIMER *v7; // rcx
  void *v8; // rdx
  wil::details *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  SystemStateManager = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      a2,
                                      a3,
                                      a4);
  v13 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager, &v13);
  Microsoft::Diagnostics::TraceManager::OnServiceShutdown(this);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 46);
  if ( v6 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v6);
  v7 = (_TP_TIMER *)*((_QWORD *)this + 45);
  if ( v7 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v7);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>((char **)this + 43);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>((char **)this + 38);
  v9 = (wil::details *)*((_QWORD *)this + 37);
  if ( v9 )
    wil::details::CloseHandle(v9, v8);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 48),
    v10,
    v11,
    v12);
  `eh vector destructor iterator'(
    (char *)this + 16,
    8LL,
    4LL,
    (void (__fastcall *)(char *))std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
