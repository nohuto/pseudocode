/*
 * XREFs of ??$_Construct_in_place@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAUAggregateEventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800B2ADC
 * Callers:
 *     ??$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B27B8 (--$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAggreg.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B296C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::AggregateEventMetadata,>(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  memset_0(this, 0, 0x78uLL);
  return Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata(this);
}
