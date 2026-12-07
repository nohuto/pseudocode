/*
 * XREFs of CcProcessDelayedDeletePVCM
 * Callers:
 *     <none>
 * Callees:
 *     CcPostPVCMForDeleteToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetCoalescableTimer
 *     KeSetEvent
 */

void __fastcall CcProcessDelayedDeletePVCM(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // r14
  _QWORD *v4; // rsi
  _KEVENT *v5; // r15
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = CcDelayedDeletePVCMLifetime / KeMaximumIncrement;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v3 = (_QWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 1504) = 0;
  v4 = *(_QWORD **)(a1 + 112);
  if ( v4 != (_QWORD *)(a1 + 112) )
  {
    do
    {
      v5 = (_KEVENT *)(v4 - 72);
      v6 = v4;
      v7 = v4[131];
      v4 = (_QWORD *)*v4;
      if ( (__int64)SharedUserData.TickCountQuad >= v2 + v7 || *(_BYTE *)(a1 + 1294) )
      {
        if ( (_QWORD *)v4[1] != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
        {
          __fastfail(3u);
        }
        *v8 = v4;
        v4[1] = v8;
        KeSetEvent(v5 + 49, 0, 0);
        CcPostPVCMForDeleteToPartition((__int64)v5, 1, 0);
      }
    }
    while ( v4 != v3 );
    if ( (_QWORD *)*v3 != v3 )
    {
      KeSetCoalescableTimer((PKTIMER)(a1 + 1376), CcDelayedDeletePVCMInterval, 0, 0x3E8u, (PKDPC)(a1 + 1440));
      *(_BYTE *)(a1 + 1504) = 1;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
