/*
 * XREFs of RaidUnitSetDevicePowerIrp
 * Callers:
 *     RaidUnitSetPowerIrp
 * Callees:
 *     Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline
 *     RaidAdapterPoFxActivateComponent
 *     RaidUnitProcessSetDevicePowerIrp
 *     RaUnitAcquireRemoveLock
 *     WPP_SF_qq
 */

__int64 __fastcall RaidUnitSetDevicePowerIrp(__int64 a1, PIRP a2)
{
  __int64 v2; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v6; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, a1, a2);
  }
  if ( *(_DWORD *)(a1 + 548) == 4 && a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    if ( (*(_BYTE *)(v2 + 108) & 8) == 0
      && *(_QWORD *)(v2 + 4960)
      && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3608), 1, 0) )
    {
      RaidAdapterPoFxActivateComponent(v2, 0, 0);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 80), &LockHandle);
    IsEnabledDeviceUsageNoInline = Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline();
    v6 = *(_DWORD *)(v2 + 348);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v6 > 1 || (*(_BYTE *)(v2 + 107) & 4) != 0 )
      {
        goto LABEL_14;
      }
    }
    else if ( v6 > 1 )
    {
LABEL_14:
      *(_BYTE *)(a1 + 2041) = 1;
      *(_QWORD *)(a1 + 2048) = a2;
      RaUnitAcquireRemoveLock(a1, a2, 1);
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v2 + 4944), (PSLIST_ENTRY)(a1 + 2064));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 259LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return RaidUnitProcessSetDevicePowerIrp(a1, (__int64)a2);
}
