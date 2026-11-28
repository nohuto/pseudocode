/*
 * XREFs of ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013EACC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x18001CC68 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x1800262CC (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013ECC4 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCCA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180352CB0 (_alloca_probe.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(Microsoft::Diagnostics::HeartBeat *this)
{
  _DWORD *v2; // rax
  ULONG ClientContext; // ecx
  bool v4; // zf
  __int64 RealtimeSessionName; // rax
  const WCHAR *v6; // rax
  signed int v7; // eax
  signed int v8; // edi
  __int64 v9; // rcx
  const char *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  ULONG EventsLost; // eax
  __int64 v14; // r8
  struct Microsoft::Diagnostics::SevilleEventlogManager *SevilleEventlogManager; // rax
  unsigned int v16; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v17[12]; // [rsp+24h] [rbp-DCh] BYREF
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+FF8h]

  memset_0(&Properties, 0, 0x1078uLL);
  v16 = 0;
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  v18 = *(_OWORD *)&off_180384CC0;
  Properties.LogFileNameOffset = 2168;
  v19 = *(_OWORD *)&off_180384CD0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v19, &v18, &v16);
  v2 = Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v17, v16);
  ClientContext = Properties.Wnode.ClientContext;
  v4 = *v2 == 1;
  Properties.LogFileMode = 134217984;
  if ( v4 )
    ClientContext = 2;
  Properties.Wnode.ClientContext = ClientContext;
  RealtimeSessionName = Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(this, &v19);
  v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(RealtimeSessionName);
  v7 = ControlTraceW(0LL, v6, &Properties, 0);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v19) )
    std::wstring::_Deallocate_for_capacity(v9, v19, v20);
  if ( v8 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v19,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    v11 = *((_QWORD *)this + 47);
    if ( v11 != -1 && Properties.Wnode.HistoricalContext != v11
      || (v12 = *((unsigned int *)this + 92),
          EventsLost = Properties.EventsLost,
          Properties.EventsLost < (unsigned int)v12)
      || (v14 = *((unsigned int *)this + 93), Properties.RealTimeBuffersLost < (unsigned int)v14) )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x322,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
        (const char *)0x8000FFFFLL,
        v16);
    }
    *((_DWORD *)this + 29) += Properties.RealTimeBuffersLost - v14;
    *((_DWORD *)this + 28) += EventsLost - v12;
    SevilleEventlogManager = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v12,
                               v14,
                               v10);
    *((_DWORD *)SevilleEventlogManager + 1) += Properties.EventsLost - *((_DWORD *)this + 92);
    *((_DWORD *)this + 92) = Properties.EventsLost;
    *((_DWORD *)this + 93) = Properties.RealTimeBuffersLost;
    *((_QWORD *)this + 47) = Properties.Wnode.HistoricalContext;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v19);
  }
}
