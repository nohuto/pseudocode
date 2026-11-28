/*
 * XREFs of ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x18012AFC4
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFDC4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180112CE4 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180169128 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ??0DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180294DF4 (--0DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x68uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *a1 = v2;
  return a1;
}
