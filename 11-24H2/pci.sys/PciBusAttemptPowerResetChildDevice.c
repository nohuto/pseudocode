/*
 * XREFs of PciBusAttemptPowerResetChildDevice
 * Callers:
 *     PciAttemptPendingResetRequest
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciBusCanHandlePowerResetForChild
 *     PciDevice_Delay
 *     PciDevice_GetDelayTime
 *     PciEnableDisableHotPlugInterrupts
 *     PciReadSlotConfig
 *     PciSetHardwarePowerStatePassive
 *     PciWriteSlotConfig
 */

__int64 __fastcall PciBusAttemptPowerResetChildDevice(__int64 a1)
{
  _IO_REMOVE_LOCK *v1; // rbx
  char v3; // r12
  char v4; // r14
  NTSTATUS v6; // esi
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v8; // rdx
  _LIST_ENTRY *v9; // rdx
  _LIST_ENTRY *v10; // rdx
  __int16 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v1 = *(_IO_REMOVE_LOCK **)(a1 + 144);
  v12 = 0LL;
  v11 = 0;
  v3 = 0;
  v4 = 0;
  if ( !PciBusCanHandlePowerResetForChild((__int64)v1) )
  {
    return 3221225659LL;
  }
  PciBus_PowerReference((__int64)v1, 4);
  v6 = IoAcquireRemoveLockEx(v1 + 1, (PVOID)0x20747352, File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    PciEnableDisableHotPlugInterrupts(
      (__int64)v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink[152].Blink,
      0);
    v4 = 1;
    if ( *(_DWORD *)(a1 + 1368) == 1 )
    {
      PciSetHardwarePowerStatePassive(a1, 4);
      v3 = 1;
    }
    Blink = v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
    PciReadSlotConfig(
      (__int64)Blink->Flink[6].Blink,
      (unsigned int)Blink->Blink,
      (unsigned __int8 *)&v11,
      BYTE1(Blink[58].Flink) + 24,
      2u);
    v11 |= 0x400u;
    v8 = v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
    PciWriteSlotConfig(
      (__int64)v8->Flink[6].Blink,
      (unsigned int)v8->Blink,
      (unsigned __int8 *)&v11,
      BYTE1(v8[58].Flink) + 24,
      2u);
    v12 = 1000000LL;
    if ( (int)PciDevice_GetDelayTime(a1, 8u, &v12) < 0 )
    {
      v12 = 1000000LL;
    }
    ((void (__fastcall *)(_LIST_ENTRY *, __int64 *))v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[64].Flink)(
      v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[65].Flink,
      &v12);
    v9 = v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
    PciReadSlotConfig(
      (__int64)v9->Flink[6].Blink,
      (unsigned int)v9->Blink,
      (unsigned __int8 *)&v11,
      BYTE1(v9[58].Flink) + 24,
      2u);
    v11 &= ~0x400u;
    v10 = v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
    PciWriteSlotConfig(
      (__int64)v10->Flink[6].Blink,
      (unsigned int)v10->Blink,
      (unsigned __int8 *)&v11,
      BYTE1(v10[58].Flink) + 24,
      2u);
    v12 = 1000000LL;
    ((void (__fastcall *)(_LIST_ENTRY *, __int64 *))v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[64].Flink)(
      v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[65].Flink,
      &v12);
    if ( v3 )
    {
      PciSetHardwarePowerStatePassive(a1, 1);
      PciDevice_Delay(a1, 3u);
    }
    v6 = 0;
    PciEnableDisableHotPlugInterrupts(
      (__int64)v1[4].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink[152].Blink,
      1u);
  }
  PciBus_PowerDereference((__int64)v1, 4);
  if ( v4 )
  {
    IoReleaseRemoveLockEx(v1 + 1, (PVOID)0x20747352, 0x20u);
  }
  return (unsigned int)v6;
}
