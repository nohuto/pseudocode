/*
 * XREFs of CmSiGetMemoryAllocationGranularity
 * Callers:
 *     HvpDetermineFinalViewReservationEnd
 *     HvpViewMapCreateViewsForRegion
 *     HvpViewMapPromoteRangeToMapping
 * Callees:
 *     <none>
 */

__int64 CmSiGetMemoryAllocationGranularity()
{
  return 0x10000LL;
}
