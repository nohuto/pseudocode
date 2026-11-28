/*
 * XREFs of ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1800D062C
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x1800D0850 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180144240 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F6D24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801F90DC (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  __m128i v17; // [rsp+28h] [rbp-39h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+38h] [rbp-29h] BYREF
  _Mtx_t v19; // [rsp+48h] [rbp-19h] BYREF
  char v20; // [rsp+50h] [rbp-11h]
  __m128i v21; // [rsp+58h] [rbp-9h] BYREF
  void **v22; // [rsp+68h] [rbp+7h] BYREF
  void *lpMem[2]; // [rsp+70h] [rbp+Fh] BYREF
  char v24; // [rsp+80h] [rbp+1Fh]
  const char *v25; // [rsp+88h] [rbp+27h]
  __int64 v26; // [rsp+90h] [rbp+2Fh]
  int v27; // [rsp+98h] [rbp+37h]
  char v28; // [rsp+A0h] [rbp+3Fh]
  __int128 v29; // [rsp+A8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 i; // [rsp+C8h] [rbp+67h] BYREF

  *(_OWORD *)v18 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v19, a1 + 128);
  v6 = **(_QWORD **)(a1 + 208);
  for ( i = v6; ; v6 = i )
  {
    if ( *(_BYTE *)(v6 + 25) )
      goto LABEL_14;
    v7 = (_QWORD *)(v6 + 40);
    Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(*(_QWORD *)(v6 + 40), &v21);
    v29 = *a2;
    v17 = v21;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v29) )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &i,
      v8);
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v18, v7);
  v9 = v18[0];
  if ( !v18[0] )
  {
LABEL_14:
    v15 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070490LL);
    if ( v20 )
      _Mtx_unlock(v19);
    goto LABEL_16;
  }
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v24 = 0;
  v25 = "\r\n";
  v26 = 2LL;
  v27 = 2;
  v28 = 0;
  v22 = &UtcJsonRenderer::`vftable';
  if ( std::_Atomic_storage<bool,1>::load((__int64)v18[0] + 250) )
  {
    JsonInternal::PodVector<char>::reserve(lpMem, 2048LL);
    v12 = (__int64 *)JsonRenderer::Render(&v22, &v17, a3);
    v10 = v12[1];
    v11 = *v12;
  }
  else
  {
    v10 = 4LL * *((unsigned int *)a3 + 2);
    v11 = *a3;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v17,
    v11,
    v10);
  v21.m128i_i64[0] = v17.m128i_i64[0];
  v21.m128i_i64[1] = _mm_srli_si128(v17, 8).m128i_u64[0];
  v17 = v21;
  LOBYTE(v13) = 7;
  v14 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v9, v13, &v17);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v14);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v19);
LABEL_16:
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    return v15;
  }
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v19);
  if ( v18[1] )
    std::_Ref_count_base::_Decref(v18[1]);
  return 0LL;
}
