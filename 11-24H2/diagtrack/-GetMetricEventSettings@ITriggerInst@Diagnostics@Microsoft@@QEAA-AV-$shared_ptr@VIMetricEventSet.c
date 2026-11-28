/*
 * XREFs of ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AE698
 * Callers:
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x180012A68 (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18013D4FC (-GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180169128 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BC1AC (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x1800AE71C (-ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF550 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMetricEventSettings(
        Microsoft::Diagnostics::ITriggerInst *this,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( Microsoft::Diagnostics::ITriggerInst::ContainsInlineMetricData(this, 0LL) )
  {
    try
    {
      Microsoft::Diagnostics::ITriggerInst::GetInlineMetricEventSettings(this);
      result = v2;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x46C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        v6);
      v2 = a2;
      goto LABEL_4;
    }
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475150, 0LL, 0LL) )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v2,
      (_QWORD *)this + 108);
    return v2;
  }
  else
  {
LABEL_4:
    *v2 = 0LL;
    v2[1] = 0LL;
    return v2;
  }
  return result;
}
