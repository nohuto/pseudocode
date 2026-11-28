/*
 * XREFs of IppNotificationTimeoutRoutine @ 0x140186330
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14004507C (IppEchoRequestSetTimeout.c)
 * Callees:
 *     IppRemoveEchoRequest @ 0x1400D46BC (IppRemoveEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1400D46F4 (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1400D4830 (IppDereferenceEchoRequest.c)
 */

void __fastcall IppNotificationTimeoutRoutine(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        char a4,
        PRKEVENT Event,
        volatile signed __int32 *a6)
{
  unsigned int v9; // edi
  _QWORD **v10; // r15
  _QWORD *v11; // r14
  __int64 v12; // rbx
  KSPIN_LOCK *v13; // rcx

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v9 = 0;
LABEL_2:
  if ( v9 < 7 )
  {
    v10 = (_QWORD **)(a2 + 16LL * v9);
    v11 = *v10;
    do
    {
      while ( 1 )
      {
        if ( v11 == v10 )
        {
          ++v9;
          goto LABEL_2;
        }
        v12 = (__int64)(v11 - 2);
        KeAcquireSpinLockAtDpcLevel(v11 - 2);
        v13 = v11 - 2;
        v11 = (_QWORD *)*v11;
        if ( (*(_DWORD *)(v12 + 68) & 3) == 1 )
          break;
        KeReleaseSpinLockFromDpcLevel(v13);
      }
      if ( (unsigned int)IppNotifyEchoRequestChange((__int64)v13) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
        goto LABEL_13;
      }
      *(_DWORD *)(v12 + 68) |= 6u;
      IppRemoveEchoRequest(v12);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
      IppDereferenceEchoRequest((PVOID)v12);
    }
    while ( _InterlockedExchangeAdd(a6, 0xFFFFFFFF) != 1 );
    if ( a4 )
      KeSetEvent(Event, 0, 0);
  }
LABEL_13:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
