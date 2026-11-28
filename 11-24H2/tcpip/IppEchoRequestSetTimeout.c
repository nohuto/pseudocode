/*
 * XREFs of IppEchoRequestSetTimeout @ 0x14004507C
 * Callers:
 *     IppTimeout @ 0x140044830 (IppTimeout.c)
 * Callees:
 *     IppRemoveEchoRequest @ 0x1400D46BC (IppRemoveEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1400D46F4 (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1400D4830 (IppDereferenceEchoRequest.c)
 *     McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer @ 0x14013E328 (McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer.c)
 *     IppNotificationTimeoutRoutine @ 0x140186330 (IppNotificationTimeoutRoutine.c)
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rdx
  int v7; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r9
  char v15; // [rsp+A0h] [rbp+8h] BYREF

  v15 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20072), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20064);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20064));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20056), v6) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v7 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(a1 + 20056), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20056));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 32 + 8)) <= 1 )
          __fastfail(0xEu);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v9 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20048));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        if ( (*(_DWORD *)(v9 + 68) & 5) == 0 )
        {
          MmUnlockPages(*(PMDL *)(v9 + 72));
          IoFreeMdl(*(PMDL *)(v9 + 72));
          *(_DWORD *)(v9 + 68) |= 1u;
          *(_DWORD *)(v9 + 120) = 258;
          *(_QWORD *)(v9 + 72) = 0LL;
          if ( (byte_1402339C3 & 0x10) != 0 )
          {
            v14 = 1LL;
            if ( *(_WORD *)(a1 + 28) != 2 )
              v14 = 58LL;
            McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer(v11, v10, v12, v14);
          }
          if ( (unsigned int)IppNotifyEchoRequestChange(v9) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 20080), 1u);
          }
          else
          {
            *(_DWORD *)(v9 + 68) |= 6u;
            IppRemoveEchoRequest(v9);
            IppDereferenceEchoRequest((PVOID)v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel(v4);
        RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 20056), v9 + 32, &v15);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20048));
        v13 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20056));
        if ( v13 )
        {
          v5 = v13 - 32;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 - 32 + 8)) <= 1 )
            __fastfail(0xEu);
        }
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDereferenceEchoRequest((PVOID)v9);
        ++v7;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20080), 0, 0) )
        IppNotificationTimeoutRoutine((PKSPIN_LOCK)(a1 + 20048), (PRKEVENT)(a1 + 20088), a1 + 20080);
      if ( v7 )
      {
        *(_DWORD *)(a1 + 22896) += v7;
        IppTimerProtocolTimersProcessed += v7;
      }
    }
  }
}
