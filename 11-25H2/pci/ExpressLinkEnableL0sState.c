/*
 * XREFs of ExpressLinkEnableL0sState @ 0x14001E718
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1400764F0 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14007DDB0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     ExpressLinkEnableL0sStateNew @ 0x140022DBC (ExpressLinkEnableL0sStateNew.c)
 *     Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline @ 0x140023144 (Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r14d
  struct _KEVENT *v4; // r13
  KSPIN_LOCK *v5; // r15
  __int64 v6; // rsi
  char v7; // r12
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r15
  struct _IO_REMOVE_LOCK *v13; // rcx
  unsigned __int8 *v14; // rdx
  unsigned __int8 *v15; // rbp
  __int16 v16; // cx
  _BYTE *v17; // rax
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  if ( !(unsigned int)Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = **(_QWORD **)(a1 + 8);
    if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
      return 0LL;
    v3 = 0;
    KeEnterCriticalRegion();
    v4 = (struct _KEVENT *)(v2 + 168);
    KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
    v5 = (KSPIN_LOCK *)(a1 + 2384);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
    if ( *(_BYTE *)(a1 + 2392) && !*(_BYTE *)(a1 + 2488) && (v6 = *(_QWORD *)(v2 + 152)) != 0 )
    {
      v7 = 1;
      do
      {
        v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 176), 0LL, File, 1u, 0x20u);
        if ( v8 >= 0 )
        {
          v9 = *(_QWORD *)(v6 + 216);
          if ( v9 )
          {
            v10 = *(_QWORD *)(v9 + 72);
            if ( v10 )
            {
              if ( *(_BYTE *)(v10 + 32) )
                goto LABEL_45;
            }
          }
        }
        v7 = 0;
        if ( v8 < 0 )
          break;
LABEL_45:
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 176), 0LL, 0x20u);
        if ( !v7 )
          break;
        v6 = *(_QWORD *)(v6 + 152);
      }
      while ( v6 );
    }
    else
    {
      v7 = 0;
    }
    v11 = *(_QWORD *)(v2 + 152);
    if ( v11 )
    {
      while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 176), 0LL, File, 1u, 0x20u) < 0 )
      {
LABEL_29:
        v11 = *(_QWORD *)(v11 + 152);
        if ( !v11 )
        {
          v4 = (struct _KEVENT *)(v2 + 168);
          v5 = (KSPIN_LOCK *)(a1 + 2384);
          goto LABEL_31;
        }
      }
      v12 = *(_QWORD *)(v11 + 216);
      if ( !v12 || (v14 = *(unsigned __int8 **)(v12 + 72)) == 0LL )
      {
        v13 = (struct _IO_REMOVE_LOCK *)(v11 + 176);
LABEL_28:
        IoReleaseRemoveLockEx(v13, 0LL, 0x20u);
        goto LABEL_29;
      }
      if ( !v14[34] || v14[35] )
      {
        v14[34] = v7;
        v14[35] = 0;
        v15 = v14 + 8;
        *((_WORD *)v14 + 4) = *((_WORD *)v14 + 4) & 0xFFFC | (v7 != 0);
        if ( v3 == 1 )
        {
LABEL_26:
          PciWriteDeviceConfig(*(_QWORD *)(v12 + 8), v15, *(unsigned __int8 *)(*(_QWORD *)(v12 + 8) + 64LL) + 16, 2u);
          goto LABEL_27;
        }
        v3 = *(_DWORD *)(v2 + 356);
        if ( v3 == 1 )
        {
          PciBus_PowerReference(v2, 5);
          goto LABEL_26;
        }
      }
LABEL_27:
      v13 = (struct _IO_REMOVE_LOCK *)(v11 + 176);
      goto LABEL_28;
    }
LABEL_31:
    v16 = 0;
    v17 = (_BYTE *)(a1 + 2395);
    if ( !*(_BYTE *)(a1 + 2394) || *v17 )
    {
      if ( v7 )
      {
        v16 = 1;
        *(_BYTE *)(a1 + 2394) = 1;
      }
      *v17 = 0;
      *(_WORD *)(a1 + 2368) = v16 | *(_WORD *)(a1 + 2368) & 0xFFFC;
      if ( v3 != 1 )
      {
        v3 = *(_DWORD *)(v2 + 356);
        if ( v3 != 1 )
          goto LABEL_39;
        PciBus_PowerReference(v2, 5);
      }
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 2368,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
        2u);
    }
LABEL_39:
    KeReleaseSpinLock(v5, NewIrql);
    KeSetEvent(v4, 0, 0);
    KeLeaveCriticalRegion();
    if ( v3 == 1 )
      PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
    return 0LL;
  }
  return ExpressLinkEnableL0sStateNew(a1);
}
