/*
 * XREFs of TxfGlobalInitialize @ 0x14010BB68
 * Callers:
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x14010C304 (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x140113DA8 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x140113FC4 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1401141DC (TxfCreateCCORCTableForRedoCreateNewFile.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1401143C8 (TxfCreateCCORCTableForSetShortNameWork.c)
 */

__int64 TxfGlobalInitialize()
{
  struct _KEVENT *v0; // rbx

  v0 = (struct _KEVENT *)TxfData;
  memset((char *)TxfData + 4, 0, 0xCCuLL);
  v0->Header.LockNV = 13633296;
  ExInitializeLookasideListEx(&TransObjectLookasideList, 0LL, 0LL, PoolType, 1u, 0x1C8uLL, 0x72747854u, 0);
  ExInitializeLookasideListEx(&TxfTransSyncLookasideList, 0LL, 0LL, (POOL_TYPE)512, 1u, 0xD0uLL, 0x73747854u, 0);
  ExInitializeLookasideListEx(&TxfFcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xA0uLL, 0x63667854u, 0);
  ExInitializeLookasideListEx(&TxfLargeFcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xF0uLL, 0x666C7854u, 0);
  ExInitializeLookasideListEx(&TxfFcbExtensionLookasideList, 0LL, 0LL, PoolType, 1u, 0x50uLL, 0x65667854u, 0);
  ExInitializeLookasideListEx(&TxfDefaultReaderSectionLookasideList, 0LL, 0LL, PoolType, 1u, 0x10uLL, 0x72647854u, 0);
  ExInitializeLookasideListEx(&TxfFoLookasideList, 0LL, 0LL, PoolType, 1u, 0x48uLL, 0x6F667854u, 0);
  ExInitializeLookasideListEx(&TxfIsoSnapshotLookasideList, 0LL, 0LL, PoolType, 1u, 0x40uLL, 0x73697854u, 0);
  ExInitializeLookasideListEx(&TxfVscbLookasideList, 0LL, 0LL, PoolType, 1u, 0x138uLL, 0x6C767854u, 0);
  ExInitializeLookasideListEx(&TxfVscbFileSizesLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 0x66767854u, 0);
  ExInitializeLookasideListEx(&TxfFcbInfoLookasideList, 0LL, 0LL, PoolType, 1u, 0x50uLL, 0x69667854u, 0);
  ExInitializeLookasideListEx(&TxfFcbCleanupLookasideList, 0LL, 0LL, PoolType, 1u, 0x48uLL, 0x6C667854u, 0);
  ExInitializeLookasideListEx(&TxfDeletedLinkLookasideList, 0LL, 0LL, PoolType, 1u, 0x28uLL, 0x6C647854u, 0);
  ExInitializeLookasideListEx(&TxfFcbQuotaInfoLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 0x71667854u, 0);
  ExInitializeLookasideListEx(&TxfVscbQuotaInfoLookasideList, 0LL, 0LL, PoolType, 1u, 0x20uLL, 0x71667854u, 0);
  ExInitializeLookasideListEx(&TxfQuotaControlLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 0x71667854u, 0);
  ExInitializeLookasideListEx(&TxfTransCancelListLookasideList, 0LL, 0LL, PoolType, 1u, 0x20uLL, 0x63747854u, 0);
  ExInitializeLookasideListEx(&TxfCancelLsnLookasideList, 0LL, 0LL, PoolType, 1u, 0x20uLL, 0x736C7854u, 0);
  ExInitializeLookasideListEx(&TxfSavepointLookasideList, 0LL, 0LL, PoolType, 1u, 0x30uLL, 0x70737854u, 0);
  ExInitializeLookasideListEx(&TxfTopsRangeEntryLookasideList, 0LL, 0LL, PoolType, 1u, 0x60uLL, 0x65727854u, 0);
  v0[3].Header.LockNV = 1;
  v0[3].Header.WaitListHead.Flink = 0LL;
  LODWORD(v0[3].Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(v0 + 4, SynchronizationEvent, 0);
  *(_QWORD *)&v0[2].Header.Lock = 0LL;
  v0[1].Header.WaitListHead.Blink = (_LIST_ENTRY *)TxfDelayedWorkItemRoutine;
  *(_QWORD *)&v0[1].Header.Lock = 0LL;
  v0[2].Header.WaitListHead.Blink = &v0[2].Header.WaitListHead;
  v0[2].Header.WaitListHead.Flink = &v0[2].Header.WaitListHead;
  TxfCreateCCORCTableForRedoCreateNewFile();
  TxfCreateCCORCTableForRedoAddTxfId();
  TxfCreateCCORCTableForDoAddNameWork();
  TxfCreateCCORCTableForSetShortNameWork();
  return TxfCreateCCORCTableForDoRemoveNameWork();
}
