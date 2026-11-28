/*
 * XREFs of ??0?$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z @ 0x18016E45C
 * Callers:
 *     ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0 (--0-$atomic@K@std@@QEAA@K@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ??0?$atomic@H@std@@QEAA@H@Z @ 0x18018305C (--0-$atomic@H@std@@QEAA@H@Z.c)
 *     ??0?$atomic@W4PO_BATTERY_LEVEL@@@std@@QEAA@W4PO_BATTERY_LEVEL@@@Z @ 0x1801F6598 (--0-$atomic@W4PO_BATTERY_LEVEL@@@std@@QEAA@W4PO_BATTERY_LEVEL@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Atomic_integral_facade<unsigned long>::_Atomic_integral_facade<unsigned long>(
        _DWORD *a1,
        _DWORD *a2)
{
  *a1 = *a2;
  return a1;
}
