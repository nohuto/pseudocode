/*
 * XREFs of DbgkpWerFreePool
 * Callers:
 *     DbgkCaptureLiveKernelDump
 *     DbgkpWerCleanupContext
 *     DbgkWerAddSecondaryData
 *     DbgkWerCaptureLiveKernelDump2
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall DbgkpWerFreePool(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'WgbD');
  }
}
