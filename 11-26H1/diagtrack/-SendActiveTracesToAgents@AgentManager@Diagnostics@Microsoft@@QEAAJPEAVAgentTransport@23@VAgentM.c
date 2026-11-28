/*
 * XREFs of ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800DA87C
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D38BC (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180293DD4 (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800DAB28 (-SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU-$optional@V.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180144240 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F6D24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned __int16 a5)
{
  char v5; // bl
  char v6; // di
  __int64 v9; // r13
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v11; // r8
  int active; // eax
  unsigned int v13; // ebx
  char v14; // r15
  __int64 v15; // r12
  __int64 v16; // r8
  void *v17; // rdx
  void **v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int128 v23; // xmm0
  __int64 *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v28[3]; // [rsp+20h] [rbp-99h] BYREF
  void *v29; // [rsp+38h] [rbp-81h] BYREF
  __int64 v30; // [rsp+40h] [rbp-79h]
  char v31; // [rsp+48h] [rbp-71h]
  _Mtx_t v32; // [rsp+50h] [rbp-69h] BYREF
  char v33; // [rsp+58h] [rbp-61h]
  void **v34; // [rsp+68h] [rbp-51h] BYREF
  void *lpMem[2]; // [rsp+70h] [rbp-49h] BYREF
  char v36; // [rsp+80h] [rbp-39h]
  const char *v37; // [rsp+88h] [rbp-31h]
  __int64 v38; // [rsp+90h] [rbp-29h]
  int v39; // [rsp+98h] [rbp-21h]
  char v40; // [rsp+A0h] [rbp-19h]
  __int128 v41; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v42; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v43; // [rsp+C8h] [rbp+Fh] BYREF
  _BYTE v44[16]; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+57h]

  v5 = (char)a4;
  v6 = a3;
  v9 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 1;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4);
  LOBYTE(v11) = v5;
  active = Microsoft::Diagnostics::TraceManager::SerializeActiveTraces(TraceManager, &v29, v11, a5);
  v13 = active;
  if ( active >= 0 )
  {
    v14 = 0;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v36 = 0;
    v37 = "\r\n";
    v38 = 2LL;
    v39 = 2;
    v40 = 0;
    v34 = &UtcJsonRenderer::`vftable';
    v15 = 0LL;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v32, a1 + 128);
    if ( a2 )
    {
      if ( std::_Atomic_storage<bool,1>::load(a2 + 250) )
      {
        JsonInternal::PodVector<char>::reserve(lpMem, 2048LL);
        v18 = (void **)JsonRenderer::Render(&v34, &v41, &v29);
        v16 = (__int64)v18[1];
        v17 = *v18;
      }
      else
      {
        v16 = 4LL * (unsigned int)v30;
        v17 = v29;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v28[1],
        v17,
        v16);
      LOBYTE(v19) = v6;
      v20 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, v19, &v28[1]);
      v13 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22A,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v20);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v32);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        goto LABEL_22;
      }
    }
    else
    {
      v21 = **(_QWORD **)(a1 + 208);
      v28[1] = v21;
      while ( !*(_BYTE *)(v21 + 25) )
      {
        if ( std::_Atomic_storage<bool,1>::load(*(_QWORD *)(v21 + 40) + 250LL) )
        {
          if ( !v14 )
          {
            v14 = 1;
            JsonInternal::PodVector<char>::reserve(lpMem, 2048LL);
            v24 = (__int64 *)JsonRenderer::Render(&v34, v44, &v29);
            v9 = v24[1];
            v15 = *v24;
          }
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            &v43,
            v15,
            v9);
          v23 = v43;
        }
        else
        {
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            &v42,
            v29,
            4LL * (unsigned int)v30);
          v23 = v42;
        }
        v41 = v23;
        LOBYTE(v22) = v6;
        v25 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*(_QWORD *)(v21 + 40), v22, &v41);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x241,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)(unsigned int)v25);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
          &v28[1],
          v26);
        v21 = v28[1];
      }
    }
    if ( v33 )
      _Mtx_unlock(v32);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x211,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)active);
  }
LABEL_22:
  JsonInternal::PodVectorBase::Deallocate(v29);
  return v13;
}
