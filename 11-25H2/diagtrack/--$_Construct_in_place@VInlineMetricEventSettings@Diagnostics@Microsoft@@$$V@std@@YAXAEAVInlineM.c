/*
 * XREFs of ??$_Construct_in_place@VInlineMetricEventSettings@Diagnostics@Microsoft@@$$V@std@@YAXAEAVInlineMetricEventSettings@Diagnostics@Microsoft@@@Z @ 0x18018E4C0
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF590 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::InlineMetricEventSettings,>(_QWORD *a1)
{
  void **result; // rax

  result = &Microsoft::Diagnostics::InlineMetricEventSettings::`vftable';
  *a1 = &Microsoft::Diagnostics::InlineMetricEventSettings::`vftable';
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  return result;
}
