/*
 * XREFs of ExpressLinkEnableL0sL1StateNew @ 0x1400229BC
 * Callers:
 *     ExpressLinkEnableL0sL1State @ 0x14001E440 (ExpressLinkEnableL0sL1State.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 */

__int64 __fastcall ExpressLinkEnableL0sL1StateNew(__int64 a1)
{
  __int64 v2; // r15
  int v3; // r13d
  struct _KEVENT *v4; // r14
  KIRQL v5; // al
  __int64 v6; // rdi
  char v7; // bp
  char v8; // r12
  NTSTATUS v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdi
  unsigned __int8 *v18; // rdx
  int v19; // eax
  unsigned __int8 *v20; // r14
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+80h] [rbp+18h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v3 = 0;
    KeEnterCriticalRegion();
    v4 = (struct _KEVENT *)(v2 + 168);
    KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
    SpinLock = (KSPIN_LOCK *)(a1 + 2384);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
    v6 = *(_QWORD *)(v2 + 152);
    NewIrql = v5;
    v7 = 1;
    if ( v6 )
    {
      if ( !*(_BYTE *)(a1 + 2392) || *(_BYTE *)(a1 + 2488) )
        v7 = 0;
      if ( !*(_BYTE *)(a1 + 2393) || (v8 = 1, *(_BYTE *)(a1 + 2489)) )
        v8 = 0;
      do
      {
        if ( !v7 && !v8 )
          goto LABEL_49;
        v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 176), 0LL, File, 1u, 0x20u);
        if ( v9 < 0 || (v10 = *(_QWORD *)(v6 + 216)) == 0 || (v11 = *(_QWORD *)(v10 + 72)) == 0 || !*(_BYTE *)(v11 + 32) )
          v7 = 0;
        if ( v9 >= 0 && (v12 = *(_QWORD *)(v6 + 216)) != 0 && (v13 = *(_QWORD *)(v12 + 72)) != 0 && *(_BYTE *)(v13 + 33)
          || (v8 = 0, v9 >= 0) )
        {
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 176), 0LL, 0x20u);
        }
        v6 = *(_QWORD *)(v6 + 152);
      }
      while ( v6 );
      if ( v7 || v8 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2384), NewIrql);
        KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
        KeLeaveCriticalRegion();
        result = ExpressLinkDisableL0sL1State(a1);
        if ( (int)result < 0 )
          return result;
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
        NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
        v15 = 0;
        if ( v7 )
        {
          v15 = 1;
          *(_BYTE *)(a1 + 2394) = 1;
        }
        if ( v8 )
        {
          v15 |= 2u;
          *(_BYTE *)(a1 + 2395) = 1;
        }
        if ( v15 )
        {
          *(_WORD *)(a1 + 2368) ^= ((unsigned __int8)*(_WORD *)(a1 + 2368) ^ (unsigned __int8)(v15 | *(_WORD *)(a1 + 2368))) & 3;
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
        v16 = *(_QWORD *)(v2 + 152);
        if ( v16 )
        {
          while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v16 + 176), 0LL, File, 1u, 0x20u) < 0 )
          {
LABEL_47:
            v16 = *(_QWORD *)(v16 + 152);
            if ( !v16 )
            {
              v4 = (struct _KEVENT *)(v2 + 168);
              goto LABEL_49;
            }
          }
          v17 = *(_QWORD *)(v16 + 216);
          if ( v17 )
          {
            v18 = *(unsigned __int8 **)(v17 + 72);
            if ( v18 )
            {
              v19 = 0;
              if ( v7 )
              {
                v19 = 1;
                v18[34] = 1;
              }
              if ( v8 )
              {
                v19 |= 2u;
                v18[35] = 1;
              }
              if ( v19 )
              {
                v20 = v18 + 8;
                *((_WORD *)v18 + 4) ^= ((unsigned __int8)*((_WORD *)v18 + 4) ^ (unsigned __int8)(v19 | *((_WORD *)v18 + 4))) & 3;
                if ( v3 == 1 )
                {
LABEL_45:
                  PciWriteDeviceConfig(
                    *(_QWORD *)(v17 + 8),
                    v20,
                    *(unsigned __int8 *)(*(_QWORD *)(v17 + 8) + 64LL) + 16,
                    2u);
                  goto LABEL_46;
                }
                v3 = *(_DWORD *)(v2 + 356);
                if ( v3 == 1 )
                {
                  PciBus_PowerReference(v2, 5);
                  goto LABEL_45;
                }
              }
            }
          }
LABEL_46:
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v16 + 176), 0LL, 0x20u);
          goto LABEL_47;
        }
      }
    }
LABEL_49:
    KeReleaseSpinLock(SpinLock, NewIrql);
    KeSetEvent(v4, 0, 0);
    KeLeaveCriticalRegion();
    if ( v3 == 1 )
      PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  }
  return 0LL;
}
