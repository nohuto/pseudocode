/*
 * XREFs of ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9B98
 * Callers:
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1800C8084 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C86D0 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801465A4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014BA80 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180194464 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180185224 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  unsigned int v5; // edi
  char v6; // si
  GUID *v7; // rbx
  __int64 Data1_low; // r15
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  int v13; // edi
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::SystemStateManager *v18; // rax
  _Mtx_t v19; // [rsp+30h] [rbp-58h] BYREF
  char v20; // [rsp+38h] [rbp-50h]
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-38h]
  unsigned int v23; // [rsp+54h] [rbp-34h]
  unsigned int v24; // [rsp+58h] [rbp-30h]
  unsigned int v25; // [rsp+5Ch] [rbp-2Ch]
  unsigned int v26; // [rsp+60h] [rbp-28h]
  unsigned int v27; // [rsp+64h] [rbp-24h]
  int v28; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v30; // [rsp+90h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v19, (__int64)this + 272);
  v5 = -1;
  v6 = 0;
  v7 = (GUID *)&unk_1803C377C;
  while ( v7 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid )
  {
    try
    {
      Data1_low = LOBYTE(v7->Data1);
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + Data1_low + 2) + 56LL))(*((_QWORD *)this
                                                                                            + Data1_low
                                                                                            + 2));
      if ( v9 != -1LL )
      {
        v2 = v9 / 0x2710;
        v10 = *((_QWORD *)this + Data1_low + 2);
        v11 = *(_QWORD *)(v10 + 8) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v11 )
          v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)GUID_NULL.Data4;
        if ( v11 && (unsigned int)v2 < v5 )
        {
          v5 = v2;
          v6 = 1;
        }
      }
      v7 = (GUID *)((char *)v7 + 1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x278,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v4);
      goto LABEL_17;
    }
  }
  v12 = v5 + 5000;
  if ( !v6 )
    v12 = v5;
  v13 = 0;
  if ( v6 )
  {
    v13 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v12);
    v12 += v13;
  }
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 0x40) != 0 && (qword_1804793D0 & 0x40) == qword_1804793D0 )
  {
    v30 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_18041A754,
      v3,
      (_DWORD)v4,
      (__int64)&v30);
  }
  v22 = v12;
  v23 = v12;
  v24 = v12;
  v25 = v12;
  v26 = v12;
  v27 = v12;
  v28 = v13;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v2,
                         v3,
                         v4);
  v21 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager);
  v18 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v15,
          v16,
          v17);
  v21 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v18, &v21, 1);
LABEL_17:
  if ( v20 )
    _Mtx_unlock(v19);
}
