/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040250
 * Callers:
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004E978 (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18011930C (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180188A60 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        _OWORD *a1,
        unsigned int *a2,
        __int64 a3,
        char **a4,
        char **a5)
{
  char *v8; // rbp
  unsigned int v9; // r15d
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  __int64 v12; // r12
  size_t v13; // r8
  unsigned int v14; // esi
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  _OWORD *result; // rax
  __int128 v22; // [rsp+20h] [rbp-58h]
  unsigned __int64 v24; // [rsp+88h] [rbp+10h]
  __int64 v25; // [rsp+90h] [rbp+18h]

  v8 = *a5;
  v9 = 2 * *((_DWORD *)a5 + 2);
  if ( *(unsigned int **)a3 != a2 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)a2);
  v10 = *(unsigned int *)(a3 + 8);
  v11 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v10 + 7) < 0xFEu )
    __int2c();
  if ( (unsigned __int64)a4[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v9 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v12 = a2[2];
  v25 = *((unsigned int *)a4 + 2);
  v13 = 2 * v25;
  v14 = v12 + ((unsigned __int64)(2 * v25 + 15) >> 2) + (((unsigned __int64)v9 + 3) >> 2);
  if ( v14 <= (unsigned int)v12 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( a2[3] < v14 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(a2, v14);
    v13 = 2 * v25;
  }
  a2[2] = v14;
  v15 = *(_QWORD *)a2;
  v24 = v15;
  v16 = *a4;
  v17 = (v25 ^ *(_DWORD *)(*(_QWORD *)a2 + 4 * v12 + 4)) & 0xFFFFFF;
  *(_DWORD *)(v15 + 4 * v12) = 0;
  *(_DWORD *)(v15 + 4 * v12 + 4) ^= v17;
  *(_BYTE *)(v15 + 4 * v12 + 7) = -11;
  v18 = *(_QWORD *)a2;
  if ( v11 != *(_QWORD *)a2 && v11 < (unsigned __int64)v16 && (unsigned __int64)v16 < v11 + 4 * v12 )
    v16 += v18 - v11;
  memcpy_0((void *)(v15 + 4 * v12 + 12), v16, v13);
  *(_DWORD *)(v24 + 4 * v12 + 8) = v9;
  if ( v8 )
  {
    if ( v11 != v18 && v11 < (unsigned __int64)v8 && (unsigned __int64)v8 < v11 + 4 * v12 )
      v8 += v18 - v11;
    memcpy_0(
      (void *)(*(_QWORD *)a2 + 4LL * ((unsigned int)v12 + (unsigned int)((unsigned __int64)(2 * v25 + 15) >> 2))),
      v8,
      v9);
  }
  *(_QWORD *)&v22 = a2;
  DWORD2(v22) = v12;
  v19 = *(unsigned int *)(*(_QWORD *)a2 + 4 * v10 + 8);
  *(_DWORD *)(*(_QWORD *)a2 + 4 * v10 + 8) = v12;
  v20 = *(_QWORD *)a2;
  *(_DWORD *)(v20 + 4 * v12) = *(_DWORD *)(*(_QWORD *)a2 + 4 * v19);
  result = a1;
  *(_DWORD *)(v20 + 4 * v19) = v12;
  *a1 = v22;
  return result;
}
