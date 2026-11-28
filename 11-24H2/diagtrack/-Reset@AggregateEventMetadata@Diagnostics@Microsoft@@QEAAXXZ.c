/*
 * XREFs of ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801270A4
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFDC4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180127114 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012714C (--0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801271C0 (--4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateEventMetadata::Reset(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  __int64 v2; // rax
  _BYTE v3[128]; // [rsp+20h] [rbp-98h] BYREF

  memset_0(v3, 0, 0x78uLL);
  v2 = Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata((Microsoft::Diagnostics::AggregateEventMetadata *)v3);
  Microsoft::Diagnostics::AggregateEventMetadata::operator=(this, v2);
  Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata((Microsoft::Diagnostics::AggregateEventMetadata *)v3);
}
