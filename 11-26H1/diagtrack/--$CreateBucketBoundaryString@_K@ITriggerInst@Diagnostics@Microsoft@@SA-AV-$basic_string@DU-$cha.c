/*
 * XREFs of ??$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802E5D78
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1801416B4 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x1801DCE34 (--$_Integral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@_.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::CreateBucketBoundaryString<unsigned __int64>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(a2, &v8, a3, a4) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDB,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\TriggerInst.h",
      (const char *)0x87C52615LL,
      v6);
  std::_Integral_to_string<char,unsigned __int64>(a1, v8);
  return a1;
}
