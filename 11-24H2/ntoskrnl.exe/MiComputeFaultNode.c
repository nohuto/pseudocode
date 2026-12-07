/*
 * XREFs of MiComputeFaultNode
 * Callers:
 *     MiCopyOnWrite
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiMigratePfn
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     Feature_2429262139__private_IsEnabledNoReportingNoInline
 *     MiLocateAddress
 *     MiLockVadTree
 */

__int64 __fastcall MiComputeFaultNode(__int64 a1, struct _LIST_ENTRY *Flink, struct _LIST_ENTRY **a3)
{
  __int64 v3; // r9
  char *v5; // rax
  char v8; // cl
  unsigned int v9; // ebx
  struct _LIST_ENTRY *Address; // rdi
  char v11; // al
  unsigned __int64 v12; // r9
  volatile _KAFFINITY_EX *ActiveProcessors; // rax
  volatile _KAFFINITY_EX *v14; // r8
  struct _LIST_ENTRY *Blink; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  v5 = (char *)(v3 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v3 & 1) != 0 && (*v5 == 2 || (v8 = *v5, *v5 == 7) || v8 == 8 || v8 == 4) )
  {
    v9 = *(_DWORD *)((v3 & 0xFFFFFFFFFFFFFFFEuLL) + 40);
    if ( v9 )
    {
      goto LABEL_33;
    }
  }
  else
  {
    v9 = 0;
  }
  Address = *a3;
  v11 = v3;
  v12 = v3 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v11 & 1) == 0 )
  {
    v12 = 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL) & 0xF) != 0 )
  {
    return v9;
  }
  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( !Address )
  {
    if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && *(_QWORD *)a1 <= 0xFFFFF6FFFFFFFFFFuLL
      || !v12
      && !ActiveProcessors[4].StaticBitmap[13]
      && !ActiveProcessors[4].StaticBitmap[14]
      && !LOBYTE(ActiveProcessors[4].Reserved) )
    {
      goto LABEL_31;
    }
    MiLockVadTree(1);
    Address = MiLocateAddress(*(_QWORD *)a1);
    v14 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)&v14[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)&v14[3].StaticBitmap[25] + 1);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented((char *)&v14[3].StaticBitmap[25] + 4, retaddr);
    }
    *a3 = Address;
    if ( !Address )
    {
      goto LABEL_31;
    }
  }
  v9 = (LODWORD(Address[3].Flink) >> 12) & 0x7F;
  if ( v9 )
  {
LABEL_33:
    *(_DWORD *)(a1 + 80) |= 0x20000u;
    return v9;
  }
  if ( (unsigned int)Feature_2429262139__private_IsEnabledNoReportingNoInline() )
  {
    if ( ((__int64)Address[3].Flink & 0x200004) == 0 )
    {
      Blink = Address[4].Blink;
      if ( Blink )
      {
        goto LABEL_30;
      }
    }
  }
  else if ( ((__int64)Address[3].Flink & 0x200000) == 0 )
  {
    Blink = Address[4].Blink;
LABEL_30:
    Flink = Blink->Flink;
  }
LABEL_31:
  if ( Flink )
  {
    v9 = (LODWORD(Flink[3].Blink) >> 20) & 0x7F;
    if ( v9 )
    {
      goto LABEL_33;
    }
  }
  return v9;
}
