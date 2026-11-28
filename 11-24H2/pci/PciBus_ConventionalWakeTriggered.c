/*
 * XREFs of PciBus_ConventionalWakeTriggered @ 0x140024EC0
 * Callers:
 *     PciBus_CompleteWWPassive @ 0x140004510 (PciBus_CompleteWWPassive.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

void __fastcall PciBus_ConventionalWakeTriggered(__int64 a1)
{
  __int64 i; // rbx
  int v3; // r8d
  __int64 v4; // rcx
  KIRQL v5; // al
  char v6; // bl
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( *(_DWORD *)(i + 1416) != 2 )
      continue;
    if ( *(_BYTE *)(i + 45) == 6 && *(_BYTE *)(i + 46) == 4 )
    {
      v3 = *(_DWORD *)(a1 + 636);
LABEL_11:
      v4 = i;
      goto LABEL_12;
    }
    v4 = i;
    if ( (*(_DWORD *)(i + 1712) & 0x20000000) == 0 )
    {
      PciReadDeviceConfig(i, (unsigned __int8 *)&v7, *(unsigned __int8 *)(i + 55) + 4, 2u);
      if ( v7 >= 0 )
      {
        v3 = *(_DWORD *)(a1 + 636);
        if ( v3 >= 0 )
          continue;
      }
      else
      {
        v3 = 0;
      }
      goto LABEL_11;
    }
    v3 = *(_DWORD *)(a1 + 636);
LABEL_12:
    PciDevice_WakeTriggered(v4, *(_BYTE *)(a1 + 424), v3);
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  if ( (*(_DWORD *)(a1 + 736) & 0x20000) != 0 )
  {
    v6 = 1;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFDFFFFuLL);
  }
  else
  {
    v6 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v5);
  if ( v6 )
    PciBus_PowerDereference((volatile signed __int32 *)a1, 6);
}
