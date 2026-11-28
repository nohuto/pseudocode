/*
 * XREFs of ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180063340
 * Callers:
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x18002E2D0 (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@@Z @ 0x1800B63A8 (-AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEA.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8B5C (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x1800D34F4 (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x180125468 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014C9F0 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801979B0 (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801A41F8 (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x1801A5A34 (-AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180272578 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1802AFCC8 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE2B8 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802DE558 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        char a5)
{
  __int64 v5; // rdi
  const char *v7; // r9
  __int128 v10; // xmm1
  char v11; // al
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  __m128i v14; // xmm0
  __m128i v15; // xmm6
  bool v16; // zf
  __int128 v17; // xmm0
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r13
  const void *v21; // rdx
  signed __int64 v22; // r8
  int v23; // r12d
  int *v24; // rdx
  __int128 v25; // xmm0
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  signed __int64 v29; // r8
  __int64 result; // rax
  size_t v31; // [rsp+30h] [rbp-40h]
  __int64 v32[2]; // [rsp+40h] [rbp-30h] BYREF
  int v33[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v35; // [rsp+B0h] [rbp+40h]
  __int64 Size; // [rsp+C0h] [rbp+50h]
  signed __int64 v37; // [rsp+C8h] [rbp+58h]

  v5 = a1 + 16;
  v32[0] = a1 + 16;
  v7 = (const char *)(a3 + 16);
  LODWORD(v32[1]) = 0;
  HIDWORD(v32[1]) = v33[3];
  v10 = *(_OWORD *)v32;
  if ( *(_DWORD *)(a3 + 24) )
  {
    v11 = *(_BYTE *)(a3 + 48);
    if ( v11 )
    {
      if ( *(_DWORD *)(a3 + 40) )
      {
        HIDWORD(v32[1]) = v33[3];
        v32[0] = a1 + 16;
        LODWORD(v32[1]) = 0;
        v10 = *(_OWORD *)v32;
      }
      else
      {
        v12 = (const wchar_t *)L"a";
        if ( v11 != 1 )
          v12 = L"m";
        v13 = -1LL;
        v32[0] = (__int64)v12;
        do
          ++v13;
        while ( v12[v13] );
        v32[1] = v13;
        LODWORD(v31) = 0;
        JsonBuilder::AddValue((signed __int64 *)v5, v33, 0, (__int64)v7, (char **)v32, 0xFFu, v31, 0LL);
        v10 = *(_OWORD *)v33;
        *(_OWORD *)(a3 + 32) = *(_OWORD *)v33;
      }
    }
    else
    {
      if ( !_mm_srli_si128(*a4, 8).m128i_u64[0] )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x116,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovSyntheticEvent.h",
          v7);
      if ( !*(_DWORD *)(a3 + 40) )
      {
        v32[0] = (__int64)L"f";
        LODWORD(v31) = 0;
        v32[1] = 1LL;
        JsonBuilder::AddValue((signed __int64 *)v5, v33, 0, (__int64)v7, (char **)v32, 0xFFu, v31, 0LL);
        *(_OWORD *)(a3 + 32) = *(_OWORD *)v33;
      }
      v14 = *a4;
      v32[0] = a4->m128i_i64[0];
      LODWORD(v31) = 0;
      v32[1] = _mm_srli_si128(v14, 8).m128i_u64[0];
      JsonBuilder::AddValue((signed __int64 *)v5, v33, 0, a3 + 32, (char **)v32, 0xFFu, v31, 0LL);
      v10 = *(_OWORD *)v33;
    }
  }
  v15 = *a4;
  v16 = *(_BYTE *)(a3 + 48) == 0;
  v32[0] = v5;
  LODWORD(v32[1]) = 0;
  v17 = *(_OWORD *)v32;
  *(_BYTE *)(a2 + 49) = v16;
  *(_OWORD *)(a2 + 16) = v10;
  *(_BYTE *)(a2 + 48) = a5;
  *(_OWORD *)a2 = v17;
  v32[0] = v5;
  LODWORD(v32[1]) = 0;
  *(_OWORD *)(a2 + 32) = *(_OWORD *)v32;
  *(_DWORD *)(a2 + 50) = 0;
  *(_WORD *)(a2 + 54) = 0;
  if ( *(_QWORD *)a3 != v5 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
  v18 = *(_QWORD *)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
    __int2c();
  v19 = _mm_srli_si128(v15, 8).m128i_u64[0];
  if ( v19 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  v20 = *(unsigned int *)(v5 + 8);
  Size = 2LL * (unsigned int)v19;
  v35 = v20 + ((unsigned __int64)(Size + 15) >> 2);
  if ( v35 + 2 <= (unsigned int)v20 )
    std::_Xlength_error("JsonBuilder - too much data");
  JsonInternal::PodVector<unsigned int>::reserve(v5, (unsigned int)(v35 + 2));
  v21 = (const void *)v15.m128i_i64[0];
  *(_DWORD *)(v5 + 8) = v35 + 2;
  v22 = *(_QWORD *)v5;
  v37 = v22;
  v23 = (*(_DWORD *)(*(_QWORD *)v5 + 4 * v20 + 4) ^ v19) & 0xFFFFFF;
  *(_DWORD *)(v22 + 4 * v20) = 0;
  *(_DWORD *)(v22 + 4 * v20 + 4) ^= v23;
  *(_BYTE *)(v22 + 4 * v20 + 7) = (a5 != 1) - 2;
  if ( v18 != *(_QWORD *)v5 && v18 < v15.m128i_i64[0] && v15.m128i_i64[0] < v18 + 4 * v20 )
    v21 = (const void *)(*(_QWORD *)v5 + v15.m128i_i64[0] - v18);
  memcpy_0((void *)(v22 + 12 + 4 * v20), v21, Size);
  v32[0] = v5;
  *(_DWORD *)(v37 + 4 * v20 + 8) = v35;
  v24 = *(int **)v5;
  LODWORD(v32[1]) = v20;
  v25 = *(_OWORD *)v32;
  v26 = *v24;
  v24[v35 + 1] &= 0xFF000000;
  v24[v35] = v26;
  HIBYTE(v24[v35 + 1]) = -3;
  *v24 = v35;
  v27 = *(unsigned int *)(a3 + 8);
  v28 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v27 + 8);
  *(_DWORD *)(*(_QWORD *)v5 + 4 * v27 + 8) = v20;
  v29 = *(_QWORD *)v5;
  *(_DWORD *)(v29 + 4 * v20) = *(_DWORD *)(*(_QWORD *)v5 + 4 * v28);
  result = a2;
  *(_DWORD *)(v29 + 4 * v28) = v20;
  *(_OWORD *)a2 = v25;
  return result;
}
