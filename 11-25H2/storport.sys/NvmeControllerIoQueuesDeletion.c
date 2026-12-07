/*
 * XREFs of NvmeControllerIoQueuesDeletion
 * Callers:
 *     NvmeControllerPowerDown
 *     NvmeControllerStop
 * Callees:
 *     NvmeControllerCancelIoPollingTimerForCompletionQueue
 *     NvmeControllerIoCompletionQueueDelete
 *     NvmeControllerIoSubmissionQueueDelete
 *     NvmeControllerWaitForOutstandingIoComplete
 */

__int64 __fastcall NvmeControllerIoQueuesDeletion(_SLIST_HEADER *SystemArgument2)
{
  int v2; // esi
  unsigned __int16 v4; // di
  __int16 v5; // di
  unsigned __int16 v6; // bp

  v2 = 0;
  if ( (SystemArgument2[60].Region & 0x1000000) != 0 )
  {
    return 0LL;
  }
  NvmeControllerWaitForOutstandingIoComplete((__int64)SystemArgument2, 1);
  v4 = 0;
  while ( v4 < *((_WORD *)&SystemArgument2[1].HeaderX64 + 3) )
  {
    v2 = NvmeControllerIoSubmissionQueueDelete(SystemArgument2, ++v4);
    if ( v2 < 0 )
    {
      *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 15;
    }
  }
  if ( *((_WORD *)&SystemArgument2[1].HeaderX64 + 5) )
  {
    v5 = 1;
    do
    {
      v6 = v5;
      NvmeControllerCancelIoPollingTimerForCompletionQueue((__int64)SystemArgument2, v5);
      v2 = NvmeControllerIoCompletionQueueDelete(SystemArgument2, v5);
      if ( v2 < 0 )
      {
        *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 16;
      }
      ++v5;
    }
    while ( v6 < *((_WORD *)&SystemArgument2[1].HeaderX64 + 5) );
  }
  return (unsigned int)v2;
}
