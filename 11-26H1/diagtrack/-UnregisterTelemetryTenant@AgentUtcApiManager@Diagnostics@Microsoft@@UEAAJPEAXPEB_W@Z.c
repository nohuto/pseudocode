/*
 * XREFs of ?UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x1802985F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18026E224 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x180298838 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::UnregisterTelemetryTenant(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        void *a2,
        const wchar_t *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebx
  const char *v17; // r9
  int v18; // eax
  unsigned int v19; // ebx
  _BYTE v20[16]; // [rsp+30h] [rbp-78h] BYREF
  void **p_lpMem; // [rsp+40h] [rbp-68h] BYREF
  int v22; // [rsp+48h] [rbp-60h]
  _QWORD v23[2]; // [rsp+50h] [rbp-58h] BYREF
  int v24[4]; // [rsp+60h] [rbp-48h] BYREF
  __int128 v25; // [rsp+70h] [rbp-38h] BYREF
  void *lpMem; // [rsp+80h] [rbp-28h] BYREF
  __int64 v27; // [rsp+88h] [rbp-20h]
  char v28; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v30; // [rsp+B0h] [rbp+8h] BYREF

  v30 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v20,
    (__int64)this + 64,
    &v30);
  if ( !v20[8] )
  {
    v5 = -2017128405;
    v6 = 166LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)v5);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
    return v5;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v6 = 171LL;
    goto LABEL_5;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883F0, 0LL, 0LL) )
  {
    lpMem = 0LL;
    v27 = 0LL;
    v28 = 1;
    v8 = std::_WChar_traits<wchar_t>::length((__int64)a3);
    try
    {
      v23[0] = a3;
      v23[1] = v8;
      *(_QWORD *)v24 = L"ikey";
      *(_QWORD *)&v24[2] = 4LL;
      p_lpMem = &lpMem;
      v22 = 0;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v25,
        (__int64)&lpMem,
        v9,
        (__int64)&p_lpMem,
        (__int64)v24,
        (__int64)v23);
      Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v10,
                v11,
                v12);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v24,
        (__int64)lpMem,
        4LL * (unsigned int)v27);
      v14 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 16, (__int128 *)v24);
      v16 = v14;
      if ( v14 >= 0 )
      {
        LOBYTE(v15) = 16;
        v18 = Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(this, v15);
        v19 = v18;
        if ( v18 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
            (const char *)(unsigned int)v18);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
        result = v19;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB8,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v14);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
        result = v16;
      }
    }
    catch ( ... )
    {
      LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0xBC,
                       (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                       v17);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
      return (unsigned int)v30;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070015LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
    return 2147942421LL;
  }
  return result;
}
