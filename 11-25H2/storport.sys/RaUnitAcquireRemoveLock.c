/*
 * XREFs of RaUnitAcquireRemoveLock
 * Callers:
 *     RaAdapterUpdateAssociatedUnitsIdentity
 *     RaDriverScsiIrp
 *     RaidAdapterCheckWaitTimeout
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidUnitAbortSrb
 *     RaidUnitProcessBusyRequest
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitSetDevicePowerIrp
 *     RaidUnitUpdateDynamicRegistrySettings
 *     RaUnitDeviceControlIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitGetInstances
 *     RaUnitIncrementOutstandingIrpRequests
 *     RaUnitPnpIrp
 *     RaUnitStartResetIo
 *     RaUnitStorageDumpControl
 *     RaWmiDispatchIrp
 *     StorEtwResetCounters
 *     StorpLogPerUnitStatistics
 * Callees:
 *     RaUnitCheckRemoveStateForDisabled
 */

__int64 __fastcall RaUnitAcquireRemoveLock(__int64 a1, _IRP *a2, char a3)
{
  __int64 v3; // r11
  unsigned __int64 v4; // r9
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  int v12; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  v3 = a1;
  v4 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v5 = *(_DWORD *)(v4 + *(_QWORD *)(a1 + 40));
  while ( (v5 & 1) == 0 )
  {
    a1 = *(_QWORD *)(v3 + 40);
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + a1), v5 + 2, v5);
    if ( v6 == v5 )
    {
      goto LABEL_4;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 1032));
LABEL_4:
  v7 = *(_DWORD *)(v3 + 56);
  if ( !a3 )
  {
    v12 = v7 - 5;
    if ( v12 && (unsigned int)(v12 - 1) >= 2 )
    {
      v10 = 0;
      goto LABEL_9;
    }
    goto LABEL_15;
  }
  v8 = v7 - 5;
  if ( !v8 )
  {
    if ( a2 )
    {
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      if ( CurrentStackLocation->MajorFunction == 27 )
      {
        v10 = 0;
        goto LABEL_9;
      }
      if ( CurrentStackLocation->MajorFunction == 14
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 266276 )
      {
        v10 = 0;
        goto LABEL_9;
      }
    }
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_15:
    v10 = -1073741738;
    goto LABEL_9;
  }
  if ( v9 == 1 )
  {
    v10 = RaUnitCheckRemoveStateForDisabled(a1, a2);
  }
  else
  {
    v10 = 0;
  }
LABEL_9:
  if ( v10 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1032), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(v3 + 520), 0, 0);
  }
  return (unsigned int)v10;
}
