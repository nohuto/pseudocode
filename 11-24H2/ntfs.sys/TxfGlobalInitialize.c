/*
 * XREFs of TxfGlobalInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     memset
 *     TxfCreateCCORCTableForDoAddNameWork
 *     TxfCreateCCORCTableForDoRemoveNameWork
 *     TxfCreateCCORCTableForRedoAddTxfId
 *     TxfCreateCCORCTableForRedoCreateNewFile
 *     TxfCreateCCORCTableForSetShortNameWork
 */

char TxfGlobalInitialize()
{
  _KEVENT *v0; // rbx

  v0 = (_KEVENT *)TxfData;
  memset((char *)TxfData + 4, 0, 0xCCuLL);
  v0->Header.Lock = 13633296;
  ExInitializeLookasideListEx(&TransObjectLookasideList, 0LL, 0LL, PoolType, 1u, 0x1C8uLL, 'rtxT', 0);
  ExInitializeLookasideListEx(&TxfTransSyncLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0xD0uLL, 'stxT', 0);
  ExInitializeLookasideListEx(&TxfFcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xA0uLL, 'cfxT', 0);
  ExInitializeLookasideListEx(&TxfLargeFcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xF0uLL, 'flxT', 0);
  ExInitializeLookasideListEx(&TxfFcbExtensionLookasideList, 0LL, 0LL, PoolType, 1u, 0x50uLL, 'efxT', 0);
  ExInitializeLookasideListEx(&TxfDefaultReaderSectionLookasideList, 0LL, 0LL, PoolType, 1u, 0x10uLL, 'rdxT', 0);
  ExInitializeLookasideListEx(&TxfFoLookasideList, 0LL, 0LL, PoolType, 1u, 0x48uLL, 'ofxT', 0);
  ExInitializeLookasideListEx(&TxfIsoSnapshotLookasideList, 0LL, 0LL, PoolType, 1u, 0x40uLL, 'sixT', 0);
  ExInitializeLookasideListEx(&TxfVscbLookasideList, 0LL, 0LL, PoolType, 1u, 0x138uLL, 'lvxT', 0);
  ExInitializeLookasideListEx(&TxfVscbFileSizesLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 'fvxT', 0);
  ExInitializeLookasideListEx(&TxfFcbInfoLookasideList, 0LL, 0LL, PoolType, 1u, 0x50uLL, 'ifxT', 0);
  ExInitializeLookasideListEx(&TxfFcbCleanupLookasideList, 0LL, 0LL, PoolType, 1u, 0x48uLL, 'lfxT', 0);
  ExInitializeLookasideListEx(&TxfDeletedLinkLookasideList, 0LL, 0LL, PoolType, 1u, 0x28uLL, 'ldxT', 0);
  ExInitializeLookasideListEx(&TxfFcbQuotaInfoLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 'qfxT', 0);
  ExInitializeLookasideListEx(&TxfVscbQuotaInfoLookasideList, 0LL, 0LL, PoolType, 1u, 0x20uLL, 'qfxT', 0);
  ExInitializeLookasideListEx(&TxfQuotaControlLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 'qfxT', 0);
  ExInitializeLookasideListEx(&TxfTransCancelListLookasideList, 0LL, 0LL, PoolType, 1u, 0x20uLL, 'ctxT', 0);
  ExInitializeLookasideListEx(&TxfCancelLsnLookasideList, 0LL, 0LL, PoolType, 1u, 0x20uLL, 'slxT', 0);
  ExInitializeLookasideListEx(&TxfSavepointLookasideList, 0LL, 0LL, PoolType, 1u, 0x30uLL, 'psxT', 0);
  ExInitializeLookasideListEx(&TxfTopsRangeEntryLookasideList, 0LL, 0LL, PoolType, 1u, 0x60uLL, 'erxT', 0);
  v0[3].Header.Lock = 1;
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
