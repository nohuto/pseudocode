/*
 * XREFs of ?SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@AEBVJsonBuilder@@@Z @ 0x1802795DC
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?SendUpdatedDTraceRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@@Z @ 0x18027971C (-SendUpdatedDTraceRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180144240 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F6D24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        const struct JsonBuilder *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rdx
  int v11; // eax
  __m128i v13; // [rsp+20h] [rbp-50h] BYREF
  void **v14; // [rsp+30h] [rbp-40h] BYREF
  void *lpMem[2]; // [rsp+38h] [rbp-38h] BYREF
  char v16; // [rsp+48h] [rbp-28h]
  const char *v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+60h] [rbp-10h]
  char v20; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_BYTE *)a2 + 348) >= 8u )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v16 = 0;
    v17 = "\r\n";
    v18 = 2LL;
    v19 = 2;
    v20 = 0;
    v14 = &UtcJsonRenderer::`vftable';
    if ( std::_Atomic_storage<bool,1>::load((__int64)a2 + 250) )
    {
      JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
      v9 = JsonRenderer::Render((__int64)&v14, &v13, (__int64)a3);
      v7 = v9[1];
      v8 = *v9;
    }
    else
    {
      v7 = 4LL * *(unsigned int *)(v6 + 8);
      v8 = *(_QWORD *)a3;
    }
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v13,
      v8,
      v7);
    v13.m128i_i64[1] = _mm_srli_si128(v13, 8).m128i_u64[0];
    LOBYTE(v10) = 14;
    v11 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)a2, v10, (__int128 *)v13.m128i_i8);
    v5 = v11;
    if ( v11 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x294,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v11);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
  else
  {
    v5 = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x283,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80004001LL);
  }
  return v5;
}
