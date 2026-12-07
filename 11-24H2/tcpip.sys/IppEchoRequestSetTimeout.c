/*
 * XREFs of IppEchoRequestSetTimeout
 * Callers:
 *     IppTimeout
 * Callees:
 *     IppDereferenceEchoRequest
 *     IppNotificationTimeoutRoutine
 *     IppNotifyEchoRequestChange
 *     IppRemoveEchoRequest
 *     McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // r14
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // r9d
  char v14; // [rsp+A0h] [rbp+8h] BYREF

  v14 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20072), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20064);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20064));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20056)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(a1 + 20056), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20056));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 32 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v8 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20048));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        if ( (*(_DWORD *)(v8 + 68) & 5) == 0 )
        {
          MmUnlockPages(*(PMDL *)(v8 + 72));
          IoFreeMdl(*(PMDL *)(v8 + 72));
          *(_DWORD *)(v8 + 68) |= 1u;
          *(_DWORD *)(v8 + 120) = 258;
          *(_QWORD *)(v8 + 72) = 0LL;
          if ( (unk_1402339C3 & 0x10) != 0 )
          {
            v13 = 1;
            if ( *(_WORD *)(a1 + 28) != 2 )
            {
              v13 = 58;
            }
            McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer(v10, v9, v11, v13);
          }
          if ( (unsigned int)IppNotifyEchoRequestChange(v8) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 20080), 1u);
          }
          else
          {
            *(_DWORD *)(v8 + 68) |= 6u;
            IppRemoveEchoRequest(v8);
            IppDereferenceEchoRequest((PVOID)v8);
          }
        }
        KeAcquireSpinLockAtDpcLevel(v4);
        RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 20056), v8 + 32, (__int64)&v14);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20048));
        v12 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20056));
        if ( v12 )
        {
          v5 = v12 - 32;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 - 32 + 8)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDereferenceEchoRequest((PVOID)v8);
        ++v6;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20080), 0, 0) )
      {
        IppNotificationTimeoutRoutine(
          (PKSPIN_LOCK)(a1 + 20048),
          a1 + 19936,
          a1 + 20080,
          *(_BYTE *)(a1 + 20084),
          (PRKEVENT)(a1 + 20088),
          (volatile signed __int32 *)(a1 + 20080));
      }
      if ( v6 )
      {
        *(_DWORD *)(a1 + 22896) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
