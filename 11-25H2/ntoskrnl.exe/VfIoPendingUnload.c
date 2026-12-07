/*
 * XREFs of VfIoPendingUnload
 * Callers:
 *     VfIoPendingEntry
 * Callees:
 *     ExFreePoolWithTag
 *     PpvUtilInit
 */

void VfIoPendingUnload()
{
  PpvUtilInit(0);
  if ( VfForcedPendingLog )
  {
    ExFreePoolWithTag(VfForcedPendingLog, 0);
    VfForcedPendingLog = 0LL;
  }
}
