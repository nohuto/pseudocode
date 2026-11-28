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
  v1 = byte_14022DDA0 | 2;
  byte_14022DDA0 = v1;
  if ( (v1 & 1) == 0 )
  {
    byte_14022DDA0 = v1 | 1;
    NetioInsertWorkQueue(&unk_14022E228, &unk_14022DD90);
  }
  KeReleaseSpinLock(&RssReassignmentLock, v0);
}
