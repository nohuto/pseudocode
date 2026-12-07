/*
 * XREFs of MiDetachFromWorkingSet
 * Callers:
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     __security_check_cookie
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiMoveApcState
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 */

void __fastcall MiDetachFromWorkingSet(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // r15
  unsigned __int8 CurrentIrql; // di
  unsigned int v4; // edi
  $782CF2A81CAEA01CE164638178FA3227 *v5; // rdi
  struct _KTHREAD *Flink; // rdx
  struct _KTHREAD *v7; // rdx
  _LIST_ENTRY *v8; // rax
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v10; // r8
  unsigned __int64 GroupIndex; // r14
  __int64 v12; // rbp
  unsigned __int64 DirectoryTableBase; // rsi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rsi
  bool v16; // al
  __int64 v17; // r8
  int v18; // edx
  bool v19; // r9
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int8 v24[8]; // [rsp+20h] [rbp-78h] BYREF
  int v25; // [rsp+28h] [rbp-70h] BYREF
  __int128 v26; // [rsp+2Ch] [rbp-6Ch]
  __int64 v27; // [rsp+40h] [rbp-58h]
  __int128 v28; // [rsp+48h] [rbp-50h]
  __int64 v29; // [rsp+58h] [rbp-40h]
  __int64 v30; // [rsp+60h] [rbp-38h]
  __int64 v31; // [rsp+68h] [rbp-30h]

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 && KeGetCurrentThread()->Process != (_KPROCESS *)(a1 - 1024) )
  {
    CurrentThread = KeGetCurrentThread();
    v27 = 0LL;
    v28 = 0LL;
    Process = CurrentThread->ApcState.Process;
    v29 = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v24[0] = CurrentIrql;
    v4 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    while ( CurrentThread->ApcState.KernelApcPending )
    {
      if ( CurrentThread->SpecialApcDisable )
      {
        break;
      }
      if ( v24[0] )
      {
        break;
      }
      KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 0);
      KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, v24);
    }
    if ( !CurrentThread->ApcStateIndex
      || (CurrentThread->ApcState.InProgressFlags & 1) != 0
      || (v5 = &CurrentThread->152, ($782CF2A81CAEA01CE164638178FA3227 *)v5->ApcState.ApcListHead[0].Flink != v5)
      || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
    {
      KeBugCheck(6u);
    }
    CurrentThread->MiscFlags |= 0x800u;
    CurrentThread->ApcState.Process = CurrentThread->SavedApcState.Process;
    CurrentThread->ApcState.InProgressFlags = CurrentThread->SavedApcState.InProgressFlags;
    CurrentThread->ApcState.KernelApcPending = CurrentThread->SavedApcState.KernelApcPending;
    CurrentThread->ApcState.UserApcPendingAll = CurrentThread->SavedApcState.UserApcPendingAll;
    Flink = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[0].Flink;
    if ( Flink == (struct _KTHREAD *)&CurrentThread->600 )
    {
      CurrentThread->ApcState.ApcListHead[0].Blink = CurrentThread->ApcState.ApcListHead;
      v5->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v5;
      CurrentThread->ApcState.KernelApcPending = 0;
    }
    else
    {
      Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
      v5->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)Flink;
      CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
      Flink->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v5;
      Blink->Flink = (struct _LIST_ENTRY *)v5;
    }
    v7 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
    v8 = &CurrentThread->ApcState.ApcListHead[1];
    if ( v7 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
    {
      CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
      v8->Flink = v8;
      CurrentThread->ApcState.UserApcPendingAll = 0;
    }
    else
    {
      v21 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
      v8->Flink = (struct _LIST_ENTRY *)v7;
      CurrentThread->ApcState.ApcListHead[1].Blink = v21;
      v7->Header.WaitListHead.Flink = v8;
      v21->Flink = v8;
    }
    CurrentThread->SavedApcState.Process = 0LL;
    CurrentThread->ApcStateIndex = 0;
    CurrentThread->ThreadLock = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v10 = CurrentThread->ApcState.Process;
    GroupIndex = CurrentPrcb->GroupIndex;
    v12 = 8LL * CurrentPrcb->Group;
    _interlockedbittestandset64((volatile signed __int32 *)((char *)&v10->ActiveProcessors->8 + v12), GroupIndex);
    DirectoryTableBase = v10->DirectoryTableBase;
    if ( KiKvaShadow )
    {
      v14 = DirectoryTableBase | 0x8000000000000000uLL;
      if ( (DirectoryTableBase & 2) == 0 )
      {
        v14 = v10->DirectoryTableBase;
      }
      __writegsqword(0xB000u, v14);
      KiSetAddressPolicy(v10->AddressPolicy);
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
        v23 = __readcr3();
        __writecr3(v23);
      }
    }
    _interlockedbittestandreset64((volatile signed __int32 *)((char *)&Process->ActiveProcessors->8 + v12), GroupIndex);
    CurrentThread->MiscFlags &= ~0x800u;
    v15 = v24[0];
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24[0]);
    }
    __writecr8(v15);
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)v5->ApcState.ApcListHead[0].Flink != v5 )
    {
      CurrentThread->ApcState.KernelApcPending = 1;
      v26 = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v16 = HalpDisableInterrupts();
        v18 = *(_DWORD *)(v17 + 168);
        v19 = v16;
        *(_DWORD *)(v17 + 168) = v18 | 2;
        if ( !v18 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v19 )
        {
          _enable();
        }
      }
      v25 = 5;
      HalpInterruptSendIpi(&v25, 0x1Fu);
    }
  }
}
