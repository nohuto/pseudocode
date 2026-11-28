/*
 * XREFs of ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802B7E38
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF590 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7D4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@N@Z @ 0x180080A30 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@N@Z.c)
 *     ?ConvertTo@?$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z @ 0x180118C9C (-ConvertTo@-$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ITriggerInst::CreateBucketBoundaryString<double>(char *Buffer, __int64 a2)
{
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  double v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0.0;
  if ( !JsonImplementType<double>::ConvertTo(a2, &v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      219LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\TriggerInst.h",
      (const char *)0x87C52615LL,
      v4);
  std::to_string(Buffer, v6);
  return Buffer;
}
