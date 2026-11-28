/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x140016C14
 * Callers:
 *     ExpressLinkEnableL0sL1StateNew @ 0x1400229BC (ExpressLinkEnableL0sL1StateNew.c)
 *     ExpressLinkEnableL0sStateNew @ 0x140022DBC (ExpressLinkEnableL0sStateNew.c)
 *     ExpressAspmStateOverrideCallback @ 0x140076550 (ExpressAspmStateOverrideCallback.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x140078BA4 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14007DE10 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressLinkDisableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // esi
  struct _KEVENT *v4; // r13
  KSPIN_LOCK *v5; // r15
  KIRQL v6; // al
  __int64 v7; // rbp
  KIRQL v8; // r12
  __int64 v9; // r14
  __int64 v10; // rcx
  unsigned __int8 *v11; // r12
  KIRQL v13; // [rsp+60h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = (KSPIN_LOCK *)(a1 + 2384);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
  v7 = *(_QWORD *)(v2 + 152);
  v8 = v6;
  v13 = v6;
  if ( !v7 )
    goto LABEL_13;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_11;
    v9 = *(_QWORD *)(v7 + 216);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 72);
      if ( v10 )
      {
        *(_WORD *)(v10 + 34) = 0;
        v11 = (unsigned __int8 *)(v10 + 8);
        *(_WORD *)(v10 + 8) &= 0xFFFCu;
        if ( v3 == 1 )
          goto LABEL_9;
        v3 = *(_DWORD *)(v2 + 356);
        if ( v3 == 1 )
        {
          PciBus_PowerReference(v2, 5);
LABEL_9:
          PciWriteDeviceConfig(*(_QWORD *)(v9 + 8), v11, *(unsigned __int8 *)(*(_QWORD *)(v9 + 8) + 64LL) + 16, 2u);
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), 0LL, 0x20u);
LABEL_11:
    v7 = *(_QWORD *)(v7 + 152);
  }
  while ( v7 );
  v8 = v13;
  v4 = (struct _KEVENT *)(v2 + 168);
  v5 = (KSPIN_LOCK *)(a1 + 2384);
LABEL_13:
  *(_WORD *)(a1 + 2394) = 0;
  *(_WORD *)(a1 + 2368) &= 0xFFFCu;
  if ( v3 == 1 )
  {
LABEL_14:
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2368,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5);
      goto LABEL_14;
    }
  }
  KeReleaseSpinLock(v5, v8);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
