/*
 * XREFs of ??_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED498
 * Callers:
 *     ??1?$unique_ptr@VTriggerAggregator@Diagnostics@Microsoft@@U?$default_delete@VTriggerAggregator@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC0B8 (--1-$unique_ptr@VTriggerAggregator@Diagnostics@Microsoft@@U-$default_delete@VTriggerAggregator@D.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D06B8 (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TriggerAggregator *__fastcall Microsoft::Diagnostics::TriggerAggregator::`scalar deleting destructor'(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator(this);
  operator delete(this, (const struct std::nothrow_t *)0x720);
  return this;
}
