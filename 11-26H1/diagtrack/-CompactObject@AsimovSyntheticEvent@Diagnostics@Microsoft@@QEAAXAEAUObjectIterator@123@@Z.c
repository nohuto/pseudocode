/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180061B94
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@@Z @ 0x1800B63A8 (-AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEA.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8B5C (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x180125468 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014C9F0 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801979B0 (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801A41F8 (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180272578 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1802AFCC8 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE2B8 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802DE558 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        __m128i *a2)
{
  char *v2; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int *k; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int *m; // rax
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int *i; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int *j; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // ebp
  __int64 v31; // r8
  unsigned __int64 v32; // rdi
  __int64 v33; // rcx
  unsigned __int64 v34; // r8
  unsigned int v35; // eax
  __int64 v36; // rax
  __m128i v37; // [rsp+20h] [rbp-28h]

  v2 = (char *)this + 16;
  if ( *((_DWORD *)this + 276) )
  {
    if ( a2[2].m128i_i32[2] )
    {
      v17 = a2[2].m128i_i64[0];
      if ( !*(_DWORD *)(v17 + 8) )
        goto LABEL_32;
      v18 = a2[2].m128i_u32[2];
      v19 = *(_QWORD *)v17;
      if ( *(_BYTE *)(*(_QWORD *)v17 + 4 * v18 + 7) < 0xFEu )
      {
        LODWORD(v23) = 0;
        LODWORD(v20) = 0;
      }
      else
      {
        v20 = *(unsigned int *)(v19
                              + 4LL
                              * ((unsigned int)v18 + ((2 * (*(_DWORD *)(v19 + 4 * v18 + 4) & 0xFFFFFFu) + 15) >> 2)));
        for ( i = (unsigned int *)(v19 + 4 * v20); *((_BYTE *)i + 7) == 0xFD; i = (unsigned int *)(v19 + 4 * v22) )
        {
          v22 = *i;
          LODWORD(v20) = v22;
        }
        LODWORD(v23) = 0;
      }
      v24 = a2[2].m128i_u32[2];
      v25 = *(_QWORD *)v17;
      if ( *(_BYTE *)(v25 + 4 * v24 + 7) >= 0xFEu )
      {
        v23 = *(unsigned int *)(v25 + 4LL * *(unsigned int *)(v25 + 4 * v24 + 8));
        for ( j = (unsigned int *)(v25 + 4 * v23); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v25 + 4 * v36) )
        {
          v36 = *j;
          LODWORD(v23) = v36;
        }
      }
      if ( (_DWORD)v20 == (_DWORD)v23 )
      {
LABEL_32:
        if ( *(_BYTE *)(*(_QWORD *)a2[2].m128i_i64[0] + 4LL * a2[2].m128i_u32[2] + 7) == 0xFF )
        {
          v27 = std::_WChar_traits<wchar_t>::length(L"m");
          v29 = a2[2].m128i_u32[2];
          v30 = v27;
          v32 = *(_DWORD *)(v31 + 4 * v29 + 4) & 0xFFFFFF;
          v33 = v31 + 4 * (v29 + 3);
          v34 = (unsigned int)v32;
          if ( v27 < v32 )
            v34 = v27;
          if ( (unsigned int)_o__wcsnicmp(v33, v28, v34) || (_DWORD)v32 != v30 )
          {
            if ( (Microsoft::Diagnostics::AsimovSyntheticEvent *)a2[2].m128i_i64[0] != (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)this + 16) )
              __int2c();
            v35 = _mm_cvtsi128_si32(_mm_srli_si128(a2[2], 8));
            if ( !v35 )
              __int2c();
            v37.m128i_i64[0] = (__int64)v2;
            v37.m128i_i32[2] = 0;
            *(_BYTE *)(*((_QWORD *)this + 2) + 4LL * v35 + 7) = -3;
            a2[2] = v37;
          }
        }
      }
    }
    if ( a2[3].m128i_i8[1] )
    {
      v5 = a2[1].m128i_i64[0];
      if ( !*(_DWORD *)(v5 + 8) )
        goto LABEL_13;
      v6 = a2[1].m128i_u32[2];
      v7 = *(_QWORD *)v5;
      if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v6 + 7) < 0xFEu )
      {
        LODWORD(v10) = 0;
        LODWORD(v8) = 0;
      }
      else
      {
        v8 = *(unsigned int *)(v7
                             + 4LL * ((unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2)));
        for ( k = (unsigned int *)(v7 + 4 * v8); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(v7 + 4 * v15) )
        {
          v15 = *k;
          LODWORD(v8) = v15;
        }
        LODWORD(v10) = 0;
      }
      v11 = a2[1].m128i_u32[2];
      v12 = *(_QWORD *)v5;
      if ( *(_BYTE *)(v12 + 4 * v11 + 7) >= 0xFEu )
      {
        v10 = *(unsigned int *)(v12 + 4LL * *(unsigned int *)(v12 + 4 * v11 + 8));
        for ( m = (unsigned int *)(v12 + 4 * v10); *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)(v12 + 4 * v16) )
        {
          v16 = *m;
          LODWORD(v10) = v16;
        }
      }
      if ( (_DWORD)v8 == (_DWORD)v10 )
      {
LABEL_13:
        if ( (Microsoft::Diagnostics::AsimovSyntheticEvent *)a2[1].m128i_i64[0] != (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)this + 16) )
          __int2c();
        v14 = _mm_cvtsi128_si32(_mm_srli_si128(a2[1], 8));
        if ( !v14 )
          __int2c();
        v37.m128i_i64[0] = (__int64)v2;
        v37.m128i_i32[2] = 0;
        *(_BYTE *)(*((_QWORD *)this + 2) + 4LL * v14 + 7) = -3;
        a2[1] = v37;
      }
    }
    v37.m128i_i64[0] = (__int64)v2;
    v37.m128i_i32[2] = 0;
    *a2 = v37;
  }
}
