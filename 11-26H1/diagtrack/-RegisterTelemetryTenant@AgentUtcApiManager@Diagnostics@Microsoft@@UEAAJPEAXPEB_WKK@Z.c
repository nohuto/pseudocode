/*
 * XREFs of ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x180297190
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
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
__int64 Microsoft::Diagnostics::AgentUtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        int a4,
        ...)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // ebx
  size_t Size; // [rsp+30h] [rbp-98h]
  size_t Sizea; // [rsp+30h] [rbp-98h]
  _BYTE v24[16]; // [rsp+40h] [rbp-88h] BYREF
  void **p_lpMem; // [rsp+50h] [rbp-78h] BYREF
  int v26; // [rsp+58h] [rbp-70h]
  __int64 v27; // [rsp+60h] [rbp-68h] BYREF
  __int64 v28; // [rsp+68h] [rbp-60h]
  int v29[4]; // [rsp+70h] [rbp-58h] BYREF
  __int128 v30; // [rsp+80h] [rbp-48h] BYREF
  void *lpMem; // [rsp+90h] [rbp-38h] BYREF
  __int64 v32; // [rsp+98h] [rbp-30h]
  char v33; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v35; // [rsp+D0h] [rbp+8h] BYREF
  int Src; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h] BYREF

  va_start(va, a4);
  Src = a4;
  v35 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v24,
    (__int64)this + 64,
    &v35);
  if ( !v24[8] )
  {
    v7 = -2017128405;
    v8 = 123LL;
    goto LABEL_14;
  }
  if ( !a3 || (unsigned int)(a4 - 1) > 0x63FFFFF )
  {
    v7 = -2147024809;
    v8 = 128LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)v7);
LABEL_15:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
    return v7;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883F0, 0LL, 0LL) )
  {
    lpMem = 0LL;
    v32 = 0LL;
    v33 = 1;
    v10 = std::_WChar_traits<wchar_t>::length((__int64)a3);
    try
    {
      v27 = (__int64)a3;
      v28 = v10;
      *(_QWORD *)v29 = L"ikey";
      *(_QWORD *)&v29[2] = 4LL;
      p_lpMem = &lpMem;
      v26 = 0;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v30,
        (__int64)&lpMem,
        v11,
        (__int64)&p_lpMem,
        (__int64)v29,
        (__int64)&v27);
      v27 = (__int64)L"dsib";
      v28 = 4LL;
      *(_QWORD *)v29 = &lpMem;
      v29[2] = 0;
      LODWORD(Size) = 4;
      JsonBuilder::AddValue((signed __int64 *)&lpMem, &v30, 0, (__int64)v29, (char **)&v27, 0xF6u, Size, (char *)&Src);
      v27 = (__int64)L"duqib";
      v28 = 5LL;
      *(_QWORD *)v29 = &lpMem;
      v29[2] = 0;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue((signed __int64 *)&lpMem, &v30, 0, (__int64)v29, (char **)&v27, 0xF6u, Sizea, va);
      Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v12,
                v13,
                v14);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v29,
        (__int64)lpMem,
        4LL * (unsigned int)v32);
      v16 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 15, (__int128 *)v29);
      v18 = v16;
      if ( v16 >= 0 )
      {
        LOBYTE(v17) = 15;
        v20 = Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(this, v17);
        v21 = v20;
        if ( v20 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x90,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
            (const char *)(unsigned int)v20);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
        result = v21;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v16);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
        result = v18;
      }
    }
    catch ( ... )
    {
      LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x92,
                       (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                       v19);
      v7 = v35;
      goto LABEL_15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070015LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
    return 2147942421LL;
  }
  return result;
}
