/*
 * XREFs of IoSetIoCompletionEx
 * Callers:
 *     IopXxxControlFile
 *     IoSetIoCompletion
 *     NtLockFile
 *     NtSetIoCompletion
 *     NtSetIoCompletionEx
 *     PspNotificationPacketCallback
 *     PspSendReliableJobNotification
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiWakeOtherQueueWaiters
 */

NTSTATUS IoSetIoCompletionEx(
        PVOID IoCompletion,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation,
        BOOLEAN Quota,
        PIO_MINI_COMPLETION_PACKET_USER MiniPacket)
{
  _QWORD *p_Flink; // r14
  _QWORD **v12; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbx
  _QWORD *v16; // rsi
  NTSTATUS v17; // r13d
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  char v20; // r12
  unsigned int v21; // ebp
  __int64 v22; // rbx
  char v23; // cl
  int v24; // eax
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  int v28; // edx
  PVOID *v29; // rcx
  __int64 v31; // rax
  char IsThreadRunning; // al
  unsigned __int8 v33; // [rsp+30h] [rbp-38h]
  PIO_MINI_COMPLETION_PACKET_USER MiniPacketa; // [rsp+A0h] [rbp+38h]

  p_Flink = &MiniPacket->ListEntry.Flink;
  if ( !MiniPacket )
  {
    p_Flink = IopAllocateMiniCompletionPacket(1, Quota);
    if ( !p_Flink )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  p_Flink[4] = ApcContext;
  v12 = (_QWORD **)((char *)IoCompletion + 8);
  p_Flink[6] = IoStatusInformation;
  p_Flink[3] = KeyContext;
  *((_DWORD *)p_Flink + 10) = IoStatus;
  CurrentIrql = KeGetCurrentIrql();
  v33 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  MiniPacketa = (PIO_MINI_COMPLETION_PACKET_USER)CurrentPrcb;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning(CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)p_Flink, IsThreadRunning);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)IoCompletion);
  if ( *v12 != v12
    && *((_DWORD *)IoCompletion + 10) < *((_DWORD *)IoCompletion + 11)
    && (*(PVOID *)(CurrentThread + 232) != IoCompletion || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v16 = *v12;
    v17 = 0;
    while ( 1 )
    {
      v18 = v16;
      v16 = (_QWORD *)*v16;
      if ( *((_BYTE *)v18 + 16) != 3 )
      {
        CurrentPrcb = (struct _KPRCB *)MiniPacketa;
        v12 = (_QWORD **)((char *)IoCompletion + 8);
        goto LABEL_39;
      }
      v19 = (_QWORD *)v18[1];
      if ( (_QWORD *)v16[1] != v18 || (_QWORD *)*v19 != v18 )
      {
        goto LABEL_13;
      }
      *v19 = v16;
      v20 = 0;
      v16[1] = v19;
      v21 = 0;
      v22 = v18[3];
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 64), 0LL) )
      {
        do
        {
          if ( (++v21 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v21);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v22 + 64) );
      }
      if ( *(_BYTE *)(v22 + 388) == 5 )
      {
        v23 = *(_BYTE *)(v22 + 112);
        v24 = v23 & 7;
        if ( v24 == 1 || v24 == 4 )
        {
          v25 = *(_QWORD *)(v22 + 232);
          if ( v25 )
          {
            if ( (*(_BYTE *)v25 & 0x7F) == 0x15 )
            {
              v31 = (unsigned __int8)*(_DWORD *)(v22 + 540);
              *(_DWORD *)(v22 + 540) = v31;
              _InterlockedIncrement((volatile signed __int32 *)(v25 + 4 * v31 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v25 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v22);
          v26 = *(_BYTE *)(v22 + 388);
          if ( v26 == 1 )
          {
            *(_DWORD *)(v22 + 116) |= 2u;
          }
          else if ( v26 == 5 )
          {
            v27 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v22 + 436);
            if ( *(_BYTE *)(v22 + 391) )
            {
              *(_QWORD *)(v22 + 1000) += v27;
            }
            else
            {
              *(_QWORD *)(v22 + 992) += v27;
            }
          }
          *(_BYTE *)(v22 + 388) = 7;
          *(_QWORD *)(v22 + 216) = MiniPacketa[144].ListEntry.Blink;
          MiniPacketa[144].ListEntry.Blink = (struct _LIST_ENTRY *)(v22 + 216);
          *(_QWORD *)(v22 + 200) = p_Flink;
          *(_QWORD *)(v22 + 976) = 0LL;
          goto LABEL_33;
        }
        if ( (*(_BYTE *)(v22 + 112) & 7) == 0 )
        {
          *(_BYTE *)(v22 + 112) = v23 & 0xF8 | 2;
          *(_QWORD *)(v22 + 200) = p_Flink;
          *(_QWORD *)(v22 + 976) = 0LL;
          *((_BYTE *)v18 + 17) = 0;
LABEL_33:
          v20 = 1;
          goto LABEL_34;
        }
        if ( v24 == 5 )
        {
          *(_BYTE *)(v22 + 112) = v23 & 0xF8 | 6;
        }
        else if ( v24 == 3 )
        {
          *((_BYTE *)v18 + 17) = 2;
        }
      }
LABEL_34:
      *(_QWORD *)(v22 + 64) = 0LL;
      ++*((_BYTE *)v18 + 17);
      if ( v20 )
      {
        CurrentPrcb = (struct _KPRCB *)MiniPacketa;
        *p_Flink = 0LL;
        goto LABEL_43;
      }
      v12 = (_QWORD **)((char *)IoCompletion + 8);
      if ( v16 == (_QWORD *)((char *)IoCompletion + 8) )
      {
        CurrentPrcb = (struct _KPRCB *)MiniPacketa;
        goto LABEL_39;
      }
    }
  }
  v17 = 0;
LABEL_39:
  v28 = *((_DWORD *)IoCompletion + 1);
  *((_DWORD *)IoCompletion + 1) = v28 + 1;
  v29 = (PVOID *)*((_QWORD *)IoCompletion + 4);
  if ( *v29 != (char *)IoCompletion + 24 )
  {
LABEL_13:
    __fastfail(3u);
  }
  *p_Flink = (char *)IoCompletion + 24;
  p_Flink[1] = v29;
  *v29 = p_Flink;
  *((_QWORD *)IoCompletion + 4) = p_Flink;
  if ( !v28 && *v12 != v12 )
  {
    KiWakeOtherQueueWaiters((__int64)CurrentPrcb, (__int64)IoCompletion);
  }
LABEL_43:
  _InterlockedAnd((volatile signed __int32 *)IoCompletion, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0, 1, 0, v33);
  return v17;
}
