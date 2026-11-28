/*
 * XREFs of ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x1800375BC
 * Callers:
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180021230 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180263094 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180263948 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x180037484 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800374E4 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801DBBE8 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801E4DB4 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex(__int64 a1, __int64 a2)
{
  char v3; // di
  ULONGLONG v4; // r15
  __int64 i; // rbx
  std::_Mutex_base *v6; // rsi
  __int64 v8; // rdx
  std::_Mutex_base *v9; // [rsp+20h] [rbp-10h] BYREF
  char v10; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  ULONGLONG UnbiasedTime; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+80h] [rbp+50h] BYREF

  v3 = 0;
  if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load(a1 + 609, 5LL) )
  {
    Sleep(0x57E40u);
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      (const char *)0x5B4,
      (unsigned int)v9);
  }
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  for ( i = 60000LL; ; i = 60000 - v8 )
  {
    v6 = *(std::_Mutex_base **)a2;
    if ( !*(_QWORD *)a2 )
      std::_Throw_system_error(1LL);
    if ( *(_BYTE *)(a2 + 8) )
      std::_Throw_system_error(36LL);
    std::chrono::steady_clock::now(&v13);
    UnbiasedTime = v13;
    if ( i > 0 )
    {
      if ( v13 < 0x7FFFFFFFFFFFFFFFLL - 1000000 * i )
        UnbiasedTime = v13 + 1000000 * i;
      else
        UnbiasedTime = 0x7FFFFFFFFFFFFFFFLL;
    }
    v9 = v6;
    std::_Mutex_base::lock(v6);
    v10 = 1;
    if ( std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
           (__int64)v6 + 80,
           (__int64)&v9,
           (__int64)&UnbiasedTime,
           (_DWORD *)v6 + 38) )
    {
      break;
    }
    _Mtx_unlock(v6);
    *(_BYTE *)(a2 + 8) = 0;
    v8 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v4;
    if ( v8 > 60000 )
      return v3;
  }
  *((_DWORD *)v6 + 38) = -1;
  _Mtx_unlock(v6);
  *(_BYTE *)(a2 + 8) = 1;
  return 1;
}
