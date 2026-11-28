/*
 * XREFs of IppPhysicalInterfaceRequestSetTimeout @ 0x140044D64
 * Callers:
 *     IppTimeout @ 0x140044830 (IppTimeout.c)
 * Callees:
 *     IppPhysicalInterfaceRequestNotification @ 0x14003BDAC (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1400DFFD8 (IppRemovePhysicalInterfaceRequest.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1400E0010 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x14012FBCC (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 */

void __fastcall IppPhysicalInterfaceRequestSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  int v7; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  v12 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 22624), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 22616);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22616));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 22608), v6) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v7 = 0;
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
        v9 = v5;
        v5 = 0LL;
        ++v7;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22600));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        v10 = *(_DWORD *)(v9 + 64);
        if ( (v10 & 5) == 0 )
        {
          v3 = *(_QWORD *)(v9 + 56);
          *(_DWORD *)(v9 + 64) = v10 | 1;
          *(_DWORD *)(v9 + 360) = 258;
          if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v9, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 22628), 1u);
          }
          else
          {
            *(_DWORD *)(v9 + 64) |= 6u;
            IppRemovePhysicalInterfaceRequest(v9);
            IppDereferencePhysicalInterfaceRequest(v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22616));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 22608), v9 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22600));
        v11 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 22608));
        if ( v11 )
        {
          v5 = v11 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v11 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22616));
        IppDereferencePhysicalInterfaceRequest(v9);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 22628), 0, 0) )
        IppPhysicalInterfaceNotificationTimeoutRoutine((PKSPIN_LOCK)(v3 + 22600), (PRKEVENT)(v3 + 22640), v3 + 22628);
      if ( v7 )
      {
        *(_DWORD *)(v3 + 22900) += v7;
        IppTimerProtocolTimersProcessed += v7;
      }
    }
  }
}
