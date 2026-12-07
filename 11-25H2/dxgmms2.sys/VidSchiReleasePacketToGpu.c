/*
 * XREFs of ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 * Callers:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownHardwarePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 * Callees:
 *     ?SubmitPagingToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 */

void __fastcall VidSchiReleasePacketToGpu(
        struct HwQueueStagingList *a1,
        LARGE_INTEGER *a2,
        struct VIDSCH_HW_QUEUE **a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  LARGE_INTEGER v4; // rdi
  __int64 *v5; // rsi
  struct _VIDSCH_QUEUE_PACKET *v10; // r8
  ULONG LowPart; // ecx
  ULONG v12; // ecx
  ULONG v13; // ecx
  ULONG v14; // ecx
  ULONG v15; // eax

  v4 = a2[12];
  v5 = (__int64 *)&a2[4];
  v10 = *(struct _VIDSCH_QUEUE_PACKET **)(v4.QuadPart + 208);
  if ( v10 == (struct _VIDSCH_QUEUE_PACKET *)&a2[4] )
  {
    WdLogSingleEntry3(4LL, a2[12].QuadPart, (__int64)v10, *v5);
    *(_QWORD *)(v4.QuadPart + 208) = *v5;
    WdLogGlobalForLineNumber = 4646;
  }
  LowPart = a2[6].LowPart;
  if ( !LowPart )
  {
    SubmitRenderToHwQueue(a1, (struct _VIDSCH_QUEUE_PACKET *)a2, a3, a4);
    return;
  }
  if ( LowPart == 5 )
  {
    if ( a2[5].QuadPart == a2[12].QuadPart + 160 )
    {
      VidSchiCompleteHwQueueSignalPacket(a1, (struct _VIDSCH_QUEUE_PACKET *)a2);
      return;
    }
LABEL_8:
    a2[10].LowPart |= 1u;
    return;
  }
  v12 = LowPart - 3;
  if ( !v12 )
  {
    VidSchiSubmitHwQueueMmIoFlipCommand((struct HwQueueStagingList ***)a1, (struct _VIDSCH_QUEUE_PACKET *)a2);
    return;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 3;
    if ( !v14 )
    {
      if ( a2[5].QuadPart == a2[12].QuadPart + 160 )
      {
        VidSchiCompleteHwQueuePacket((struct HwQueueStagingList ***)a1, (unsigned __int64)a2, 1);
        return;
      }
      goto LABEL_8;
    }
    if ( v14 == 1 )
    {
      SubmitPagingToHwQueue((struct HwQueueStagingList ***)a1, (struct _VIDSCH_QUEUE_PACKET *)a2);
    }
  }
  else
  {
    v15 = a2[94].LowPart;
    if ( (v15 & 1) == 0 )
    {
      if ( (v15 & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket(a1);
      }
      else
      {
        VidSchiUnwaitWaitQueuePacket(a1);
      }
    }
    WdLogSingleEntry1(4LL, (__int64)a2);
    WdLogGlobalForLineNumber = 779;
    VidSchiFreeCompletedHwQueuePacket(a2);
  }
}
