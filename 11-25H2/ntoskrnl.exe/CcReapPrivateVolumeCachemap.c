/*
 * XREFs of CcReapPrivateVolumeCachemap
 * Callers:
 *     CcReapPrivateVolumeCachemapWorkerThread
 * Callees:
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcIsDirtyCachemapListEmptyForVolume
 *     CcPostDeferredWrites
 *     DbgPrintEx
 *     KeSetEvent
 */

void __fastcall CcReapPrivateVolumeCachemap(_KEVENT *P)
{
  struct _LIST_ENTRY *Flink; // rsi

  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcReapPrivateVolumeCachemap: Delete Processing PVCM, VCM:%p(vid:%2lx), PVCM:%p(vid:%2lx)\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P[1].Header.WaitListHead.Blink,
    HIDWORD(P[1].Header.WaitListHead.Blink[13].Flink),
    P,
    P[1].Header.LockNV);
  Flink = P[1].Header.WaitListHead.Flink;
  if ( BYTE5(P[48].Header.WaitListHead.Blink) && BYTE4(P[51].Header.WaitListHead.Flink) )
  {
    KeSetEvent(P + 35, 0, 0);
  }
  while ( P[25].Header.WaitListHead.Flink != &P[25].Header.WaitListHead
       || !CcIsDirtyCachemapListEmptyForVolume((__int64)P) )
  {
    CcDeleteSectionsForPartition((_QWORD **)&P[26].Header.WaitListHead.Blink, (__int64)Flink);
    CcDeleteSectionsForPartition(&P[25].Header.WaitListHead, (__int64)Flink);
  }
  CcPostDeferredWrites((__int64)Flink, (__int64)P);
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcReapPrivateVolumeCachemap: PVCM:%p(vid:%2lx) - All lists processed, deleting PVCM\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    P[1].Header.LockNV);
  CcDeletePrivateVolumeCacheMap((char *)P);
}
