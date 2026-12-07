/*
 * XREFs of VidSchSubmitGlobalCommand
 * Callers:
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 *     VidSchiSuspendFlipQueues
 *     VidSchSuspendAdapter
 *     VidSchSuspendResumeDevice
 *     VidSchSwitchFromContext
 *     VidSchSwitchFromDevice
 * Callees:
 *     VidSchiAllocateQueuePacket
 *     VidSchiSetPriorityContext
 *     VidSchiSubmitCommandPacketToQueue
 */

__int64 __fastcall VidSchSubmitGlobalCommand(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 v5; // rbp
  _QWORD *QueuePacket; // rdi
  KPRIORITY PriorityThread; // eax

  v2 = (__int64 *)(a1 + 264);
  if ( *(_DWORD *)(a2 + 40) == 2 )
  {
    v2 = *(__int64 **)(a2 + 48);
  }
  v5 = *v2;
  QueuePacket = VidSchiAllocateQueuePacket(*v2, 1);
  *(_DWORD *)QueuePacket = 895576406;
  *((_DWORD *)QueuePacket + 12) = 6;
  QueuePacket[7] = SharedUserData.TickCountQuad;
  *((_DWORD *)QueuePacket + 13) = 2;
  QueuePacket[11] = v5;
  QueuePacket[13] = KeGetCurrentThread();
  *((_OWORD *)QueuePacket + 47) = *(_OWORD *)a2;
  *((_OWORD *)QueuePacket + 48) = *(_OWORD *)(a2 + 16);
  *((_OWORD *)QueuePacket + 49) = *(_OWORD *)(a2 + 32);
  *((_OWORD *)QueuePacket + 50) = *(_OWORD *)(a2 + 48);
  *((_OWORD *)QueuePacket + 51) = *(_OWORD *)(a2 + 64);
  if ( (*(_DWORD *)(a1 + 2792) & 4) != 0 )
  {
    PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
    VidSchiSetPriorityContext((struct _VIDSCH_CONTEXT *)v5, PriorityThread, *(_DWORD *)(v5 + 136), 0);
  }
  return VidSchiSubmitCommandPacketToQueue(QueuePacket);
}
