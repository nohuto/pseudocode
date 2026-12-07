/*
 * XREFs of MiSharedVaToPartition
 * Callers:
 *     MiActOnPte
 *     MiCreateSharedZeroPages
 *     MiResolvePageFileFault
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     Feature_2429262139__private_IsEnabledNoReportingNoInline
 *     MI_READ_PTE_LOCK_FREE
 *     MiLocateAddress
 *     MiLockVadTree
 */

ULONG *__fastcall MiSharedVaToPartition(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rax
  struct _LIST_ENTRY *Address; // rbx
  volatile signed __int32 *v12; // rcx
  int IsEnabledNoReportingNoInline; // eax
  struct _LIST_ENTRY *Blink; // rax
  _QWORD *v16; // rdx
  unsigned __int64 v17; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  MI_READ_PTE_LOCK_FREE(a3);
  if ( !byte_140E30114 )
  {
    return &MiSystemPartition;
  }
  v7 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 174));
  v8 = MI_READ_PTE_LOCK_FREE(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( (v8 & 0x400) != 0 )
  {
    v9 = v8;
    if ( qword_140E2DD00 )
    {
      if ( (v8 & 0x10) != 0 )
      {
        v9 = v8 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v9 = v8 & ~qword_140E2DD00;
      }
    }
    if ( HIDWORD(v9) != 0xFFFFFFFF && (v8 & 0x800) != 0 )
    {
      return **(ULONG ***)(((a3 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
    }
  }
  if ( a2 >= 0xFFFF800000000000uLL )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 4 )
    {
      return (ULONG *)v7;
    }
    v16 = P;
    if ( !P )
    {
      return (ULONG *)v7;
    }
    do
    {
      v17 = v16[11] & 0xFFFFFFFFFFFFF000uLL;
      if ( a2 < v17 + v16[4] )
      {
        if ( a2 >= v17 )
        {
          break;
        }
        v16 = (_QWORD *)*v16;
      }
      else
      {
        v16 = (_QWORD *)v16[1];
      }
    }
    while ( v16 );
    if ( !v16 )
    {
      return (ULONG *)v7;
    }
    Blink = (struct _LIST_ENTRY *)v16[6];
LABEL_49:
    if ( Blink->Flink )
    {
      return (ULONG *)*((_QWORD *)qword_140E30108 + (WORD2(Blink->Flink[3].Blink) & 0x3FF));
    }
    return (ULONG *)v7;
  }
  if ( (v8 & 0x400) != 0 )
  {
    if ( qword_140E2DD00 )
    {
      if ( (v8 & 0x10) != 0 )
      {
        v8 &= ~0x10uLL;
      }
      else
      {
        v8 &= ~qword_140E2DD00;
      }
    }
    if ( HIDWORD(v8) == 0xFFFFFFFF )
    {
      goto LABEL_29;
    }
  }
  IdealProcessorAssignmentBlock = KeGetCurrentThread()->ApcState.Process[1].IdealProcessorAssignmentBlock;
  if ( !IdealProcessorAssignmentBlock )
  {
    goto LABEL_28;
  }
  do
  {
    if ( a3 <= *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[8] )
    {
      if ( a3 >= *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[4] )
      {
        break;
      }
      IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.0;
    }
    else
    {
      IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->Breakpoints.High.0;
    }
  }
  while ( IdealProcessorAssignmentBlock );
  if ( !IdealProcessorAssignmentBlock || !*(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[16] )
  {
LABEL_28:
    v7 = 0LL;
    goto LABEL_29;
  }
  v7 = *(_QWORD *)(*(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[20] + 24LL);
  if ( !v7 )
  {
LABEL_29:
    MiLockVadTree(1);
    Address = MiLocateAddress(a2);
    v12 = (volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v12, 0xBFFFFFFF);
      _InterlockedDecrement(v12);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
    }
    IsEnabledNoReportingNoInline = Feature_2429262139__private_IsEnabledNoReportingNoInline();
    if ( !Address )
    {
      return (ULONG *)v7;
    }
    if ( !(IsEnabledNoReportingNoInline
         ? ((__int64)Address[3].Flink & 0x200004) == 0
         : ((__int64)Address[3].Flink & 0x200000) == 0) )
    {
      return (ULONG *)v7;
    }
    Blink = Address[4].Blink;
    if ( !Blink )
    {
      return (ULONG *)v7;
    }
    goto LABEL_49;
  }
  return (ULONG *)v7;
}
