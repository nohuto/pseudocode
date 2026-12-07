/*
 * XREFs of IoSetIoCompletionEx3
 * Callers:
 *     ExpShutdownWorkerFactory
 *     ExpWorkerFactoryCompletionPacketRoutine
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

__int64 __fastcall IoSetIoCompletionEx3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        _BYTE *a7,
        char a8,
        char a9)
{
  _BYTE *MiniCompletionPacket; // r15
  char v14; // di
  _QWORD *v15; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 CurrentThread; // rbx
  unsigned int v19; // r13d
  __int64 v20; // rax
  bool v21; // di
  _QWORD *v22; // rsi
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  char v25; // cl
  int v26; // eax
  __int64 v27; // rdx
  char v28; // al
  __int64 v29; // rcx
  char v30; // r12
  unsigned int v31; // ebp
  __int64 v32; // rbx
  int v33; // ecx
  _QWORD *v34; // rdx
  __int64 v36; // rax
  char IsThreadRunning; // al
  struct _KPRCB *v38; // [rsp+30h] [rbp-38h]
  unsigned __int8 v39; // [rsp+38h] [rbp-30h]
  char v40; // [rsp+A0h] [rbp+38h]

  MiniCompletionPacket = a7;
  if ( !a7 )
  {
    MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, a6);
    if ( !MiniCompletionPacket )
    {
      return (unsigned int)-1073741670;
    }
  }
  *((_QWORD *)MiniCompletionPacket + 4) = a3;
  v14 = a9;
  *((_QWORD *)MiniCompletionPacket + 3) = a2;
  v15 = (_QWORD *)(a1 + 8);
  v40 = a9;
  *((_DWORD *)MiniCompletionPacket + 10) = a4;
  *((_QWORD *)MiniCompletionPacket + 6) = a5;
  CurrentIrql = KeGetCurrentIrql();
  v39 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v38 = CurrentPrcb;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
  }
  if ( a9 )
  {
    v19 = 0;
    if ( (*(_BYTE *)(a1 + 1) & 2) != 0 )
    {
      v14 = 0;
    }
    v40 = v14;
  }
  else
  {
    v19 = 0;
  }
  v20 = *(_QWORD *)(CurrentThread + 1616);
  if ( !v20 )
  {
    v20 = CurrentThread;
  }
  v21 = a8 && (*(_DWORD *)(*(_QWORD *)(v20 + 544) + 136LL) & 0x2000) != 0;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( (_QWORD *)*v15 != v15
    && (*(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44) || v21)
    && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v22 = (_QWORD *)*v15;
    while ( 1 )
    {
      v23 = v22;
      v22 = (_QWORD *)*v22;
      if ( *((_BYTE *)v23 + 16) != 3 )
      {
LABEL_34:
        CurrentPrcb = v38;
        v15 = (_QWORD *)(a1 + 8);
        break;
      }
      v24 = (_QWORD *)v23[1];
      if ( (_QWORD *)v22[1] != v23 || (_QWORD *)*v24 != v23 )
      {
        goto LABEL_20;
      }
      *v24 = v22;
      v30 = 0;
      v22[1] = v24;
      v31 = 0;
      v32 = v23[3];
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 64), 0LL) )
      {
        do
        {
          if ( (++v31 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v31);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v32 + 64) );
      }
      if ( *(_BYTE *)(v32 + 388) == 5 )
      {
        v25 = *(_BYTE *)(v32 + 112);
        v26 = v25 & 7;
        if ( v26 == 1 || v26 == 4 )
        {
          v27 = *(_QWORD *)(v32 + 232);
          if ( v27 )
          {
            if ( (*(_BYTE *)v27 & 0x7F) == 0x15 )
            {
              v36 = (unsigned __int8)*(_DWORD *)(v32 + 540);
              *(_DWORD *)(v32 + 540) = v36;
              _InterlockedIncrement((volatile signed __int32 *)(v27 + 4 * v36 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v27 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v32);
          v28 = *(_BYTE *)(v32 + 388);
          if ( v28 == 1 )
          {
            *(_DWORD *)(v32 + 116) |= 2u;
          }
          else if ( v28 == 5 )
          {
            v29 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v32 + 436);
            if ( *(_BYTE *)(v32 + 391) )
            {
              *(_QWORD *)(v32 + 1000) += v29;
            }
            else
            {
              *(_QWORD *)(v32 + 992) += v29;
            }
          }
          *(_BYTE *)(v32 + 388) = 7;
          *(_QWORD *)(v32 + 216) = v38->DeferredReadyListHead.Next;
          v38->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v32 + 216);
          *(_QWORD *)(v32 + 200) = MiniCompletionPacket;
          *(_QWORD *)(v32 + 976) = 0LL;
          goto LABEL_31;
        }
        if ( (*(_BYTE *)(v32 + 112) & 7) == 0 )
        {
          *(_BYTE *)(v32 + 112) = v25 & 0xF8 | 2;
          *(_QWORD *)(v32 + 200) = MiniCompletionPacket;
          *(_QWORD *)(v32 + 976) = 0LL;
          *((_BYTE *)v23 + 17) = 0;
LABEL_31:
          v30 = 1;
          goto LABEL_32;
        }
        if ( v26 == 5 )
        {
          *(_BYTE *)(v32 + 112) = v25 & 0xF8 | 6;
        }
        else if ( v26 == 3 )
        {
          *((_BYTE *)v23 + 17) = 2;
        }
      }
LABEL_32:
      *(_QWORD *)(v32 + 64) = 0LL;
      ++*((_BYTE *)v23 + 17);
      if ( v30 )
      {
        CurrentPrcb = v38;
        *(_QWORD *)MiniCompletionPacket = 0LL;
        goto LABEL_52;
      }
      if ( v22 == (_QWORD *)(a1 + 8) )
      {
        goto LABEL_34;
      }
    }
  }
  v33 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v33 + 1;
  v34 = *(_QWORD **)(a1 + 32);
  if ( *v34 != a1 + 24 )
  {
LABEL_20:
    __fastfail(3u);
  }
  *(_QWORD *)MiniCompletionPacket = a1 + 24;
  *((_QWORD *)MiniCompletionPacket + 1) = v34;
  *v34 = MiniCompletionPacket;
  *(_QWORD *)(a1 + 32) = MiniCompletionPacket;
  if ( !v33 && (_QWORD *)*v15 != v15 )
  {
    KiWakeOtherQueueWaiters((__int64)CurrentPrcb, a1);
  }
LABEL_52:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher((unsigned __int64)CurrentPrcb, a8 != 0 ? 3 : 0, 1, v40, v39);
  return v19;
}
