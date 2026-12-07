/*
 * XREFs of ACPIDelayedFreeWakeInterrupt
 * Callers:
 *     ACPIAssociateWakeInterrupt
 *     ACPIFreeWaitWakePowerRequest
 * Callees:
 *     ACPIFindWakeInterruptForVector
 *     Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline
 *     OSPowerTryAcquireWakeInterruptChangeStateLock
 */

void __fastcall ACPIDelayedFreeWakeInterrupt(__int64 a1, int a2, __int64 a3)
{
  KIRQL v6; // bp
  _DWORD *v7; // rbx
  KIRQL v8; // al
  __int64 v9; // rax
  _QWORD *v10; // rcx
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-28h] BYREF
  PVOID Entry; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  *(_QWORD *)&Parameters.Version = 0LL;
  Entry = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  if ( (int)ACPIFindWakeInterruptForVector(a1, a2, a3, (__int64 *)&Entry) >= 0 )
  {
    v7 = Entry;
    if ( !*((_DWORD *)Entry + 22) )
    {
      Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline();
      if ( v7[14] != 5 )
      {
        if ( !OSPowerTryAcquireWakeInterruptChangeStateLock((__int64)v7) )
        {
          goto LABEL_10;
        }
        v7[14] = 1;
        KeReleaseSpinLock(&AcpiPowerLock, v6);
        Parameters.Version = 1;
        Parameters.ConnectionContext.Generic = (PVOID)*((_QWORD *)v7 + 6);
        IoDisconnectInterruptEx(&Parameters);
        v8 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
        v7[14] = 5;
        v6 = v8;
        KeSetEvent((PRKEVENT)(v7 + 16), 0, 0);
      }
      if ( !v7[22] )
      {
        v9 = *(_QWORD *)v7;
        if ( *(_DWORD **)(*(_QWORD *)v7 + 8LL) != v7 || (v10 = (_QWORD *)*((_QWORD *)v7 + 1), (_DWORD *)*v10 != v7) )
        {
          __fastfail(3u);
        }
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        *((_QWORD *)v7 + 1) = v7;
        *(_QWORD *)v7 = v7;
        ExFreeToNPagedLookasideList(&WakeInterruptLookAsideList, v7);
      }
    }
  }
LABEL_10:
  KeReleaseSpinLock(&AcpiPowerLock, v6);
}
