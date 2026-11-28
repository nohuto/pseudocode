/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18004B9D4
 * Callers:
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D8CC (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049F30 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@@Z @ 0x18004CFE8 (-AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEA.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800CF7E4 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015F100 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180165E58 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801661D4 (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180228A80 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180228D68 (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180272050 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180295500 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AB854 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802ABB30 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        __m128i *a2)
{
  __int64 v4; // r10
  unsigned __int32 *v5; // rax
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int *v14; // r8
  unsigned int v15; // eax
  __int64 v16; // r9
  unsigned __int32 *v17; // r8
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int *v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int *v26; // r9
  __int64 v27; // rdi
  __int64 *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int64 v31; // rdi
  __int64 v32; // r8
  unsigned int v33; // eax
  __m128i v34; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 276) )
  {
    if ( !a2[2].m128i_i32[2] )
      goto LABEL_3;
    v16 = a2[2].m128i_i64[0];
    v17 = &a2[2].m128i_u32[2];
    v18 = *(_DWORD *)(v16 + 8);
    if ( v18 && (v19 = *v17, v20 = *(_QWORD *)v16, *(_BYTE *)(*(_QWORD *)v16 + 4 * v19 + 7) >= 0xFEu) )
    {
      v21 = (unsigned int *)(v20
                           + 4LL * ((unsigned int)v19 + ((2 * (*(_DWORD *)(v20 + 4 * v19 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v22 = *v21;
        v21 = (unsigned int *)(v20 + 4 * v22);
      }
      while ( *((_BYTE *)v21 + 7) == 0xFD );
      LODWORD(v23) = 0;
    }
    else
    {
      LODWORD(v23) = 0;
      LODWORD(v22) = 0;
      if ( !v18 )
        goto LABEL_31;
    }
    v24 = *v17;
    v25 = *(_QWORD *)v16;
    if ( *(_BYTE *)(*(_QWORD *)v16 + 4 * v24 + 7) >= 0xFEu )
    {
      v26 = (unsigned int *)(v25 + 4LL * *(unsigned int *)(v25 + 4 * v24 + 8));
      do
      {
        v23 = *v26;
        v26 = (unsigned int *)(v25 + 4 * v23);
      }
      while ( *((_BYTE *)v26 + 7) == 0xFD );
    }
    if ( (_DWORD)v22 != (_DWORD)v23 )
    {
LABEL_3:
      if ( !a2[3].m128i_i8[1] )
      {
LABEL_19:
        v34.m128i_i32[2] = 0;
        v34.m128i_i64[0] = (__int64)this + 16;
        *a2 = v34;
        return;
      }
      v4 = a2[1].m128i_i64[0];
      v5 = &a2[1].m128i_u32[2];
      v6 = *(_DWORD *)(v4 + 8);
      if ( v6 && (v7 = *v5, v8 = *(_QWORD *)v4, *(_BYTE *)(*(_QWORD *)v4 + 4 * v7 + 7) >= 0xFEu) )
      {
        v9 = (unsigned int *)(v8
                            + 4LL * ((unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v10 = *v9;
          v9 = (unsigned int *)(v8 + 4 * v10);
        }
        while ( *((_BYTE *)v9 + 7) == 0xFD );
        v5 = &a2[1].m128i_u32[2];
        LODWORD(v11) = 0;
      }
      else
      {
        LODWORD(v11) = 0;
        LODWORD(v10) = 0;
        if ( !v6 )
        {
LABEL_14:
          if ( (Microsoft::Diagnostics::AsimovSyntheticEvent *)a2[1].m128i_i64[0] != (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)this + 16) )
            __int2c();
          v15 = _mm_cvtsi128_si32(_mm_srli_si128(a2[1], 8));
          if ( !v15 )
            __int2c();
          v34.m128i_i32[2] = 0;
          v34.m128i_i64[0] = (__int64)this + 16;
          *(_BYTE *)(*((_QWORD *)this + 2) + 4LL * v15 + 7) = -3;
          a2[1] = v34;
          goto LABEL_19;
        }
      }
      v12 = *v5;
      v13 = *(_QWORD *)v4;
      if ( *(_BYTE *)(*(_QWORD *)v4 + 4 * v12 + 7) >= 0xFEu )
      {
        v14 = (unsigned int *)(v13 + 4LL * *(unsigned int *)(v13 + 4 * v12 + 8));
        do
        {
          v11 = *v14;
          v14 = (unsigned int *)(v13 + 4 * v11);
        }
        while ( *((_BYTE *)v14 + 7) == 0xFD );
      }
      if ( (_DWORD)v10 != (_DWORD)v11 )
        goto LABEL_19;
      goto LABEL_14;
    }
LABEL_31:
    v27 = *v17;
    v28 = (__int64 *)a2[2].m128i_i64[0];
    v29 = *v28;
    if ( *(_BYTE *)(*v28 + 4 * v27 + 7) == 0xFF )
    {
      v30 = v29 + 12 + 4 * v27;
      v31 = *(_DWORD *)(v29 + 4 * v27 + 4) & 0xFFFFFF;
      v32 = 1LL;
      if ( v31 <= 1 )
        v32 = (unsigned int)v31;
      if ( (unsigned int)_o__wcsnicmp(v30, L"m", v32) || (_DWORD)v31 != 1 )
      {
        if ( (Microsoft::Diagnostics::AsimovSyntheticEvent *)a2[2].m128i_i64[0] != (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)this + 16) )
          __int2c();
        v33 = _mm_cvtsi128_si32(_mm_srli_si128(a2[2], 8));
        if ( !v33 )
          __int2c();
        v34.m128i_i32[2] = 0;
        v34.m128i_i64[0] = (__int64)this + 16;
        *(_BYTE *)(*((_QWORD *)this + 2) + 4LL * v33 + 7) = -3;
        a2[2] = v34;
      }
    }
    goto LABEL_3;
  }
}
