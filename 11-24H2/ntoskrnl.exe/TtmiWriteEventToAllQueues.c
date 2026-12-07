/*
 * XREFs of TtmiWriteEventToAllQueues
 * Callers:
 *     TtmiSessionTerminalListWorker
 *     TtmpPublishDeviceEvent
 *     TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     TtmiLogError
 *     TtmiWriteEventToSingleQueue
 *     TtmpAcquireQueueLock
 *     TtmpReleaseQueueLock
 */

void __fastcall TtmiWriteEventToAllQueues(__int64 a1, _OWORD *a2)
{
  _QWORD *v2; // r14
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  _QWORD **v7; // rsi
  _QWORD *v8; // rcx
  _QWORD *v9; // rax

  v2 = (_QWORD *)(a1 + 80);
  v4 = *(_QWORD **)(a1 + 80);
  while ( v4 != v2 )
  {
    v5 = (__int64)v4;
    v4 = (_QWORD *)*v4;
    v6 = TtmiWriteEventToSingleQueue(v5, a2);
    if ( v6 < 0 )
    {
      TtmiLogError("TtmiWriteEventToAllQueues", 2194, v6, -1);
      TtmpAcquireQueueLock(v5);
      *(_BYTE *)(v5 + 168) = 0;
      v7 = (_QWORD **)(v5 + 152);
      while ( 1 )
      {
        v8 = *v7;
        if ( *v7 == v7 )
        {
          break;
        }
        if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
        {
          __fastfail(3u);
        }
        *v7 = v9;
        v9[1] = v7;
        ExFreePoolWithTag(v8, 'qmtT');
      }
      KeSetEvent((PRKEVENT)(v5 + 128), 0, 0);
      TtmpReleaseQueueLock(v5);
    }
  }
}
