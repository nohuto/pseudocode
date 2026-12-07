/*
 * XREFs of IppPhysicalInterfaceRequestSetTimeout
 * Callers:
 *     IppTimeout
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest
 *     IppPhysicalInterfaceNotificationTimeoutRoutine
 *     IppPhysicalInterfaceRequestNotification
 *     IppRemovePhysicalInterfaceRequest
 */

void __fastcall IppPhysicalInterfaceRequestSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  char v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  v11 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 22624), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 22616);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22616));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 22608)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(v3 + 22608), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 22608));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 32 + 8), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v8 = v5;
        v5 = 0LL;
        ++v6;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22600));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        v9 = *(_DWORD *)(v8 + 64);
        if ( (v9 & 5) == 0 )
        {
          v3 = *(_QWORD *)(v8 + 56);
          *(_DWORD *)(v8 + 64) = v9 | 1;
          *(_DWORD *)(v8 + 360) = 258;
          if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v8, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 22628), 1u);
          }
          else
          {
            *(_DWORD *)(v8 + 64) |= 6u;
            IppRemovePhysicalInterfaceRequest(v8);
            IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v8);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22616));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 22608), v8 + 32, (__int64)&v11);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22600));
        v10 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 22608));
        if ( v10 )
        {
          v5 = v10 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v10 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22616));
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v8);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 22628), 0, 0) )
      {
        IppPhysicalInterfaceNotificationTimeoutRoutine(
          (PKSPIN_LOCK)(v3 + 22600),
          v3 + 22488,
          v3 + 22628,
          *(_BYTE *)(v3 + 22632),
          (PRKEVENT)(v3 + 22640),
          (volatile signed __int32 *)(v3 + 22628));
      }
      if ( v6 )
      {
        *(_DWORD *)(v3 + 22900) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
