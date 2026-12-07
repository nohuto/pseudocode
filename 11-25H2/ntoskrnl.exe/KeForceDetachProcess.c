/*
 * XREFs of KeForceDetachProcess
 * Callers:
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiSharePages
 *     MiTrimSharedPageFromViews
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 *     PopHandleNextState
 * Callees:
 *     __security_check_cookie
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDetachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 */

volatile _KAFFINITY_EX *__fastcall KeForceDetachProcess(volatile _KAFFINITY_EX *a1, char a2)
{
  volatile _KAFFINITY_EX *result; // rax
  char v3; // si
  unsigned __int64 v4; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // r13
  int v7; // esi
  unsigned __int8 CurrentIrql; // di
  unsigned int v9; // edi
  unsigned __int8 v10; // dl
  $782CF2A81CAEA01CE164638178FA3227 *v11; // rdi
  struct _KTHREAD *Flink; // rdx
  struct _KTHREAD *v13; // rdx
  _LIST_ENTRY *v14; // rax
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v16; // r8
  unsigned __int64 GroupIndex; // r15
  __int64 v18; // r14
  unsigned __int64 DirectoryTableBase; // rbp
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rsi
  bool v22; // al
  __int64 v23; // r8
  int v24; // edx
  bool v25; // r9
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  unsigned __int8 v30[8]; // [rsp+20h] [rbp-88h] BYREF
  int v31; // [rsp+28h] [rbp-80h] BYREF
  __int128 v32; // [rsp+2Ch] [rbp-7Ch]
  _OWORD v33[3]; // [rsp+40h] [rbp-68h] BYREF

  result = (volatile _KAFFINITY_EX *)v33;
  if ( a1 )
  {
    result = a1;
  }
  memset(v33, 0, sizeof(v33));
  v3 = 2 * (a2 & 1) + 1;
  v4 = result->StaticBitmap[3];
  if ( v4 != 1 )
  {
    if ( v4 )
    {
      return (volatile _KAFFINITY_EX *)KiDetachProcess((__int64)result, v3);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Process = CurrentThread->ApcState.Process;
      v7 = v3 & 2;
      if ( v7 )
      {
        v10 = 15;
        v30[0] = 15;
      }
      else
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        v30[0] = CurrentIrql;
        v9 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v9 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v9);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v10 = v30[0];
      }
      if ( CurrentThread->ApcState.KernelApcPending )
      {
        while ( !CurrentThread->SpecialApcDisable )
        {
          if ( v10 )
          {
            break;
          }
          KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 0);
          KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, v30);
          if ( !CurrentThread->ApcState.KernelApcPending )
          {
            break;
          }
          v10 = v30[0];
        }
      }
      if ( !CurrentThread->ApcStateIndex
        || (CurrentThread->ApcState.InProgressFlags & 1) != 0
        || (v11 = &CurrentThread->152, ($782CF2A81CAEA01CE164638178FA3227 *)v11->ApcState.ApcListHead[0].Flink != v11)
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
        v11->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v11;
        CurrentThread->ApcState.KernelApcPending = 0;
      }
      else
      {
        Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
        v11->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)Flink;
        CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
        Flink->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v11;
        Blink->Flink = (struct _LIST_ENTRY *)v11;
      }
      v13 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
      v14 = &CurrentThread->ApcState.ApcListHead[1];
      if ( v13 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
      {
        CurrentThread->ApcState.ApcListHead[1].Blink = &CurrentThread->ApcState.ApcListHead[1];
        v14->Flink = v14;
        CurrentThread->ApcState.UserApcPendingAll = 0;
      }
      else
      {
        v27 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
        v14->Flink = (struct _LIST_ENTRY *)v13;
        CurrentThread->ApcState.ApcListHead[1].Blink = v27;
        v13->Header.WaitListHead.Flink = v14;
        v27->Flink = v14;
      }
      CurrentThread->SavedApcState.Process = 0LL;
      CurrentThread->ApcStateIndex = 0;
      if ( !v7 )
      {
        CurrentThread->ThreadLock = 0LL;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v16 = CurrentThread->ApcState.Process;
      GroupIndex = CurrentPrcb->GroupIndex;
      v18 = 8LL * CurrentPrcb->Group;
      _interlockedbittestandset64((volatile signed __int32 *)((char *)&v16->ActiveProcessors->8 + v18), GroupIndex);
      DirectoryTableBase = v16->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v20 = DirectoryTableBase | 0x8000000000000000uLL;
        if ( (DirectoryTableBase & 2) == 0 )
        {
          v20 = v16->DirectoryTableBase;
        }
        __writegsqword(0xB000u, v20);
        KiSetAddressPolicy(v16->AddressPolicy);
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
        v28 = __readcr4();
        if ( (v28 & 0x20080) != 0 )
        {
          __writecr4(v28 ^ 0x80);
          __writecr4(v28);
        }
        else
        {
          v29 = __readcr3();
          __writecr3(v29);
        }
      }
      result = Process->ActiveProcessors;
      _interlockedbittestandreset64((volatile signed __int32 *)((char *)&result->8 + v18), GroupIndex);
      CurrentThread->MiscFlags &= ~0x800u;
      if ( !v7 )
      {
        v21 = v30[0];
        if ( KiIrqlFlags )
        {
          result = (volatile _KAFFINITY_EX *)KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30[0]);
        }
        __writecr8(v21);
      }
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v11->ApcState.ApcListHead[0].Flink != v11 )
      {
        CurrentThread->ApcState.KernelApcPending = 1;
        v32 = 0LL;
        if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
        {
          v22 = HalpDisableInterrupts();
          v24 = *(_DWORD *)(v23 + 168);
          v25 = v22;
          *(_DWORD *)(v23 + 168) = v24 | 2;
          if ( !v24 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v25 )
          {
            _enable();
          }
        }
        v31 = 5;
        return (volatile _KAFFINITY_EX *)HalpInterruptSendIpi(&v31, 0x1Fu);
      }
    }
  }
  return result;
}
