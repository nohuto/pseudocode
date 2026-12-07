/*
 * XREFs of KeInsertQueueEx
 * Callers:
 *     IopCompleteRequest
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiWakeOtherQueueWaiters
 */

__int64 __fastcall KeInsertQueueEx(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  _QWORD *v3; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r13
  __int64 CurrentThread; // rbx
  _QWORD *v8; // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  char v11; // cl
  int v12; // eax
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  char v16; // r15
  int v17; // edx
  _QWORD *v18; // rcx
  unsigned int v20; // ebp
  __int64 v21; // rbx
  __int64 v22; // rax
  char IsThreadRunning; // al
  char v24; // [rsp+80h] [rbp+8h]
  unsigned int v26; // [rsp+98h] [rbp+20h]

  v2 = (_QWORD *)(a1 + 8);
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v24 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)v3, IsThreadRunning);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v26 = *(_DWORD *)(a1 + 4);
  if ( (_QWORD *)*v2 == v2
    || *(_DWORD *)(a1 + 40) >= *(_DWORD *)(a1 + 44)
    || *(_QWORD *)(CurrentThread + 232) == a1 && *(_BYTE *)(CurrentThread + 643) == 15 )
  {
LABEL_26:
    v17 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = v17 + 1;
    v18 = *(_QWORD **)(a1 + 32);
    if ( *v18 != a1 + 24 )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v3 = a1 + 24;
    v3[1] = v18;
    *v18 = v3;
    *(_QWORD *)(a1 + 32) = v3;
    if ( !v17 && (_QWORD *)*v2 != v2 )
    {
      KiWakeOtherQueueWaiters((__int64)CurrentPrcb, a1);
    }
  }
  else
  {
    v8 = (_QWORD *)*v2;
    while ( 1 )
    {
      v9 = v8;
      v8 = (_QWORD *)*v8;
      if ( *((_BYTE *)v9 + 16) != 3 )
      {
LABEL_25:
        v3 = a2;
        goto LABEL_26;
      }
      v10 = (_QWORD *)v9[1];
      if ( (_QWORD *)v8[1] != v9 || (_QWORD *)*v10 != v9 )
      {
        goto LABEL_12;
      }
      *v10 = v8;
      v16 = 0;
      v8[1] = v10;
      v20 = 0;
      v21 = v9[3];
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 64), 0LL) )
      {
        do
        {
          if ( (++v20 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v20);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v21 + 64) );
      }
      if ( *(_BYTE *)(v21 + 388) == 5 )
      {
        v11 = *(_BYTE *)(v21 + 112);
        v12 = v11 & 7;
        if ( v12 == 1 || v12 == 4 )
        {
          v13 = *(_QWORD *)(v21 + 232);
          if ( v13 )
          {
            if ( (*(_BYTE *)v13 & 0x7F) == 0x15 )
            {
              v22 = (unsigned __int8)*(_DWORD *)(v21 + 540);
              *(_DWORD *)(v21 + 540) = v22;
              _InterlockedIncrement((volatile signed __int32 *)(v13 + 4 * v22 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v13 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v21);
          v14 = *(_BYTE *)(v21 + 388);
          if ( v14 == 1 )
          {
            *(_DWORD *)(v21 + 116) |= 2u;
          }
          else if ( v14 == 5 )
          {
            v15 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v21 + 436);
            if ( *(_BYTE *)(v21 + 391) )
            {
              *(_QWORD *)(v21 + 1000) += v15;
            }
            else
            {
              *(_QWORD *)(v21 + 992) += v15;
            }
          }
          *(_BYTE *)(v21 + 388) = 7;
          *(_QWORD *)(v21 + 216) = CurrentPrcb->DeferredReadyListHead.Next;
          v16 = 1;
          CurrentPrcb->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v21 + 216);
          *(_QWORD *)(v21 + 200) = a2;
          *(_QWORD *)(v21 + 976) = 0LL;
        }
        else if ( (*(_BYTE *)(v21 + 112) & 7) != 0 )
        {
          if ( v12 == 5 )
          {
            *(_BYTE *)(v21 + 112) = v11 & 0xF8 | 6;
          }
          else if ( v12 == 3 )
          {
            *((_BYTE *)v9 + 17) = 2;
          }
        }
        else
        {
          v16 = 1;
          *(_BYTE *)(v21 + 112) = v11 & 0xF8 | 2;
          *(_QWORD *)(v21 + 200) = a2;
          *(_QWORD *)(v21 + 976) = 0LL;
          *((_BYTE *)v9 + 17) = 0;
        }
      }
      *(_QWORD *)(v21 + 64) = 0LL;
      ++*((_BYTE *)v9 + 17);
      if ( v16 )
      {
        break;
      }
      if ( v8 == v2 )
      {
        goto LABEL_25;
      }
    }
    *a2 = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, v24);
  return v26;
}
