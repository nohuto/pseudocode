/*
 * XREFs of ?GetMetricDatapointValueName@TriggerAggregator@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VFieldAggregationMode@23@@Z @ 0x1800166E8
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800147D4 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180199DEC (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::GetMetricDatapointValueName(
        _OWORD *a1,
        unsigned __int8 a2)
{
  __int128 v2; // xmm0
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 6u )
  {
    switch ( a2 )
    {
      case 7u:
        v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricHistogramBucketsDatapointValueName;
        goto LABEL_19;
      case 8u:
      case 9u:
        v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricCountDatapointValueName;
        goto LABEL_19;
      case 0xAu:
        v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricMinuteMaskValueName;
        goto LABEL_19;
    }
    goto LABEL_20;
  }
  switch ( a2 )
  {
    case 6u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricMaxDatapointValueName;
      goto LABEL_19;
    case 1u:
    case 2u:
    case 3u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricGaugeDatapointValueName;
      goto LABEL_19;
    case 4u:
      v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricSumDatapointValueName;
      goto LABEL_19;
  }
  if ( a2 != 5 )
  {
LABEL_20:
    v4 = wil::verify_hresult<long>(2147942487LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TriggerAggregator.h",
      (const char *)v4,
      v5);
  }
  v2 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_metricMinDatapointValueName;
LABEL_19:
  *a1 = v2;
  return a1;
}
