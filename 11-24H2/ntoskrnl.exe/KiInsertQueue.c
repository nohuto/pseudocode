/*
 * XREFs of KiInsertQueue
 * Callers:
 *     EtwpQueueReply
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiWakeOtherQueueWaiters
 */

__int64 __fastcall KiInsertQueue(__int64 a1, __int64 *a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebp
  _QWORD *v5; // r13
  int v6; // edi
  __int64 *v7; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbx
  char v12; // r12
  __int64 v13; // rcx
  bool v14; // di
  _QWORD *v15; // rsi
  _QWORD *v16; // rdi
  _QWORD *v17; // rax
  char v18; // cl
  int v19; // eax
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rcx
  char v23; // r15
  unsigned int v24; // ebp
  __int64 v25; // rbx
  int v26; // ecx
  __int64 v27; // rax
  __int64 **v28; // rdx
  unsigned __int64 v29; // rbx
  __int64 v31; // rax
  char IsThreadRunning; // al
  __int64 v33; // rdx
  struct _KPRCB *v34; // [rsp+30h] [rbp-58h]
  unsigned __int8 v35; // [rsp+38h] [rbp-50h]
  unsigned int v36; // [rsp+90h] [rbp+8h]
  char v38; // [rsp+A0h] [rbp+18h]

  v38 = a3;
  v4 = a4;
  v5 = (_QWORD *)(a1 + 8);
  v6 = a3;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v35 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v34 = CurrentPrcb;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)v7, IsThreadRunning);
  }
  if ( v6 )
  {
    v12 = 0;
    if ( (*(_BYTE *)(a1 + 1) & 2) != 0 )
    {
      LOBYTE(v6) = 0;
    }
    v38 = v6;
  }
  else
  {
    v12 = 0;
  }
  v13 = CurrentThread;
  if ( *(_QWORD *)(CurrentThread + 1616) )
  {
    v13 = *(_QWORD *)(CurrentThread + 1616);
  }
  v14 = (v4 & 5) != 0 && (*(_DWORD *)(*(_QWORD *)(v13 + 544) + 136LL) & 0x2000) != 0;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v36 = *(_DWORD *)(a1 + 4);
  if ( (_QWORD *)*v5 != v5
    && (*(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44) || v14)
    && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v15 = (_QWORD *)*v5;
    while ( 1 )
    {
      v16 = v15;
      v15 = (_QWORD *)*v15;
      if ( *((_BYTE *)v16 + 16) != 3 )
      {
LABEL_33:
        v7 = a2;
        v4 = a4;
        CurrentPrcb = v34;
        break;
      }
      v17 = (_QWORD *)v16[1];
      if ( (_QWORD *)v15[1] != v16 || (_QWORD *)*v17 != v16 )
      {
        goto LABEL_19;
      }
      *v17 = v15;
      v23 = 0;
      v15[1] = v17;
      v24 = 0;
      v25 = v16[3];
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 64), 0LL) )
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
        while ( *(_QWORD *)(v25 + 64) );
      }
      if ( *(_BYTE *)(v25 + 388) == 5 )
      {
        v18 = *(_BYTE *)(v25 + 112);
        v19 = v18 & 7;
        if ( v19 == 1 || v19 == 4 )
        {
          v20 = *(_QWORD *)(v25 + 232);
          if ( v20 )
          {
            if ( (*(_BYTE *)v20 & 0x7F) == 0x15 )
            {
              v31 = (unsigned __int8)*(_DWORD *)(v25 + 540);
              *(_DWORD *)(v25 + 540) = v31;
              _InterlockedIncrement((volatile signed __int32 *)(v20 + 4 * v31 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v20 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v25);
          v21 = *(_BYTE *)(v25 + 388);
          if ( v21 == 1 )
          {
            *(_DWORD *)(v25 + 116) |= 2u;
          }
          else if ( v21 == 5 )
          {
            v22 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v25 + 436);
            if ( *(_BYTE *)(v25 + 391) )
            {
              *(_QWORD *)(v25 + 1000) += v22;
            }
            else
            {
              *(_QWORD *)(v25 + 992) += v22;
            }
          }
          *(_BYTE *)(v25 + 388) = 7;
          *(_QWORD *)(v25 + 216) = v34->DeferredReadyListHead.Next;
          v34->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v25 + 216);
          *(_QWORD *)(v25 + 200) = a2;
          *(_QWORD *)(v25 + 976) = 0LL;
          goto LABEL_30;
        }
        if ( (*(_BYTE *)(v25 + 112) & 7) == 0 )
        {
          *(_BYTE *)(v25 + 112) = v18 & 0xF8 | 2;
          *(_QWORD *)(v25 + 200) = a2;
          *(_QWORD *)(v25 + 976) = 0LL;
          *((_BYTE *)v16 + 17) = 0;
LABEL_30:
          v23 = 1;
          goto LABEL_31;
        }
        if ( v19 == 5 )
        {
          *(_BYTE *)(v25 + 112) = v18 & 0xF8 | 6;
        }
        else if ( v19 == 3 )
        {
          *((_BYTE *)v16 + 17) = 2;
        }
      }
LABEL_31:
      *(_QWORD *)(v25 + 64) = 0LL;
      ++*((_BYTE *)v16 + 17);
      if ( v23 )
      {
        v4 = a4;
        *a2 = 0LL;
        goto LABEL_51;
      }
      if ( v15 == v5 )
      {
        goto LABEL_33;
      }
    }
  }
  v26 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v26 + 1;
  v27 = a1 + 24;
  if ( (v4 & 2) != 0 )
  {
    v33 = *(_QWORD *)v27;
    if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) == v27 )
    {
      *v7 = v33;
      v7[1] = v27;
      *(_QWORD *)(v33 + 8) = v7;
      *(_QWORD *)v27 = v7;
      goto LABEL_48;
    }
LABEL_19:
    __fastfail(3u);
  }
  v28 = *(__int64 ***)(a1 + 32);
  if ( *v28 != (__int64 *)v27 )
  {
    goto LABEL_19;
  }
  *v7 = v27;
  v7[1] = (__int64)v28;
  *v28 = v7;
  *(_QWORD *)(a1 + 32) = v7;
LABEL_48:
  if ( !v26 && (_QWORD *)*v5 != v5 )
  {
    KiWakeOtherQueueWaiters((__int64)CurrentPrcb, a1);
  }
LABEL_51:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  if ( (v4 & 1) != 0 )
  {
    v12 = ~(unsigned __int8)(v4 >> 2) & 2 | 1;
  }
  else if ( (v4 & 4) != 0 )
  {
    v29 = (unsigned __int64)v34;
    KiCompleteDirectSwitchThread(v34, (__int64)v34->CurrentThread);
    v12 = ~(unsigned __int8)(v4 >> 2) & 2 | 4;
    goto LABEL_54;
  }
  v29 = (unsigned __int64)v34;
LABEL_54:
  KiExitDispatcher(v29, v12, 1, v38, v35);
  return v36;
}
