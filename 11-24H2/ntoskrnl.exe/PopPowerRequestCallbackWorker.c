/*
 * XREFs of PopPowerRequestCallbackWorker
 * Callers:
 *     PopPowerRequestHandleClose
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestStatsSetActive
 *     PopReleasePowerRequestPushLock
 */

void __fastcall PopPowerRequestCallbackWorker(__int64 *a1)
{
  __int64 *v1; // r14
  __int64 *v2; // rsi
  __int64 v3; // rax
  __int64 *v4; // r15
  int v5; // r12d
  int v6; // ebx
  unsigned int v7; // r12d
  unsigned int v8; // r13d
  int v9; // r14d
  int v10; // edi
  char v11; // bl
  int v12; // ecx
  __int64 v13; // rcx
  __int64 **v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF

  v1 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
  while ( 1 )
  {
    v2 = (__int64 *)*v1;
    if ( (__int64 *)*v1 == v1 )
    {
      break;
    }
    if ( (__int64 *)v2[1] != v1 || (v3 = *v2, *(__int64 **)(*v2 + 8) != v2) )
    {
LABEL_19:
      __fastfail(3u);
    }
    *v1 = v3;
    v4 = v2 - 8;
    *(_QWORD *)(v3 + 8) = v1;
    v2[1] = (__int64)v2;
    *v2 = (__int64)v2;
    v5 = *((_DWORD *)v2 + 5);
    v6 = *((_DWORD *)v2 + 4);
    *((_DWORD *)v2 + 5) = v6;
    *((_DWORD *)v2 + 6) = 2;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = v6 ^ v5;
    v8 = v7;
    if ( v7 )
    {
      v9 = v6;
      do
      {
        _BitScanForward((unsigned int *)&v10, v8);
        v8 &= ~(1 << v10);
        v11 = ((1 << v10) & v9) != 0;
        PopAcquirePowerRequestPushLock(1);
        PopPowerRequestStatsSetActive((__int64)(v2 - 8), v10, v11);
        PopPowerRequestHandleRequestUpdate((__int64)(v2 - 8), v10, v11);
        PopReleasePowerRequestPushLock();
      }
      while ( v8 );
      v1 = a1;
    }
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    while ( v7 )
    {
      _BitScanForward((unsigned int *)&v12, v7);
      v7 &= ~(1 << v12);
      v13 = 48LL * v12;
      if ( (*(_DWORD *)((char *)&PopPowerRequestAttributes + v13 + 16))-- == 1 )
      {
        KeSetEvent((PRKEVENT)((char *)&PopPowerRequestAttributes + v13 + 24), 0, 0);
      }
    }
    if ( *((_DWORD *)v4 + 20) == *((_DWORD *)v4 + 21) )
    {
      *((_DWORD *)v4 + 22) = 0;
      ObfDereferenceObjectWithTag(v2 - 8, 'rPoP');
    }
    else
    {
      v15 = (__int64 **)v1[1];
      if ( *v15 != v1 )
      {
        goto LABEL_19;
      }
      *v2 = (__int64)v1;
      v2[1] = (__int64)v15;
      *v15 = v2;
      v1[1] = (__int64)v2;
      *((_DWORD *)v4 + 22) = 1;
    }
  }
  if ( v1 == &PopPowerRequestUpdateQueue )
  {
    _InterlockedExchange(&dword_140F0F380, 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
