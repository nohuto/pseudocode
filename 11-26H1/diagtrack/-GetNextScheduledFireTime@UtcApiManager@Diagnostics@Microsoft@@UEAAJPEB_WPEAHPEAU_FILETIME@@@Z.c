/*
 * XREFs of ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x18028E6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18003D3F4 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CC5CC (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int *a3,
        struct _FILETIME *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rdi
  __int64 v14; // rbx
  unsigned __int8 *Timer; // rbx
  __int64 v16; // rcx
  unsigned int v18; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v19[24]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v23; // [rsp+80h] [rbp+20h] BYREF

  v23 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v19,
    (__int64)this + 224,
    &v23);
  if ( v19[8] )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v12,
        byte_18040F33B);
    if ( a2 && a3 && a4 )
    {
      LODWORD(v23) = 0;
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v7,
                             v8,
                             v9);
      v14 = std::_WChar_traits<wchar_t>::length((__int64)a2);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v21,
        (__int64)SystemStateManager + 8);
      *(_QWORD *)&v20 = a2;
      *((_QWORD *)&v20 + 1) = v14;
      Timer = (unsigned __int8 *)Microsoft::Diagnostics::SystemStateManager::GetTimer((__int64)SystemStateManager, &v20);
      Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        SystemStateManager,
        (const struct Microsoft::Diagnostics::ConditionalTimer *)Timer,
        (unsigned int *)&v23,
        &v18);
      LODWORD(Timer) = Timer[68];
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v21);
      v16 = *(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() + 10000LL * (unsigned int)v23;
      *a3 = (int)Timer;
      v23 = v16;
      *a4 = (struct _FILETIME)v16;
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
      return 0LL;
    }
    v10 = -2147024809;
    v11 = 2754LL;
  }
  else
  {
    v10 = -2017128405;
    v11 = 2744LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v10);
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
  return v10;
}
