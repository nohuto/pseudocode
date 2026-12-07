/*
 * XREFs of TtmiWriteEventToSingleQueue
 * Callers:
 *     TtmiWriteEnumerationEventsToQueue
 *     TtmiWriteEventToAllQueues
 *     TtmpPublishDeviceEvent
 *     TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 * Callees:
 *     ExAllocatePool2
 *     KeSetEvent
 *     TtmiLogError
 *     TtmiLogQueueEnqueueEvent
 *     TtmpAcquireQueueLock
 *     TtmpReleaseQueueLock
 */

__int64 __fastcall TtmiWriteEventToSingleQueue(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // edx
  char *Pool2; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  _QWORD *v11; // rcx

  TtmpAcquireQueueLock(a1);
  v4 = 0;
  if ( !*(_BYTE *)(a1 + 168) )
  {
    v4 = -1073740032;
    v5 = 412;
LABEL_3:
    TtmiLogError("TtmiWriteEventToSingleQueue", v5, -1, v4);
    goto LABEL_11;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x230uLL, 'qmtT');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v4 = -1073741670;
    v5 = 425;
    goto LABEL_3;
  }
  v8 = 4LL;
  v9 = Pool2 + 16;
  do
  {
    *v9 = *a2;
    v9[1] = a2[1];
    v9[2] = a2[2];
    v9[3] = a2[3];
    v9[4] = a2[4];
    v9[5] = a2[5];
    v9[6] = a2[6];
    v9 += 8;
    v10 = a2[7];
    a2 += 8;
    *(v9 - 1) = v10;
    --v8;
  }
  while ( v8 );
  *v9 = *a2;
  v9[1] = a2[1];
  TtmiLogQueueEnqueueEvent();
  v11 = *(_QWORD **)(a1 + 160);
  if ( *v11 != a1 + 152 )
  {
    __fastfail(3u);
  }
  v7[1] = v11;
  *v7 = a1 + 152;
  *v11 = v7;
  *(_QWORD *)(a1 + 160) = v7;
  KeSetEvent((PRKEVENT)(a1 + 128), 0, 0);
LABEL_11:
  TtmpReleaseQueueLock(a1);
  return v4;
}
