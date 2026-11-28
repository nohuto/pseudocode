/*
 * XREFs of ExpressLinkEnableL0sStateNew @ 0x140022DBC
 * Callers:
 *     ExpressLinkEnableL0sState @ 0x14001E718 (ExpressLinkEnableL0sState.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 */

__int64 __fastcall ExpressLinkEnableL0sStateNew(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // r12d
  struct _KEVENT *v4; // r13
  KSPIN_LOCK *v5; // r15
  __int64 v6; // rdi
  char v7; // bp
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rbp
  __int16 v15; // ax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = (KSPIN_LOCK *)(a1 + 2384);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
  if ( !*(_BYTE *)(a1 + 2392) || *(_BYTE *)(a1 + 2488) || (v6 = *(_QWORD *)(v2 + 152)) == 0 )
  {
LABEL_29:
    KeReleaseSpinLock(v5, NewIrql);
    KeSetEvent(v4, 0, 0);
    KeLeaveCriticalRegion();
    if ( v3 == 1 )
      PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
    return 0LL;
  }
  v7 = 1;
  do
  {
    v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 176), 0LL, File, 1u, 0x20u);
    if ( v8 < 0 || (v9 = *(_QWORD *)(v6 + 216)) == 0 || (v10 = *(_QWORD *)(v9 + 72)) == 0 || !*(_BYTE *)(v10 + 32) )
    {
      v7 = 0;
      if ( v8 < 0 )
        goto LABEL_29;
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 176), 0LL, 0x20u);
    if ( !v7 )
      goto LABEL_29;
    v6 = *(_QWORD *)(v6 + 152);
  }
  while ( v6 );
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2384), NewIrql);
  KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
  KeLeaveCriticalRegion();
  result = ExpressLinkDisableL0sL1State(a1);
  if ( (int)result >= 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
    if ( !*(_BYTE *)(a1 + 2394) )
    {
      *(_BYTE *)(a1 + 2394) = 1;
      *(_WORD *)(a1 + 2368) = *(_WORD *)(a1 + 2368) & 0xFFFC | 1;
      v3 = *(_DWORD *)(v2 + 356);
      if ( v3 == 1 )
      {
        PciBus_PowerReference(v2, 5);
        PciWriteSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          a1 + 2368,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
          2u);
      }
    }
    v12 = *(_QWORD *)(v2 + 152);
    if ( v12 )
    {
      while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 176), 0LL, File, 1u, 0x20u) < 0 )
      {
LABEL_27:
        v12 = *(_QWORD *)(v12 + 152);
        if ( !v12 )
        {
          v5 = (KSPIN_LOCK *)(a1 + 2384);
          v4 = (struct _KEVENT *)(v2 + 168);
          goto LABEL_29;
        }
      }
      v13 = *(_QWORD *)(v12 + 216);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v13 + 72);
        if ( v14 )
        {
          if ( !*(_BYTE *)(v14 + 34) )
          {
            v15 = *(_WORD *)(a1 + 2368);
            *(_BYTE *)(a1 + 2394) = 1;
            *(_WORD *)(a1 + 2368) = v15 & 0xFFFC | 1;
            if ( v3 == 1 )
            {
LABEL_25:
              PciWriteDeviceConfig(
                *(_QWORD *)(v13 + 8),
                (unsigned __int8 *)(v14 + 8),
                *(unsigned __int8 *)(*(_QWORD *)(v13 + 8) + 64LL) + 16,
                2u);
              goto LABEL_26;
            }
            v3 = *(_DWORD *)(v2 + 356);
            if ( v3 == 1 )
            {
              PciBus_PowerReference(v2, 5);
              goto LABEL_25;
            }
          }
        }
      }
LABEL_26:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 176), 0LL, 0x20u);
      goto LABEL_27;
    }
    goto LABEL_29;
  }
  return result;
}
