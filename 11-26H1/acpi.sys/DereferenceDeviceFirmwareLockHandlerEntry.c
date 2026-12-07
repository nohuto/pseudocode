/*
 * XREFs of DereferenceDeviceFirmwareLockHandlerEntry
 * Callers:
 *     AcpiUnregisterDeviceFirmwareLockHandler
 *     AcquireDeviceFirmwareLock
 *     ReleaseDeviceFirmwareLock
 * Callees:
 *     <none>
 */

void __fastcall DereferenceDeviceFirmwareLockHandlerEntry(PVOID **P, char a2)
{
  char v2; // bp
  KIRQL v5; // r8
  PVOID *v6; // rcx
  PVOID *v7; // rdx
  _QWORD **v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  char v11; // di
  PVOID *v12; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( a2 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceFirmwareLockGlobalLock);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
  {
    v6 = *P;
    if ( (*P)[1] != P || (v7 = P[1], *v7 != P) )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v7 = v6;
    v6[1] = v7;
    v8 = P + 2;
    while ( 1 )
    {
      v9 = *v8;
      if ( *v8 != v8 )
      {
        break;
      }
      if ( (_QWORD **)v9[1] != v8 )
      {
        goto LABEL_12;
      }
      v10 = (_QWORD *)*v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      {
        goto LABEL_12;
      }
      *v8 = v10;
      v10[1] = v8;
      v9[2] = 0LL;
    }
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( a2 )
    {
      *((_BYTE *)P + 68) = 1;
      P[9] = (PVOID *)&Event;
      v2 = 1;
    }
  }
  KeReleaseSpinLock(&AcpiDeviceFirmwareLockGlobalLock, v5);
  if ( v11 )
  {
    if ( *((_BYTE *)P + 68) )
    {
      KeSetEvent((PRKEVENT)P[9], 0, 0);
    }
    v12 = P[4];
    if ( v12 )
    {
      ObfDereferenceObjectWithTag(v12, 'OpcA');
    }
    ExFreePoolWithTag(P, 'OpcA');
  }
  else if ( v2 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
