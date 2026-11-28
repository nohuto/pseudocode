/*
 * XREFs of TcpPartitionGetNextExpirationTick @ 0x1400B6C00
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1400B69F4 (RtlUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpPartitionGetNextExpirationTick(__int64 a1, int a2)
{
  KSPIN_LOCK *v2; // rbx
  KSPIN_LOCK *v5; // rcx
  unsigned int *v6; // rbx
  bool v7; // zf
  __int64 v8; // rdx
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rdx
  unsigned int v13; // esi
  unsigned int v14; // ebx
  int v16; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(KSPIN_LOCK **)a1;
  v5 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  v6 = (unsigned int *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 160) - a2 <= 0 )
  {
    v7 = *(_BYTE *)(a1 + 164) == 0;
    *v6 = 0;
    if ( v7 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64));
      if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64), v8) )
      {
        if ( NextExpirationTimerWheelTick && (!*v6 || (int)(NextExpirationTimerWheelTick - *v6) < 0) )
          *v6 = NextExpirationTimerWheelTick;
      }
      else
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64));
      }
      v11 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64) + 1592LL);
      if ( v11 || (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 1592LL, v10) )
      {
        if ( v11 && (!*v6 || (int)(v11 - *v6) < 0) )
          *v6 = v11;
      }
      else
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64) + 1592LL);
      }
      v13 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64) + 4720LL);
      if ( v13 || (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 4720LL, v12) )
      {
        if ( v13 && (!*v6 || (int)(v13 - *v6) < 0) )
          *v6 = v13;
      }
      else
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64) + 4720LL);
      }
      if ( *v6 )
      {
        if ( (int)(*v6 - a2) <= 0 )
        {
          *v6 = a2 + 10;
          if ( a2 == -10 )
            *v6 = 1;
        }
      }
    }
    else
    {
      v16 = a2 + 10;
      if ( a2 == -10 )
        v16 = 1;
      RtlUpdateNextExpirationTick((_DWORD *)(a1 + 160), v16);
    }
  }
  v14 = *v6;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v14;
}
