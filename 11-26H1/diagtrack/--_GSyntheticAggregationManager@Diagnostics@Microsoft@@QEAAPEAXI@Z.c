/*
 * XREFs of ??_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242DA4
 * Callers:
 *     ??1?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F81D0 (--1-$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U-$default_delete@VSynthetic.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180272530 (--1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::SyntheticAggregationManager *__fastcall Microsoft::Diagnostics::SyntheticAggregationManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::SyntheticAggregationManager *this)
{
  Microsoft::Diagnostics::SyntheticAggregationManager::~SyntheticAggregationManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
