/*
 * XREFs of ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE2B8
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DE93C (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DEFB4 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DF2C8 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DFDE0 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DFF84 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180061B94 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180063340 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014A1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18014A2D0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180171E8C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE7FC (-ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // r9
  _DWORD *v8; // rdi
  _DWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  const char *v17; // r9
  char v18[16]; // [rsp+40h] [rbp-678h] BYREF
  __m128i v19; // [rsp+50h] [rbp-668h] BYREF
  __m128i v20; // [rsp+60h] [rbp-658h] BYREF
  __m128i v21[3]; // [rsp+70h] [rbp-648h] BYREF
  __m128i v22[3]; // [rsp+A8h] [rbp-610h] BYREF
  _BYTE v23[1128]; // [rsp+E0h] [rbp-5D8h] BYREF
  __m128i v24[19]; // [rsp+548h] [rbp-170h] BYREF
  char v25; // [rsp+680h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+6B8h] [rbp+0h]

  v18[0] = a3;
  v4 = *a2;
  if ( *a2 )
  {
    v20.m128i_i64[0] = (__int64)L"ErrorCode";
    v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
    v19.m128i_i64[0] = (__int64)L"SnapshotManager_ConfigureHeapSnapshotByPidFailed_0";
    v6 = std::_WChar_traits<wchar_t>::length((__int64)L"SnapshotManager_ConfigureHeapSnapshotByPidFailed_0");
    try
    {
      v19.m128i_i64[1] = v6;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(v23, (__int128 *)v19.m128i_i8, &v20, v7, 0, 0);
      v19.m128i_i64[0] = (__int64)L"Enable";
      v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Enable");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v23, v24, &v19, v18);
      v20.m128i_i64[0] = v4;
      v19.m128i_i64[0] = (__int64)L"ProcessIdCount";
      v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ProcessIdCount");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v23, v24, &v19, (__int64)&v20);
      v19.m128i_i64[0] = (__int64)L"ProcessIds";
      v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ProcessIds");
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v23, (__int64)v21, (__int64)v24, &v19, 1);
      v9 = (_DWORD *)a2[1];
      v8 = &v9[v4];
      while ( v9 != v8 )
      {
        v19.m128i_i64[0] = (__int64)&Src;
        v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)&Src);
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v23, (__int64)v22, (__int64)v21, &v19, 0);
        v20.m128i_i64[0] = (__int64)L"PID";
        v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"PID");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v23, v22, &v20, v9++);
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
        v21);
      v25 = 1;
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v10,
                       v11,
                       v12);
      v19 = *(__m128i *)a2;
      LOBYTE(v14) = v18[0];
      v15 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByPID(TraceManager, &v19, v14);
      v16 = v15;
      if ( v15 >= 0 )
      {
        v25 = 0;
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v23);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B2,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v23);
        result = v16;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1B7,
                             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
