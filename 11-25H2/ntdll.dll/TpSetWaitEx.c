/*
 * XREFs of TpSetWaitEx
 * Callers:
 *     EtwpNotificationThread
 *     EtwpRegisterTpNotificationOnce
 *     RtlDeregisterWaitEx
 *     RtlpTpWaitCheckReset
 *     RtlpWnfNotificationThread
 *     RtlpWnfRegisterTpNotification
 *     RtlRegisterWait
 *     TpSetWait
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppFreeWait
 *     TppRaiseHandleStatus
 *     TppRaiseInvalidParameter
 *     TppSetTimer
 *     TppTimerpFree
 *     ZwAssociateWaitCompletionPacket
 *     ZwCancelWaitCompletionPacket
 */

NTSTATUS TpSetWaitEx(PTP_WAIT Wait, HANDLE Handle, PLARGE_INTEGER Timeout, PVOID Reserved)
{
  volatile int Flags; // eax
  HANDLE v5; // r13
  int v7; // ebp
  char *SchedulerSharedDataSlot; // r8
  _TP_POOL *Pool; // rdi
  _RTL_SRWLOCK *p_Lock; // r14
  _RTL_SRWLOCK **v11; // rcx
  char v12; // r12
  $1AC2AACFF7B48B357C878F85CB00261C *p_WaitFlags; // r15
  signed int v14; // edi
  unsigned __int8 v15; // al
  _BOOL8 v16; // rsi
  _TP_POOL *v17; // r15
  void *WaitPkt; // rcx
  NTSTATUS v19; // eax
  void (__fastcall *Free)(_TPP_CLEANUP_GROUP_MEMBER *); // rax
  _LARGE_INTEGER *v22; // rcx
  unsigned __int8 v23; // al
  NTSTATUS v24; // eax
  __int64 QuadPart; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  int v28; // r8d
  unsigned __int8 AllFlags; // al
  BOOLEAN AlreadySignaled; // [rsp+80h] [rbp+8h] BYREF
  _LARGE_INTEGER *v31; // [rsp+90h] [rbp+18h]

  v31 = Timeout;
  Flags = Wait->Timer.Work.CleanupGroupMember.Flags;
  v5 = Handle;
  if ( (Flags & 0x10000) != 0
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)())Wait->Timer.Work.CleanupGroupMember.VFuncs != &TppWaitpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !Handle && NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      return 0;
    }
  }
  else if ( !Reserved )
  {
    v7 = 0;
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    Pool = Wait->Timer.Work.CleanupGroupMember.Pool;
    p_Lock = &Wait->Timer.Lock;
    if ( SchedulerSharedDataSlot )
    {
      for ( Handle = 0LL; (unsigned int)Handle < 8; Handle = (HANDLE)(unsigned int)((_DWORD)Handle + 1) )
      {
        v11 = (_RTL_SRWLOCK **)&SchedulerSharedDataSlot[8 * (unsigned int)Handle];
        if ( !*v11 )
        {
          if ( v11 )
          {
            *v11 = p_Lock;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)p_Lock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&Wait->Timer.Lock, (__int64)Handle);
    }
    if ( Wait->Handle )
    {
      v24 = ZwCancelWaitCompletionPacket(Wait->WaitPkt, 0);
      if ( !v24 )
      {
        v12 = 1;
        Wait->Handle = 0LL;
        p_WaitFlags = &Wait->WaitFlags;
        v14 = -(TppCancelTimer((__int64)Wait, &Pool->TimerQueue.Lock, 1) != 0) - 1;
        if ( (Wait->WaitFlags.AllFlags & 4) != 0 )
        {
          TppBarrierAdjust((_RTL_SRWLOCK *)&Wait->Timer.Work.CleanupGroupMember.CallbackBarrier, -1, 0);
          p_WaitFlags->AllFlags &= ~4u;
        }
LABEL_17:
        p_WaitFlags->AllFlags &= ~1u;
        v15 = p_WaitFlags->AllFlags & 0xFD;
        p_WaitFlags->AllFlags = v15;
        v16 = v14 != 0;
        if ( !v5 || Wait->Timer.BlockInsert )
        {
          goto LABEL_29;
        }
        if ( !v12 )
        {
          v22 = v31;
          v23 = v15 | 1;
          Wait->NextWaitHandle = v5;
          p_WaitFlags->AllFlags = v23;
          if ( v22 )
          {
            p_WaitFlags->AllFlags = v23 | 2;
            Wait->NextWaitTimeout = *v22;
          }
LABEL_25:
          if ( v14 > 0 )
          {
            _InterlockedAdd(&Wait->Timer.Work.CleanupGroupMember.Refcount.Refcount, v14);
            RtlReleaseSRWLockExclusive(&Wait->Timer.Lock);
            return v16;
          }
LABEL_29:
          RtlReleaseSRWLockExclusive(&Wait->Timer.Lock);
          if ( v14 < 0 && _InterlockedExchangeAdd(&Wait->Timer.Work.CleanupGroupMember.Refcount.Refcount, v14) == -v14 )
          {
            Free = Wait->Timer.Work.CleanupGroupMember.VFuncs->Free;
            if ( (char *)Free == (char *)TppFreeWait )
            {
              TppFreeWait((__int64)Wait);
            }
            else if ( (char *)Free == (char *)TppTimerpFree )
            {
              TppTimerpFree(Wait);
            }
            else
            {
              Free(&Wait->Timer.Work.CleanupGroupMember);
            }
          }
          return v16;
        }
        if ( Wait->Handle )
        {
          goto LABEL_29;
        }
        v17 = Wait->Timer.Work.CleanupGroupMember.Pool;
        WaitPkt = Wait->WaitPkt;
        AlreadySignaled = 0;
        Wait->Handle = v5;
        v19 = ZwAssociateWaitCompletionPacket(
                WaitPkt,
                v17->CompletionPort,
                v5,
                &Wait->Direct,
                Wait,
                0,
                0LL,
                &AlreadySignaled);
        if ( v19 < 0 )
        {
          Wait->Handle = 0LL;
          TppRaiseHandleStatus(v19, (unsigned __int64)v5, (unsigned __int64)Wait);
        }
        else
        {
          if ( v31 && !AlreadySignaled )
          {
            QuadPart = v31->QuadPart;
            if ( v31->QuadPart < 0 )
            {
              v27 = -QuadPart;
            }
            else
            {
              if ( QuadPart <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
              {
                LODWORD(v26) = 0;
                goto LABEL_52;
              }
              v27 = QuadPart - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            }
            v26 = v27 >> 16;
            v28 = 300;
            if ( v26 > 0x12C )
            {
LABEL_53:
              TppSetTimer((__int64)Wait, &v17->TimerQueue.Lock, (__int64 *)v31, 0, v28);
              v7 = 2;
              goto LABEL_24;
            }
LABEL_52:
            v28 = v26;
            goto LABEL_53;
          }
          v7 = 1;
        }
LABEL_24:
        v14 += v7;
        goto LABEL_25;
      }
      if ( v24 != STATUS_PENDING && v24 != STATUS_CANCELLED )
      {
        TppRaiseInvalidParameter();
      }
      p_WaitFlags = &Wait->WaitFlags;
      v12 = 0;
      AllFlags = Wait->WaitFlags.AllFlags;
      if ( (AllFlags & 4) == 0 )
      {
        p_WaitFlags->AllFlags = AllFlags | 4;
        TppBarrierAdjust((_RTL_SRWLOCK *)&Wait->Timer.Work.CleanupGroupMember.CallbackBarrier, 1, 0);
      }
    }
    else
    {
      v12 = 1;
      p_WaitFlags = &Wait->WaitFlags;
    }
    v14 = 0;
    goto LABEL_17;
  }
  TppRaiseInvalidParameter();
  return 0;
}
