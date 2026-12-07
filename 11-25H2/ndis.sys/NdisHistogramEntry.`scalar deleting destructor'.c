/*
 * XREFs of ??_GNdisHistogramEntry@@QEAAPEAXI@Z
 * Callers:
 *     ndisAllocateHistogramEntry
 *     ndisHistogramDeleteAllEntries
 * Callees:
 *     ?reset@?$unique_ptr@VKHistogram@@U?$default_delete@VKHistogram@@@wistd@@@wistd@@QEAAXPEAVKHistogram@@@Z
 */

void **__fastcall NdisHistogramEntry::`scalar deleting destructor'(void **P)
{
  wistd::unique_ptr<KHistogram,wistd::default_delete<KHistogram>>::reset(P + 4, 0LL);
  if ( P )
  {
    ExFreePoolWithTag(P, 'ehDN');
  }
  return P;
}
