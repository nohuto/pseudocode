/*
 * XREFs of HalpDmaRemoveAdapterFromMasterQueue
 * Callers:
 *     HalCancelAdapterChannel
 *     HalCancelAdapterChannelDmarThin
 *     HalCancelAdapterChannelDmaThin
 *     HalpAllocateDmaResourcesInternal
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall HalpDmaRemoveAdapterFromMasterQueue(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v3; // r8
  char v4; // bl
  _QWORD *i; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 160);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((HalpDmaCvmConfiguration != 0 ? 0x20 : 0) + v1 + 128), &LockHandle);
  v3 = (_QWORD *)(v1 + (*(_BYTE *)(a1 + 442) != 0 ? 184LL : 168LL));
  v4 = 0;
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v6 = (_QWORD *)*i;
    if ( i == (_QWORD *)(a1 + 168) )
    {
      if ( (_QWORD *)v6[1] != i || (v7 = (_QWORD *)i[1], (_QWORD *)*v7 != i) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      v4 = 1;
      v6[1] = v7;
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
