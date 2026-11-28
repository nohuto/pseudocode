/*
 * XREFs of ExpressLinkEnableL0sL1State @ 0x14001E440
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x140076550 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14007DE10 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     ExpressLinkEnableL0sL1StateNew @ 0x1400229BC (ExpressLinkEnableL0sL1StateNew.c)
 *     Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline @ 0x140023144 (Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall ExpressLinkEnableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // esi
  struct _KEVENT *v4; // r15
  KSPIN_LOCK *v5; // r12
  KIRQL v6; // al
  __int64 v7; // rbp
  char v8; // r14
  char v9; // r13
  __int64 v10; // r15
  unsigned __int8 *v11; // rdx
  int v12; // eax
  unsigned __int8 *v13; // r14
  int v14; // eax
  char v16; // [rsp+78h] [rbp+10h]
  KIRQL NewIrql; // [rsp+80h] [rbp+18h]

  if ( (unsigned int)Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline() )
    return ExpressLinkEnableL0sL1StateNew(a1);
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
  v8 = 0;
  v9 = 0;
  NewIrql = v6;
  v16 = 0;
  if ( !v7 )
    goto LABEL_25;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_23;
    v10 = *(_QWORD *)(v7 + 216);
    if ( v10 )
    {
      v11 = *(unsigned __int8 **)(v10 + 72);
      if ( v11 )
      {
        v12 = 0;
        if ( v11[32] && *(_BYTE *)(a1 + 2392) && !*(_BYTE *)(a1 + 2488) && !v11[34] )
        {
          v12 = 1;
          v11[34] = 1;
          v9 = 1;
        }
        if ( *(_BYTE *)(a1 + 2393) && v11[33] && !*(_BYTE *)(a1 + 2489) && !v11[35] )
        {
          v12 |= 2u;
          v11[35] = 1;
          v16 = 1;
        }
        if ( v12 )
        {
          v13 = v11 + 8;
          *((_WORD *)v11 + 4) ^= ((unsigned __int8)*((_WORD *)v11 + 4) ^ (unsigned __int8)(v12 | *((_WORD *)v11 + 4))) & 3;
          if ( v3 == 1 )
            goto LABEL_21;
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5);
LABEL_21:
            PciWriteDeviceConfig(*(_QWORD *)(v10 + 8), v13, *(unsigned __int8 *)(*(_QWORD *)(v10 + 8) + 64LL) + 16, 2u);
          }
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), 0LL, 0x20u);
LABEL_23:
    v7 = *(_QWORD *)(v7 + 152);
  }
  while ( v7 );
  v8 = v16;
  v4 = (struct _KEVENT *)(v2 + 168);
  v5 = (KSPIN_LOCK *)(a1 + 2384);
LABEL_25:
  v14 = 0;
  if ( v9 )
  {
    v14 = 1;
    *(_BYTE *)(a1 + 2394) = 1;
  }
  if ( v8 )
  {
    v14 |= 2u;
    *(_BYTE *)(a1 + 2395) = 1;
  }
  if ( v14 )
  {
    *(_WORD *)(a1 + 2368) ^= ((unsigned __int8)*(_WORD *)(a1 + 2368) ^ (unsigned __int8)(v14 | *(_WORD *)(a1 + 2368))) & 3;
    if ( v3 == 1 )
      goto LABEL_33;
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5);
LABEL_33:
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 2368,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
        2u);
    }
  }
  KeReleaseSpinLock(v5, NewIrql);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
