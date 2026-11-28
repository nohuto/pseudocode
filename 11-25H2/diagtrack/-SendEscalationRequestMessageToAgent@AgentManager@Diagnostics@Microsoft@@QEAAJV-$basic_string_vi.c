/*
 * XREFs of ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x18006C1C8
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x18006B800 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B40 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180190F84 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801942B0 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  __m128i v14; // [rsp+20h] [rbp-49h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+30h] [rbp-39h] BYREF
  __m128i v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-19h] BYREF
  char v18; // [rsp+58h] [rbp-11h]
  void **v19; // [rsp+60h] [rbp-9h] BYREF
  void *lpMem; // [rsp+68h] [rbp-1h] BYREF
  int v21; // [rsp+70h] [rbp+7h]
  int v22; // [rsp+74h] [rbp+Bh]
  char v23; // [rsp+78h] [rbp+Fh]
  const char *v24; // [rsp+80h] [rbp+17h]
  __int64 v25; // [rsp+88h] [rbp+1Fh]
  int v26; // [rsp+90h] [rbp+27h]
  char v27; // [rsp+98h] [rbp+2Fh]
  __int128 v28; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 i; // [rsp+D0h] [rbp+67h] BYREF

  *(_OWORD *)v15 = 0LL;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 80);
  v17 = a1 + 80;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 80));
  v18 = 1;
  v7 = **(_QWORD **)(a1 + 112);
  for ( i = v7; ; v7 = i )
  {
    if ( *(_BYTE *)(v7 + 25) )
      goto LABEL_14;
    v8 = (_QWORD *)(v7 + 40);
    Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(*(_QWORD *)(v7 + 40), &v16);
    v28 = *a2;
    v14 = v16;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v14, &v28) )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v15, v8);
  if ( !v15[0] )
  {
LABEL_14:
    v12 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070490LL);
    _Mtx_unlock(v6);
    goto LABEL_15;
  }
  lpMem = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = "\r\n";
  v25 = 2LL;
  v26 = 2;
  v27 = 0;
  v19 = &UtcJsonRenderer::`vftable';
  if ( *((_BYTE *)v15[0] + 154) )
  {
    JsonInternal::PodVector<char>::reserve(&lpMem, 2048LL);
    v9 = *JsonRenderer::Render((__int64)&v19, &v28, (__int64)a3);
  }
  else
  {
    v9 = *a3;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v14,
    v9);
  v16.m128i_i64[0] = v14.m128i_i64[0];
  v16.m128i_i64[1] = _mm_srli_si128(v14, 8).m128i_u64[0];
  v14 = v16;
  LOBYTE(v10) = 7;
  v11 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v15[0], v10, &v14);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v11);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v17);
LABEL_15:
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
    return v12;
  }
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v17);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  return 0LL;
}
