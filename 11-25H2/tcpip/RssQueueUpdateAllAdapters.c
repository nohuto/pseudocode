/*
 * XREFs of RssQueueUpdateAllAdapters @ 0x1402855F8
 * Callers:
 *     RssControlSetGlobalConfig @ 0x14025E370 (RssControlSetGlobalConfig.c)
 * Callees:
 *     <none>
 */

void RssQueueUpdateAllAdapters()
{
  KIRQL v0; // bl
  char v1; // dl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  v1 = byte_14022DCC0 | 2;
  byte_14022DCC0 = v1;
  if ( (v1 & 1) == 0 )
  {
    byte_14022DCC0 = v1 | 1;
    NetioInsertWorkQueue(&unk_14022E128, &unk_14022D998);
  }
  KeReleaseSpinLock(&RssReassignmentLock, v0);
}
