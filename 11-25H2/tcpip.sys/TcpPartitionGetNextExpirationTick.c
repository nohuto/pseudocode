/*
 * XREFs of TcpPartitionGetNextExpirationTick
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     RtlUpdateNextExpirationTick
 */

__int64 __fastcall TcpPartitionGetNextExpirationTick(__int64 a1, int a2)
{
  KSPIN_LOCK *v2; // rbx
  KSPIN_LOCK *v5; // rcx
  unsigned int *v6; // rbx
  bool v7; // zf
  unsigned int NextExpirationTimerWheelTick; // esi
  unsigned int v9; // esi
  unsigned int v10; // esi
  unsigned int v11; // ebx
  int v13; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(KSPIN_LOCK **)a1;
  v5 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
  v6 = (unsigned int *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 160) - a2 <= 0 )
  {
    v7 = *(_BYTE *)(a1 + 164) == 0;
    *v6 = 0;
    if ( v7 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64));
      if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
      {
        if ( NextExpirationTimerWheelTick && (!*v6 || (int)(NextExpirationTimerWheelTick - *v6) < 0) )
        {
          *v6 = NextExpirationTimerWheelTick;
        }
      }
      else
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64));
      }
      v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64) + 1592LL);
      if ( v9 || (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 1592LL) )
      {
        if ( v9 && (!*v6 || (int)(v9 - *v6) < 0) )
        {
          *v6 = v9;
        }
      }
      else
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64) + 1592LL);
      }
      v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64) + 4720LL);
      if ( v10 || (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 4720LL) )
      {
        if ( v10 && (!*v6 || (int)(v10 - *v6) < 0) )
        {
          *v6 = v10;
        }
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
          {
            *v6 = 1;
          }
        }
      }
    }
    else
    {
      v13 = a2 + 10;
      if ( a2 == -10 )
      {
        v13 = 1;
      }
      RtlUpdateNextExpirationTick((_DWORD *)(a1 + 160), v13);
    }
  }
  v11 = *v6;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v11;
}
