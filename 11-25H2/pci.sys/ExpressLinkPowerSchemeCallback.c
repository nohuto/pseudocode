/*
 * XREFs of ExpressLinkPowerSchemeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sState
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(_QWORD *a1, int *a2, int a3, __int64 a4)
{
  __int64 v5; // r9
  int v6; // ebx
  bool v7; // zf
  _IO_REMOVE_LOCK *v9; // rbp
  NTSTATUS v10; // r14d
  int v11; // ebx

  v5 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *a1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *a1 )
  {
    v5 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - a1[1];
  }
  if ( v5 || !a2 || a3 != 4 )
  {
    return 3221225473LL;
  }
  v6 = *a2;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a4 + 2160), Executive, 0, 0, 0LL);
  v7 = *(_BYTE *)(a4 + 2156) == 0;
  *(_BYTE *)(a4 + 2157) = v6;
  if ( !v7 )
  {
    KeSetEvent((PRKEVENT)(a4 + 2160), 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v9 = **(_IO_REMOVE_LOCK ***)(a4 + 8);
  PciBus_PowerReference((__int64)v9, 5);
  v10 = IoAcquireRemoveLockEx(v9 + 1, 0LL, File, 1u, 0x20u);
  if ( v10 >= 0 )
  {
    if ( v6 )
    {
      v11 = v6 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          ExpressLinkEnableL0sL1State(a4);
        }
      }
      else
      {
        ExpressLinkEnableL0sState(a4);
      }
    }
    else
    {
      ExpressLinkDisableL0sL1State(a4);
    }
    IoReleaseRemoveLockEx(v9 + 1, 0LL, 0x20u);
    KeSetEvent((PRKEVENT)(a4 + 2160), 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference((__int64)v9, 5);
    return 0LL;
  }
  KeSetEvent((PRKEVENT)(a4 + 2160), 0, 0);
  KeLeaveCriticalRegion();
  PciBus_PowerDereference((__int64)v9, 5);
  return (unsigned int)v10;
}
