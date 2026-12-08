/*
 * XREFs of KiAttachProcess
 * Callers:
 *     KeAttachProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInSwapSingleProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAddressPolicy
 */

void __fastcall KiAttachProcess(struct _KTHREAD *a1, PRKPROCESS a2, unsigned __int8 a3, char a4, __int64 a5)
{
  $782CF2A81CAEA01CE164638178FA3227 *v5; // r10
  unsigned __int64 v8; // r14
  struct _LIST_ENTRY *Flink; // rcx
  $782CF2A81CAEA01CE164638178FA3227 *v11; // rdx
  $782CF2A81CAEA01CE164638178FA3227 **v12; // rax
  int v13; // ebp
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v15; // r13
  unsigned __int64 GroupIndex; // r12
  __int64 v17; // r15
  unsigned __int64 DirectoryTableBase; // rdi
  unsigned __int64 v19; // rax
  _QWORD *p_Flink; // rax
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int8 CurrentIrql; // cl
  unsigned int v24; // r15d
  unsigned __int64 v25; // rax

  v5 = &a1->152;
  v8 = a3;
  *(_QWORD *)(a5 + 32) = a1->ApcState.Process;
  *(_WORD *)(a5 + 40) = *(_WORD *)&a1->ApcStateFill[40];
  *(_BYTE *)(a5 + 42) = a1->ApcState.UserApcPendingAll;
  Flink = a1->ApcState.ApcListHead[0].Flink;
  if ( Flink == (struct _LIST_ENTRY *)v5 )
  {
    *(_QWORD *)(a5 + 8) = a5;
    *(_QWORD *)a5 = a5;
    *(_BYTE *)(a5 + 41) = 0;
  }
  else
  {
    p_Flink = &v5->ApcState.ApcListHead[0].Blink->Flink;
    *(_QWORD *)a5 = Flink;
    *(_QWORD *)(a5 + 8) = p_Flink;
    Flink->Blink = (struct _LIST_ENTRY *)a5;
    *p_Flink = a5;
  }
  v11 = ($782CF2A81CAEA01CE164638178FA3227 *)v5->ApcState.ApcListHead[1].Flink;
  v12 = ($782CF2A81CAEA01CE164638178FA3227 **)(a5 + 16);
  if ( v11 == ($782CF2A81CAEA01CE164638178FA3227 *)&v5->ApcStateFill[16] )
  {
    *(_QWORD *)(a5 + 24) = a5 + 16;
    *v12 = ($782CF2A81CAEA01CE164638178FA3227 *)v12;
    *(_BYTE *)(a5 + 42) = 0;
  }
  else
  {
    Blink = v5->ApcState.ApcListHead[1].Blink;
    *v12 = v11;
    *(_QWORD *)(a5 + 24) = Blink;
    v11->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v12;
    Blink->Flink = (struct _LIST_ENTRY *)v12;
  }
  v5->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v5;
  v5->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v5;
  a1->ApcState.ApcListHead[1].Blink = &a1->ApcState.ApcListHead[1];
  a1->ApcState.ApcListHead[1].Flink = &a1->ApcState.ApcListHead[1];
  *(_WORD *)&a1->ApcStateFill[40] = 0;
  a1->ApcState.UserApcPendingAll = 0;
  if ( ($226BCCBA3AA384CF8E1D121CC8591967 *)a5 == &a1->600 )
  {
    a1->ApcStateIndex = 1;
  }
  if ( (a4 & 1) == 0 && (_InterlockedExchangeAdd(&a2->StackCount.Value, 8u) & 7) != 0 )
  {
    a1->ThreadLock = 0LL;
    KiInSwapSingleProcess(a1, a2, a3);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v24 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v24 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v24);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a1->ThreadLock );
    }
  }
  a1->MiscFlags |= 0x800u;
  a1->ApcState.Process = a2;
  v13 = a4 & 2;
  if ( !v13 )
  {
    a1->ThreadLock = 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v15 = *(_QWORD *)(a5 + 32);
  GroupIndex = CurrentPrcb->GroupIndex;
  v17 = 8LL * CurrentPrcb->Group;
  _interlockedbittestandset64((volatile signed __int32 *)((char *)&a2->ActiveProcessors->8 + v17), GroupIndex);
  DirectoryTableBase = a2->DirectoryTableBase;
  if ( KiKvaShadow )
  {
    v19 = DirectoryTableBase | 0x8000000000000000uLL;
    if ( (DirectoryTableBase & 2) == 0 )
    {
      v19 = a2->DirectoryTableBase;
    }
    __writegsqword(0xB000u, v19);
    KiSetAddressPolicy(a2->AddressPolicy);
  }
  if ( (HvlEnlightenments & 1) != 0 )
  {
    HvlSwitchVirtualAddressSpace(DirectoryTableBase);
  }
  else
  {
    __writecr3(DirectoryTableBase);
  }
  if ( KiKvaShadow && !KiFlushPcid )
  {
    v22 = __readcr4();
    if ( (v22 & 0x20080) != 0 )
    {
      __writecr4(v22 ^ 0x80);
      __writecr4(v22);
    }
    else
    {
      v25 = __readcr3();
      __writecr3(v25);
    }
  }
  _interlockedbittestandreset64((volatile signed __int32 *)(*(_QWORD *)(v15 + 128) + v17 + 8), GroupIndex);
  a1->MiscFlags &= ~0x800u;
  if ( !v13 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v8);
  }
}
