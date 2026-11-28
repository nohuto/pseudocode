/*
 * XREFs of IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x14012FD5C
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x140044E04 (IppPhysicalInterfaceRequestSetTimeout.c)
 * Callees:
 *     IppPhysicalInterfaceRequestNotification @ 0x14003BDAC (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1400DCEF8 (IppRemovePhysicalInterfaceRequest.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1400DCF30 (IppDereferencePhysicalInterfaceRequest.c)
 */

void __fastcall IppPhysicalInterfaceNotificationTimeoutRoutine(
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
        if ( (*(_DWORD *)(v12 + 64) & 3) == 1 )
          break;
        KeReleaseSpinLockFromDpcLevel(v13);
      }
      if ( (unsigned int)IppPhysicalInterfaceRequestNotification((__int64)v13, *(_QWORD *)(v12 + 56)) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
        goto LABEL_13;
      }
      *(_DWORD *)(v12 + 64) |= 6u;
      IppRemovePhysicalInterfaceRequest(v12);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v12);
    }
    while ( _InterlockedExchangeAdd(a6, 0xFFFFFFFF) != 1 );
    if ( a4 )
      KeSetEvent(Event, 0, 0);
  }
LABEL_13:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
