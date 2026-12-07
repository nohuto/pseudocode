/*
 * XREFs of VidSchiProcessMonitoredFenceSignaledDpc
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiUnwaitNodeHwQueueProgress@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiUpdateHwSchRunningTime@@YAXPEAU_VIDSCH_NODE@@@Z
 *     VidSchiUnwaitMonitoredFences
 */

void __fastcall VidSchiProcessMonitoredFenceSignaledDpc(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbx
  __int64 v2; // rdi
  __int64 v3; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v4[2]; // [rsp+28h] [rbp-48h] BYREF
  char v5; // [rsp+38h] [rbp-38h]
  int v6; // [rsp+3Ch] [rbp-34h]
  _QWORD v7[4]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v8; // [rsp+60h] [rbp-10h]

  Next = ListEntry[2].Next;
  ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[193], ListEntry);
  v2 = *((_QWORD *)&Next[1].Next + 1);
  v8 = 256;
  v7[0] = v2 + 1984;
  AcquireSpinLock::Acquire((Acquire *)v7);
  v3 = v2;
  v5 = 0;
  v4[1] = v4;
  v4[0] = v4;
  v6 = 2;
  if ( (*((_DWORD *)&Next->Next + 3) & 2) != 0 )
  {
    VidSchiUnwaitNodeHwQueueProgress((struct HwQueueStagingList *)&v3, (struct _VIDSCH_NODE *)Next);
  }
  VidSchiUnwaitMonitoredFences((HwQueueStagingList *)&v3, v2, 0LL);
  if ( (*((_DWORD *)&Next->Next + 3) & 2) != 0 )
  {
    VidSchiUpdateHwSchRunningTime((struct _VIDSCH_NODE *)Next);
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v3);
  AcquireSpinLock::Release((AcquireSpinLock *)v7);
}
