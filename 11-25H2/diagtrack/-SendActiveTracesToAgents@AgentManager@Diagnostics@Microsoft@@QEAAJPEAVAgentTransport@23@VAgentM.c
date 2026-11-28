/*
 * XREFs of ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18015BACC
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDB98 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18024ED10 (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B40 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180190F84 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180191698 (-SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU-$optional@V.c)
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
  __int64 v27[3]; // [rsp+20h] [rbp-99h] BYREF
  void *v28; // [rsp+38h] [rbp-81h] BYREF
  __int64 v29; // [rsp+40h] [rbp-79h]
  char v30; // [rsp+48h] [rbp-71h]
  void **v31; // [rsp+58h] [rbp-61h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-59h] BYREF
  char v33; // [rsp+70h] [rbp-49h]
  const char *v34; // [rsp+78h] [rbp-41h]
  __int64 v35; // [rsp+80h] [rbp-39h]
  int v36; // [rsp+88h] [rbp-31h]
  char v37; // [rsp+90h] [rbp-29h]
  _BYTE v38[16]; // [rsp+98h] [rbp-21h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v41; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v42; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+57h]

  v5 = (char)a4;
  v6 = a3;
  v9 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 1;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4);
  LOBYTE(v11) = v5;
  active = Microsoft::Diagnostics::TraceManager::SerializeActiveTraces(TraceManager, &v28, v11, a5);
  v13 = active;
  if ( active >= 0 )
  {
    v14 = 0;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v33 = 0;
    v34 = "\r\n";
    v35 = 2LL;
    v36 = 2;
    v37 = 0;
    v31 = &UtcJsonRenderer::`vftable';
    v15 = 0LL;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v38,
      (std::_Mutex_base *)(a1 + 80));
    if ( a2 )
    {
      if ( *(_BYTE *)(a2 + 154) )
      {
        JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
        v18 = (void **)JsonRenderer::Render((__int64)&v31, &v39, (__int64)&v28);
        v16 = (__int64)v18[1];
        v17 = *v18;
      }
      else
      {
        v16 = 4LL * (unsigned int)v29;
        v17 = v28;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v27[1],
        (__int64)v17,
        v16);
      LOBYTE(v19) = v6;
      v20 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, v19, &v27[1]);
      v13 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v20);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v38);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        goto LABEL_20;
      }
    }
    else
    {
      v21 = **(_QWORD **)(a1 + 112);
      v27[1] = v21;
      while ( !*(_BYTE *)(v21 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v21 + 40) + 154LL) )
        {
          if ( !v14 )
          {
            v14 = 1;
            JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
            v24 = JsonRenderer::Render((__int64)&v31, &v42, (__int64)&v28);
            v9 = v24[1];
            v15 = *v24;
          }
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            &v41,
            v15,
            v9);
          v23 = v41;
        }
        else
        {
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            &v40,
            (__int64)v28,
            4LL * (unsigned int)v29);
          v23 = v40;
        }
        v39 = v23;
        LOBYTE(v22) = v6;
        v25 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*(_QWORD *)(v21 + 40), v22, &v39);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x242,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)(unsigned int)v25);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v27[1]);
        v21 = v27[1];
      }
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v38);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v13 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x212,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)active);
LABEL_20:
  JsonInternal::PodVectorBase::Deallocate(v28);
  return v13;
}
