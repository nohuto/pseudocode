/*
 * XREFs of PciBusAttemptPowerResetChildDevice @ 0x140053D7C
 * Callers:
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     PciDevice_GetDelayTime @ 0x140004AD8 (PciDevice_GetDelayTime.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1400114B0 (PciEnableDisableHotPlugInterrupts.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     PciBusCanHandlePowerResetForChild @ 0x140054020 (PciBusCanHandlePowerResetForChild.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007796C (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciBusAttemptPowerResetChildDevice(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // r12
  char v4; // r14
  NTSTATUS v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int16 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v12 = 0LL;
  v11 = 0;
  v3 = 0;
  v4 = 0;
  if ( !(unsigned __int8)PciBusCanHandlePowerResetForChild(v1) )
    return 3221225659LL;
  PciBus_PowerReference(v1, 4);
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v1 + 32), (PVOID)0x20747352, File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    PciEnableDisableHotPlugInterrupts(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL) + 2440LL), 0);
    v4 = 1;
    if ( *(_DWORD *)(a1 + 1368) == 1 )
    {
      PciSetHardwarePowerStatePassive(a1, 4LL);
      v3 = 1;
    }
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL) + 8LL);
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v7 + 104LL),
      *(_DWORD *)(v7 + 8),
      (unsigned __int8 *)&v11,
      *(unsigned __int8 *)(v7 + 929) + 24,
      2u);
    v11 |= 0x400u;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL) + 8LL);
    PciWriteSlotConfig(
      *(_QWORD *)(*(_QWORD *)v8 + 104LL),
      *(_DWORD *)(v8 + 8),
      (__int64)&v11,
      *(unsigned __int8 *)(v8 + 929) + 24,
      2u);
    v12 = 1000000LL;
    if ( (int)PciDevice_GetDelayTime(a1, 8u, &v12) < 0 )
      v12 = 1000000LL;
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v1 + 144) + 1024LL))(
      *(_QWORD *)(*(_QWORD *)(v1 + 144) + 1040LL),
      &v12);
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL) + 8LL);
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v9 + 104LL),
      *(_DWORD *)(v9 + 8),
      (unsigned __int8 *)&v11,
      *(unsigned __int8 *)(v9 + 929) + 24,
      2u);
    v11 &= ~0x400u;
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL) + 8LL);
    PciWriteSlotConfig(
      *(_QWORD *)(*(_QWORD *)v10 + 104LL),
      *(_DWORD *)(v10 + 8),
      (__int64)&v11,
      *(unsigned __int8 *)(v10 + 929) + 24,
      2u);
    v12 = 1000000LL;
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v1 + 144) + 1024LL))(
      *(_QWORD *)(*(_QWORD *)(v1 + 144) + 1040LL),
      &v12);
    if ( v3 )
    {
      PciSetHardwarePowerStatePassive(a1, 1LL);
      PciDevice_Delay(a1, 3LL);
    }
    v6 = 0;
    PciEnableDisableHotPlugInterrupts(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL) + 2440LL), 1u);
  }
  PciBus_PowerDereference((volatile signed __int32 *)v1, 4);
  if ( v4 )
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v1 + 32), (PVOID)0x20747352, 0x20u);
  return (unsigned int)v6;
}
