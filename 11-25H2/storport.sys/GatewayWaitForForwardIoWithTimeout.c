/*
 * XREFs of GatewayWaitForForwardIoWithTimeout
 * Callers:
 *     GatewayWaitForForwardIo
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStopDeviceIrp
 *     StorSendMFNDCommand
 * Callees:
 *     RaUnitCheckForwardIoOutstanding
 *     RaUnitWaitForForwardIoQuiescence
 */

__int64 __fastcall GatewayWaitForForwardIoWithTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  KSPIN_LOCK *v3; // r13
  _QWORD **v4; // r12
  int v5; // ebp
  __int64 v6; // rbx
  _QWORD *i; // rsi
  __int64 v8; // r15
  unsigned int v9; // esi
  __int64 v10; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a2;
  v3 = (KSPIN_LOCK *)(a1 + 136);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = (_QWORD **)(a1 + 144);
  v5 = 0;
  v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    v8 = (__int64)(i - 8);
    if ( RaUnitCheckForwardIoOutstanding((__int64)(i - 8)) )
    {
      v9 = 0;
      if ( (_DWORD)v2 )
      {
        v10 = (v6 - *(_QWORD *)&SharedUserData.SystemTime.LowPart) / 10000;
        if ( v10 >= v2 )
        {
          v5 = 258;
          break;
        }
        v9 = v2 - v10;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = RaUnitWaitForForwardIoQuiescence(v8, v9);
      v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
      i = v4;
      if ( v5 < 0 )
      {
        break;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
