/*
 * XREFs of ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x180277AD0
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x18002450C (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800A7974 (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DFEF8 (--$Write@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F6D24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x180277DE4 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(__int64 a1, __int64 *a2, __int64 a3)
{
  __m128i *v4; // r9
  __m128i v5; // xmm6
  __int64 v6; // rdx
  __int16 v7; // bx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned __int64 v10; // xmm6_8
  __int64 v11; // rcx
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  const char *v16; // r9
  int v17; // [rsp+20h] [rbp-C8h]
  _WORD v18[8]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-98h] BYREF
  void *lpMem; // [rsp+58h] [rbp-90h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-88h]
  _BYTE v23[32]; // [rsp+70h] [rbp-78h] BYREF
  _WORD *v24; // [rsp+90h] [rbp-58h]
  __int64 v25; // [rsp+98h] [rbp-50h]
  __int128 *v26; // [rsp+A0h] [rbp-48h]
  __int64 v27; // [rsp+A8h] [rbp-40h]
  __int64 *v28; // [rsp+B0h] [rbp-38h]
  __int64 v29; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v4 = *(__m128i **)(*(_QWORD *)a3 + 24LL);
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - (_DWORD)v4 != 16 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x65C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL,
        v17);
    v5 = *v4;
    v7 = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(
            (__int64)v18,
            (unsigned int)_mm_cvtsi128_si32(*v4));
    LOWORD(v19) = v7;
    v10 = _mm_srli_si128(v5, 8).m128i_u64[0];
    *((_QWORD *)&v19 + 1) = v10;
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32784LL) )
    {
      v20 = v10;
      v18[0] = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
        v11,
        (__int64)&unk_18040E0BE,
        v8,
        (__int64)v9,
        (__int64)v18,
        (__int64)&v20);
    }
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v6,
                            v8,
                            v9);
    Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(ScenarioObjectCache, &lpMem, &v19);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32784LL) )
    {
      v20 = 4LL * v22;
      *(_QWORD *)&v19 = v10;
      v18[0] = v7;
      v28 = &v20;
      v29 = 8LL;
      v26 = &v19;
      v27 = 8LL;
      v24 = v18;
      v25 = 2LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1804793B8,
        byte_18040DF99,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    }
    v13 = *a2;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v19,
      (__int64)lpMem,
      4LL * v22);
    LOBYTE(v14) = 11;
    v15 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v13, v14, &v19);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x676,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v15);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x678,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v16);
  }
}
