/*
 * XREFs of RaidAdapterFindUnit
 * Callers:
 *     RaidAdapterDeviceBusy
 *     RaidAdapterDeviceReady
 *     RaidAdapterPassThrough
 *     RaidAdapterPauseUnit
 *     RaidAdapterResumeUnit
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterStorageBreakReservationIoctl
 *     RaidCompletionDpcRoutine
 *     RaidUnitProcessAsyncNotification
 *     RaTranslateMiniportQueryBootLunsToHwQueryBootLuns
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorEtwRaidMiniportEvent
 *     StorpLogSystemEvent
 *     StorpMarkDeviceFailed
 *     StorPortCompleteRequest
 *     StorPortDeviceBusy
 *     StorPortDeviceReady
 *     StorPortExtendedFunction
 *     StorPortGetLogicalUnit
 *     StorPortNotification
 *     StorPortPauseDevice
 *     StorPortpInvokeAcpiMethod
 *     StorPortResumeDevice
 *     StorpSetUnitAttributes
 *     StorpTelemetryMiniportEvent
 *     StorpTelemetryMiniportEventWStr
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterFindUnitAtDirql
 */

__int64 *__fastcall RaidAdapterFindUnit(__int64 a1, int a2)
{
  KIRQL CurrentIrql; // al
  __int64 v5; // r14
  __int64 *v6; // rbp
  __int64 v7; // rsi
  __int64 *j; // rdi
  KIRQL v10; // bp
  __int64 (__fastcall *v11)(_QWORD *); // r15
  __int64 (__fastcall *v12)(__int64, unsigned __int64); // r12
  unsigned __int64 v13; // rsi
  _QWORD **v14; // rbx
  _QWORD *i; // r14
  __int64 v16; // rax
  int v17; // eax
  _QWORD *v18; // r14
  __int64 v19; // rsi
  unsigned int v20; // ebx
  PKINTERRUPT *v21; // rdi
  _KINTERRUPT *v22; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    if ( (unsigned int)CurrentIrql >= *(_DWORD *)(a1 + 856) )
    {
      return RaidAdapterFindUnitAtDirql(a1, a2);
    }
    else
    {
      v10 = RaidAdapterAcquireInterruptLock(a1);
      v11 = *(__int64 (__fastcall **)(_QWORD *))(a1 + 192);
      v12 = *(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 200);
      v13 = BYTE2(a2) | (unsigned __int64)((BYTE1(a2) | ((unsigned __int8)a2 << 8)) << 8);
      v14 = (_QWORD **)(*(_QWORD *)(a1 + 184)
                      + 16LL
                      * ((*(unsigned int (__fastcall **)(unsigned __int64))(a1 + 208))(v13) % *(_DWORD *)(a1 + 172)));
      for ( i = *v14; i != v14; i = (_QWORD *)*i )
      {
        v16 = v11(i);
        v17 = v12(v16, v13);
        if ( !v17 )
        {
          v18 = i - 10;
          goto LABEL_13;
        }
        if ( v17 < 0 )
        {
          break;
        }
      }
      v18 = 0LL;
LABEL_13:
      if ( *(_BYTE *)(a1 + 4369) )
      {
        v19 = *(_QWORD *)(a1 + 4352);
        if ( *(_DWORD *)(a1 + 4336) == 2 )
        {
          v20 = *(_DWORD *)(v19 + 4) - 1;
          if ( *(_DWORD *)(v19 + 4) != 1 )
          {
            v21 = (PKINTERRUPT *)(v19 + 48LL * v20 + 24);
            do
            {
              KeReleaseInterruptSpinLock(*v21, *(_BYTE *)v19);
              v21 -= 6;
              --v20;
            }
            while ( v20 );
          }
        }
        KeReleaseInterruptSpinLock(*(PKINTERRUPT *)(v19 + 24), v10);
        return v18;
      }
      else
      {
        v22 = *(_KINTERRUPT **)(a1 + 848);
        if ( v22 )
        {
          KeReleaseInterruptSpinLock(v22, v10);
        }
        return v18;
      }
    }
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    v7 = a1 + 144;
    for ( j = *(__int64 **)(a1 + 144); j != (__int64 *)v7; j = (__int64 *)*j )
    {
      v6 = j - 8;
      if ( ((unsigned __int8)BYTE2(*((_DWORD *)j + 10)) | ((((unsigned __int8)*((_DWORD *)j + 10) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)j + 10))) << 8)) == (BYTE2(a2) | ((BYTE1(a2) | ((unsigned __int8)a2 << 8)) << 8)) )
      {
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( j != (__int64 *)v7 )
    {
      return v6;
    }
    return (__int64 *)v5;
  }
}
