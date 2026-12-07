/*
 * XREFs of ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 * Callers:
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownHardwarePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiUnwaitNodeHwQueueProgress@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_NODE@@@Z
 * Callees:
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiReleaseSyncObjectReference
 *     VidSchUnwaitFlipQueue
 *     VmBusSendSignalGuestEvent
 */

void __fastcall VidSchiCompleteHwQueueSignalPacket(struct HwQueueStagingList *a1, struct _VIDSCH_QUEUE_PACKET *a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v7; // r14
  _DWORD *v8; // rsi
  __int64 v9; // r8
  unsigned int i; // ebp
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v2 = *((_QWORD *)a2 + 12);
  v4 = *((_QWORD *)a2 + 159);
  v5 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 40) + 8LL) + 32LL);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 1280) = *((_QWORD *)a2 + 160);
  }
  else if ( !*((_QWORD *)a2 + 160) )
  {
    v8 = (_DWORD *)((char *)a2 + 752);
    v9 = *((unsigned int *)a2 + 188);
    if ( (((v9 & 0x10) != 0) & ((unsigned __int8)byte_140082243 >> 7)) != 0 && byte_140082243 < 0 )
    {
      v12 = *((_QWORD *)a2 + 11);
      if ( v12 )
      {
        v13 = *(_QWORD *)(v12 + 56);
        if ( !v13 || (*(_DWORD *)(v12 + 112) & 0x40) != 0 )
        {
          v13 = *((_QWORD *)a2 + 11);
        }
      }
      else
      {
        v13 = *(_QWORD *)(v2 + 48);
        if ( !v13 )
        {
          v13 = v2;
        }
      }
      McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer(
        v13,
        v12,
        v9,
        1,
        v13,
        *((_DWORD *)a2 + 28),
        v9,
        *((_DWORD *)a2 + 189),
        (__int64)a2 + 760,
        (__int64)a2 + 1016,
        (char)a2);
    }
    if ( (*v8 & 2) != 0 )
    {
      if ( (*v8 & 8) != 0 )
      {
        VmBusSendSignalGuestEvent();
      }
      else
      {
        KeSetEvent(*((PRKEVENT *)a2 + 127), 0, 0);
        ObfDereferenceObject(*((PVOID *)a2 + 127));
      }
      *((_QWORD *)a2 + 127) = 0LL;
    }
    else
    {
      for ( i = 0; i < *((_DWORD *)a2 + 189); ++i )
      {
        VidSchiCompleteSignalSyncObject(a1, *((_QWORD *)a2 + i + 95), (*v8 & 4) != 0, (__int64 *)a2 + i + 127, 1);
      }
      if ( *(_DWORD *)(v7 + 860) )
      {
        VidSchUnwaitFlipQueue(a1, v7);
      }
    }
    goto LABEL_9;
  }
  v11 = *((_QWORD *)a2 + 160);
  if ( v11 )
  {
    *(_QWORD *)(v11 + 1272) = *((_QWORD *)a2 + 159);
  }
  *((_QWORD *)a2 + 159) = 0LL;
  v8 = (_DWORD *)((char *)a2 + 752);
  *((_QWORD *)a2 + 160) = 0LL;
LABEL_9:
  *((_DWORD *)a2 + 20) |= 4u;
  if ( (*v8 & 2) == 0 && *((_DWORD *)a2 + 189) )
  {
    do
    {
      VidSchiReleaseSyncObjectReference(*((PVOID *)a2 + v5++ + 95));
    }
    while ( v5 < *((_DWORD *)a2 + 189) );
  }
  VidSchiFreeCompletedHwQueuePacket((LARGE_INTEGER *)a2);
}
