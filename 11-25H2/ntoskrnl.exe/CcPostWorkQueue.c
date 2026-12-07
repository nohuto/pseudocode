/*
 * XREFs of CcPostWorkQueue
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcNotifyOfMappedWrite
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CcRepostToSynchronousLazywriter
 *     CcScheduleReadAheadNuma
 * Callees:
 *     CcPostWorkQueueCachemapUninit
 *     CcPostWorkQueueRegular
 */

void __fastcall CcPostWorkQueue(__int64 *a1, __int64 a2)
{
  if ( a1[19] + 120 == a2 )
  {
    CcPostWorkQueueCachemapUninit(a1, a2);
  }
  else
  {
    CcPostWorkQueueRegular((__int64)a1, a2);
  }
}
