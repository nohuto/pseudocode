/*
 * XREFs of IPSecGetOffloadedSaParamsInfo @ 0x14026DB2C
 * Callers:
 *     IPSecReceiveOffload @ 0x14026E5AC (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x14026E668 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetOffloadedSaParamsInfo(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v6 = *(_QWORD *)(a1 + 896);
  if ( v6 && *(_DWORD *)(a1 + 868) == 2 )
  {
    *a2 = *(_QWORD *)(v6 + 8);
    *a3 = *(_DWORD *)(v6 + 24);
  }
  if ( *(_DWORD *)(a1 + 864) && *(_DWORD *)(a1 + 868) == 4 && *(_DWORD *)(a1 + 116) == 4 )
    *a3 = 2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
