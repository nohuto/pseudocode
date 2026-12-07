/*
 * XREFs of AlpcpQueueIoCompletion
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiWakeOtherQueueWaiters
 */

__int64 __fastcall AlpcpQueueIoCompletion(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, char a5, int a6)
{
  unsigned int v6; // r14d
  _BYTE *MiniCompletionPacket; // r12
  int v11; // esi
  _QWORD *v12; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r13
  __int64 CurrentThread; // rbx
  __int64 v16; // rax
  bool v17; // di
  _QWORD *v18; // rsi
  _QWORD *v19; // rdi
  _QWORD *v20; // rax
  char v21; // cl
  int v22; // eax
  __int64 v23; // rdx
  char v24; // al
  __int64 v25; // rcx
  char v26; // r13
  unsigned int v27; // ebp
  __int64 v28; // rbx
  int v29; // ecx
  _QWORD *v30; // rdx
  struct _KPRCB *v31; // rbx
  __int64 v33; // rax
  char IsThreadRunning; // al
  char v35; // [rsp+30h] [rbp-38h]
  struct _KPRCB *v36; // [rsp+88h] [rbp+20h]
  char v37; // [rsp+90h] [rbp+28h]

  v6 = 0;
  MiniCompletionPacket = a4;
  v11 = (a5 != 0) | 4;
  if ( !a6 )
  {
    v11 = a5 != 0;
  }
  v37 = v11;
  if ( !a4 )
  {
    MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0);
    if ( !MiniCompletionPacket )
    {
      return v6;
    }
  }
  *((_QWORD *)MiniCompletionPacket + 3) = a2;
  v12 = (_QWORD *)(a1 + 8);
  *((_QWORD *)MiniCompletionPacket + 4) = a3;
  *((_DWORD *)MiniCompletionPacket + 10) = 0;
  *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v35 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v36 = CurrentPrcb;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
  }
  v16 = *(_QWORD *)(CurrentThread + 1616);
  if ( !v16 )
  {
    v16 = CurrentThread;
  }
  v17 = v11 && (*(_DWORD *)(*(_QWORD *)(v16 + 544) + 136LL) & 0x2000) != 0;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( (_QWORD *)*v12 != v12
    && (*(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44) || v17)
    && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v18 = (_QWORD *)*v12;
    while ( 1 )
    {
      v19 = v18;
      v18 = (_QWORD *)*v18;
      if ( *((_BYTE *)v19 + 16) != 3 )
      {
LABEL_34:
        LOBYTE(v11) = v37;
        CurrentPrcb = v36;
        break;
      }
      v20 = (_QWORD *)v19[1];
      if ( (_QWORD *)v18[1] != v19 || (_QWORD *)*v20 != v19 )
      {
        goto LABEL_20;
      }
      *v20 = v18;
      v26 = 0;
      v18[1] = v20;
      v27 = 0;
      v28 = v19[3];
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 64), 0LL) )
      {
        do
        {
          if ( (++v27 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v27);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v28 + 64) );
      }
      if ( *(_BYTE *)(v28 + 388) == 5 )
      {
        v21 = *(_BYTE *)(v28 + 112);
        v22 = v21 & 7;
        if ( v22 == 1 || v22 == 4 )
        {
          v23 = *(_QWORD *)(v28 + 232);
          if ( v23 )
          {
            if ( (*(_BYTE *)v23 & 0x7F) == 0x15 )
            {
              v33 = (unsigned __int8)*(_DWORD *)(v28 + 540);
              *(_DWORD *)(v28 + 540) = v33;
              _InterlockedIncrement((volatile signed __int32 *)(v23 + 4 * v33 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v23 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v28);
          v24 = *(_BYTE *)(v28 + 388);
          if ( v24 == 1 )
          {
            *(_DWORD *)(v28 + 116) |= 2u;
          }
          else if ( v24 == 5 )
          {
            v25 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v28 + 436);
            if ( *(_BYTE *)(v28 + 391) )
            {
              *(_QWORD *)(v28 + 1000) += v25;
            }
            else
            {
              *(_QWORD *)(v28 + 992) += v25;
            }
          }
          *(_BYTE *)(v28 + 388) = 7;
          *(_QWORD *)(v28 + 216) = v36->DeferredReadyListHead.Next;
          v36->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v28 + 216);
          *(_QWORD *)(v28 + 200) = MiniCompletionPacket;
          *(_QWORD *)(v28 + 976) = 0LL;
          goto LABEL_31;
        }
        if ( (*(_BYTE *)(v28 + 112) & 7) == 0 )
        {
          *(_BYTE *)(v28 + 112) = v21 & 0xF8 | 2;
          *(_QWORD *)(v28 + 200) = MiniCompletionPacket;
          *(_QWORD *)(v28 + 976) = 0LL;
          *((_BYTE *)v19 + 17) = 0;
LABEL_31:
          v26 = 1;
          goto LABEL_32;
        }
        if ( v22 == 5 )
        {
          *(_BYTE *)(v28 + 112) = v21 & 0xF8 | 6;
        }
        else if ( v22 == 3 )
        {
          *((_BYTE *)v19 + 17) = 2;
        }
      }
LABEL_32:
      *(_QWORD *)(v28 + 64) = 0LL;
      ++*((_BYTE *)v19 + 17);
      if ( v26 )
      {
        LOBYTE(v11) = v37;
        *(_QWORD *)MiniCompletionPacket = 0LL;
        goto LABEL_49;
      }
      v12 = (_QWORD *)(a1 + 8);
      if ( v18 == (_QWORD *)(a1 + 8) )
      {
        goto LABEL_34;
      }
    }
  }
  v29 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v29 + 1;
  v30 = *(_QWORD **)(a1 + 32);
  if ( *v30 != a1 + 24 )
  {
LABEL_20:
    __fastfail(3u);
  }
  *(_QWORD *)MiniCompletionPacket = a1 + 24;
  *((_QWORD *)MiniCompletionPacket + 1) = v30;
  *v30 = MiniCompletionPacket;
  *(_QWORD *)(a1 + 32) = MiniCompletionPacket;
  if ( !v29 && (_QWORD *)*v12 != v12 )
  {
    KiWakeOtherQueueWaiters((__int64)CurrentPrcb, a1);
  }
LABEL_49:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  if ( (v11 & 1) == 0 && (v11 & 4) != 0 )
  {
    v31 = v36;
    KiCompleteDirectSwitchThread(v36, (__int64)v36->CurrentThread);
  }
  else
  {
    v31 = v36;
  }
  KiExitDispatcher(v31, v35);
  return 1;
}
