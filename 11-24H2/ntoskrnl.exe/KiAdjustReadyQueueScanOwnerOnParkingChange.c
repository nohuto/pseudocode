/*
 * XREFs of KiAdjustReadyQueueScanOwnerOnParkingChange
 * Callers:
 *     KiParkCurrentProcessor
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 * Callees:
 *     KeIsForceParkingEnabled
 */

void __fastcall KiAdjustReadyQueueScanOwnerOnParkingChange(struct _KPRCB *a1, __int64 a2, char *a3)
{
  struct _KPRCB *v3; // r9
  char v4; // bl
  unsigned __int64 GroupSetMember; // rcx
  unsigned __int64 SharedReadyQueueMask; // r10
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdi
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int8 GroupIndex; // al

  v3 = a1;
  v4 = 0;
  GroupSetMember = a1->GroupSetMember;
  SharedReadyQueueMask = v3->SharedReadyQueueMask;
  if ( !SharedReadyQueueMask )
  {
    goto LABEL_5;
  }
  SharedReadyQueue = v3->SharedReadyQueue;
  v8 = SharedReadyQueueMask & *(_QWORD *)(a2 + 80);
  if ( v8 )
  {
    if ( v8 == GroupSetMember )
    {
      *(_DWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F23818
                                   + 64 * (unsigned __int64)v3->Group
                                   + SharedReadyQueue->ScanOwner)]
                + 36432) = 0;
      GroupIndex = v3->GroupIndex;
      v3->SharedQueueScanOwner = 1;
      goto LABEL_15;
    }
    if ( !v3->SharedQueueScanOwner || (*(_QWORD *)(a2 + 80) & GroupSetMember) != 0 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v4 = 1;
    if ( !KeIsForceParkingEnabled() )
    {
      goto LABEL_5;
    }
    v11 = *(_QWORD *)(v9 + 104);
    if ( (v11 & v10) == 0 )
    {
      goto LABEL_5;
    }
    if ( !v3->SharedQueueScanOwner )
    {
      goto LABEL_5;
    }
    v8 = v3->SharedReadyQueueMask & ~v11;
    if ( !v8 )
    {
      goto LABEL_5;
    }
  }
  v3->SharedQueueScanOwner = 0;
  _BitScanReverse64(&v8, v8);
  v12 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + 64 * v3->Group + (unsigned int)v8)];
  *(_DWORD *)(v12 + 36432) = 1;
  GroupIndex = *(_BYTE *)(v12 + 209);
LABEL_15:
  SharedReadyQueue->ScanOwner = GroupIndex;
LABEL_5:
  if ( a3 )
  {
    *a3 = v4;
  }
}
