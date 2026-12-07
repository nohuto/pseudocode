/*
 * XREFs of AlpcpSignal
 * Callers:
 *     NtAlpcSendWaitReceivePort
 *     NtReplyWaitReceivePortEx
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     AlpcpQueueIoCompletion
 *     AlpcpReleaseDirectAttribute
 *     EtwTraceEnqueueWork
 *     ExfReleasePushLockShared
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeInsertQueueDpc
 *     KeIsThreadRunning
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiEnterDeferredReadyState
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KxWaitForLockOwnerShip
 *     RtlRaiseStatus
 */

void __fastcall AlpcpSignal(__int64 a1, BOOLEAN a2, unsigned __int8 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v8; // rbx
  char v9; // r14
  __int64 v10; // r13
  int v11; // r12d
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v13; // rdx
  unsigned int v14; // edx
  _QWORD *v15; // rcx
  __int64 v16; // rdi
  int v17; // ebp
  bool v18; // zf
  _BYTE *MiniCompletionPacket; // r12
  _QWORD *v20; // r15
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbx
  __int64 v24; // rax
  bool v25; // di
  _QWORD *v26; // rsi
  _QWORD *v27; // rdi
  _QWORD *v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  char v31; // cl
  struct _KPRCB *v32; // rbx
  char v33; // r9
  char v34; // dl
  __int64 v35; // r15
  unsigned __int8 v36; // di
  int v37; // eax
  int v38; // ecx
  _QWORD *v39; // r14
  _QWORD *v40; // rax
  __int64 v41; // rsi
  _QWORD *v42; // rcx
  char v43; // al
  char v44; // r12
  __int64 v45; // rbx
  unsigned int v46; // edi
  __int64 v47; // rbp
  unsigned __int8 v48; // di
  struct _KPRCB *v49; // rbx
  int v50; // eax
  int v51; // ecx
  _QWORD *v52; // r14
  _QWORD *v53; // rax
  __int64 v54; // rsi
  _QWORD *v55; // rcx
  char v56; // al
  char v57; // r13
  __int64 v58; // rbx
  unsigned int v59; // edi
  char v60; // cl
  int v61; // eax
  __int64 v62; // rdx
  char v63; // al
  __int64 v64; // rcx
  char v65; // r15
  unsigned int v66; // ebp
  __int64 v67; // rbx
  int v68; // ecx
  _QWORD *v69; // rdx
  __int64 v70; // rax
  char IsThreadRunning; // al
  char v72; // cl
  int v73; // eax
  __int64 v74; // rdx
  char v75; // cl
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rax
  unsigned __int8 v80; // [rsp+20h] [rbp-78h]
  struct _KPRCB *v81; // [rsp+30h] [rbp-68h]
  struct _KPRCB *v82; // [rsp+30h] [rbp-68h]
  struct _KPRCB *v83; // [rsp+30h] [rbp-68h]
  unsigned __int8 v84; // [rsp+38h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  char v86; // [rsp+A0h] [rbp+8h]
  struct _KPRCB *v87; // [rsp+A0h] [rbp+8h]
  struct _KPRCB *v88; // [rsp+A0h] [rbp+8h]
  _BYTE *v89; // [rsp+B8h] [rbp+20h]
  int v90; // [rsp+B8h] [rbp+20h]
  unsigned __int8 v91; // [rsp+B8h] [rbp+20h]
  unsigned __int8 v92; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD **)(a1 + 32);
  if ( v4 )
  {
    if ( *(_BYTE *)(a1 + 58) )
    {
      v8 = v4[6];
      v9 = *(_BYTE *)(a1 + 59);
      v10 = v4[4];
      v11 = a3;
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)v8;
      LockHandle.LockQueue.Next = 0LL;
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags != LOBYTE(LockHandle.LockQueue.Next) )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      LockHandle.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v8, (__int64)&LockHandle);
        if ( v13 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v13);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v8);
      }
      v14 = *(_DWORD *)(v8 + 12);
      if ( v14 < *(_DWORD *)(v8 + 8) )
      {
        v15 = *(_QWORD **)(v8 + 32);
        if ( v15 )
        {
          *(_QWORD *)(v8 + 32) = *v15;
        }
        v89 = (_BYTE *)v15[1];
        *(_DWORD *)(v8 + 12) = v14 + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( _InterlockedCompareExchange64(v4 + 44, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v4 + 44);
        }
        KeAbPostRelease((ULONG_PTR)(v4 + 44));
        v16 = v4[5];
        v17 = (a2 != 0) | 4;
        v18 = v11 == 0;
        MiniCompletionPacket = v89;
        if ( v18 )
        {
          v17 = a2 != 0;
        }
        v86 = v17;
        if ( !v89 )
        {
          MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0);
          if ( !MiniCompletionPacket )
          {
            return;
          }
        }
        *((_QWORD *)MiniCompletionPacket + 3) = v16;
        v20 = (_QWORD *)(v10 + 8);
        *((_QWORD *)MiniCompletionPacket + 4) = -(__int64)(v9 != 0);
        *((_DWORD *)MiniCompletionPacket + 10) = 0;
        *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
        v21 = KeGetCurrentIrql();
        v84 = v21;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v21, 2);
        }
        CurrentPrcb = KeGetCurrentPrcb();
        v81 = CurrentPrcb;
        CurrentThread = (__int64)CurrentPrcb->CurrentThread;
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
        {
          IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
          EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
        }
        v90 = ((unsigned __int8)~*(_BYTE *)(v10 + 1) >> 1) & 1;
        v24 = *(_QWORD *)(CurrentThread + 1616);
        if ( !v24 )
        {
          v24 = CurrentThread;
        }
        v25 = v17 && (*(_DWORD *)(*(_QWORD *)(v24 + 544) + 136LL) & 0x2000) != 0;
        KiAcquireKobjectLockSafe((volatile signed __int32 *)v10);
        if ( (_QWORD *)*v20 == v20
          || *(_DWORD *)(v10 + 40) >= *(_DWORD *)(v10 + 44) && !v25
          || *(_QWORD *)(CurrentThread + 232) == v10 && *(_BYTE *)(CurrentThread + 643) == 15 )
        {
LABEL_106:
          v68 = *(_DWORD *)(v10 + 4);
          *(_DWORD *)(v10 + 4) = v68 + 1;
          v69 = *(_QWORD **)(v10 + 32);
          if ( *v69 != v10 + 24 )
          {
LABEL_32:
            __fastfail(3u);
          }
          *(_QWORD *)MiniCompletionPacket = v10 + 24;
          *((_QWORD *)MiniCompletionPacket + 1) = v69;
          *v69 = MiniCompletionPacket;
          *(_QWORD *)(v10 + 32) = MiniCompletionPacket;
          if ( !v68 && (_QWORD *)*v20 != v20 )
          {
            KiWakeOtherQueueWaiters((__int64)CurrentPrcb, v10);
          }
LABEL_41:
          _InterlockedAnd((volatile signed __int32 *)v10, 0xFFFFFF7F);
          if ( (v17 & 1) != 0 )
          {
            v31 = 3;
          }
          else
          {
            v31 = 0;
            if ( (v17 & 4) != 0 )
            {
              v32 = v81;
              KiCompleteDirectSwitchThread(v81, (__int64)v81->CurrentThread);
              v31 = 6;
              goto LABEL_44;
            }
          }
          v32 = v81;
LABEL_44:
          v33 = v90;
          v34 = v31;
          v80 = v84;
LABEL_45:
          KiExitDispatcher((unsigned __int64)v32, v34, 1, v33, v80);
          return;
        }
        v26 = (_QWORD *)*v20;
        while ( 1 )
        {
          v27 = v26;
          v26 = (_QWORD *)*v26;
          if ( *((_BYTE *)v27 + 16) != 3 )
          {
LABEL_95:
            CurrentPrcb = v81;
            LOBYTE(v17) = v86;
            goto LABEL_106;
          }
          v28 = (_QWORD *)v27[1];
          if ( (_QWORD *)v26[1] != v27 || (_QWORD *)*v28 != v27 )
          {
            goto LABEL_32;
          }
          *v28 = v26;
          v65 = 0;
          v26[1] = v28;
          v66 = 0;
          v67 = v27[3];
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v67 + 64), 0LL) )
          {
            do
            {
              if ( (++v66 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v66);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v67 + 64) );
          }
          if ( *(_BYTE *)(v67 + 388) == 5 )
          {
            v60 = *(_BYTE *)(v67 + 112);
            v61 = v60 & 7;
            if ( v61 == 1 || v61 == 4 )
            {
              v62 = *(_QWORD *)(v67 + 232);
              if ( v62 )
              {
                if ( (*(_BYTE *)v62 & 0x7F) == 0x15 )
                {
                  v70 = (unsigned __int8)*(_DWORD *)(v67 + 540);
                  *(_DWORD *)(v67 + 540) = v70;
                  _InterlockedIncrement((volatile signed __int32 *)(v62 + 4 * v70 + 536));
                }
                else
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v62 + 40));
                }
              }
              KiRemovePrcbWaitEntry((_QWORD *)v67);
              v63 = *(_BYTE *)(v67 + 388);
              if ( v63 == 1 )
              {
                *(_DWORD *)(v67 + 116) |= 2u;
              }
              else if ( v63 == 5 )
              {
                v64 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v67 + 436);
                if ( *(_BYTE *)(v67 + 391) )
                {
                  *(_QWORD *)(v67 + 1000) += v64;
                }
                else
                {
                  *(_QWORD *)(v67 + 992) += v64;
                }
              }
              *(_BYTE *)(v67 + 388) = 7;
              *(_QWORD *)(v67 + 216) = v81->DeferredReadyListHead.Next;
              v81->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v67 + 216);
              *(_QWORD *)(v67 + 200) = MiniCompletionPacket;
              *(_QWORD *)(v67 + 976) = 0LL;
              goto LABEL_92;
            }
            if ( (*(_BYTE *)(v67 + 112) & 7) == 0 )
            {
              *(_BYTE *)(v67 + 112) = v60 & 0xF8 | 2;
              *(_QWORD *)(v67 + 200) = MiniCompletionPacket;
              *(_QWORD *)(v67 + 976) = 0LL;
              *((_BYTE *)v27 + 17) = 0;
LABEL_92:
              v65 = 1;
              goto LABEL_93;
            }
            if ( v61 == 5 )
            {
              *(_BYTE *)(v67 + 112) = v60 & 0xF8 | 6;
            }
            else if ( v61 == 3 )
            {
              *((_BYTE *)v27 + 17) = 2;
            }
          }
LABEL_93:
          *(_QWORD *)(v67 + 64) = 0LL;
          ++*((_BYTE *)v27 + 17);
          if ( v65 )
          {
            LOBYTE(v17) = v86;
            *(_QWORD *)MiniCompletionPacket = 0LL;
            goto LABEL_41;
          }
          v20 = (_QWORD *)(v10 + 8);
          if ( v26 == (_QWORD *)(v10 + 8) )
          {
            goto LABEL_95;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !(unsigned int)AlpcpQueueIoCompletion(v10, v4[5], -(__int64)(v9 != 0), 0LL, 0, v11) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
        if ( v9 )
        {
          ++*(_DWORD *)(v8 + 20);
        }
        else
        {
          ++*(_DWORD *)(v8 + 16);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( _InterlockedCompareExchange64(v4 + 44, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v4 + 44);
      }
      KeAbPostRelease((ULONG_PTR)(v4 + 44));
    }
    else
    {
      v47 = v4[31];
      v48 = KeGetCurrentIrql();
      v92 = v48;
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v48, 2);
      }
      v49 = KeGetCurrentPrcb();
      v88 = v49;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v47);
      v50 = *(_DWORD *)(v47 + 4);
      v51 = v50 + 1;
      if ( v50 + 1 <= v50 || v51 > *(_DWORD *)(v47 + 24) )
      {
        _InterlockedAnd((volatile signed __int32 *)v47, 0xFFFFFF7F);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
        }
        __writecr8(v48);
        RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
      }
      *(_DWORD *)(v47 + 4) = v51;
      if ( !v50 )
      {
        v52 = *(_QWORD **)(v47 + 8);
        while ( v52 != (_QWORD *)(v47 + 8) )
        {
          v53 = (_QWORD *)*v52;
          v54 = (__int64)v52;
          v52 = v53;
          v55 = *(_QWORD **)(v54 + 8);
          if ( v53[1] != v54 || *v55 != v54 )
          {
            goto LABEL_32;
          }
          *v55 = v53;
          v53[1] = v55;
          v56 = *(_BYTE *)(v54 + 16);
          switch ( v56 )
          {
            case 1:
              v57 = 0;
              v58 = *(_QWORD *)(v54 + 24);
              v59 = 0;
              v83 = (struct _KPRCB *)*(unsigned __int16 *)(v54 + 18);
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v58 + 64), 0LL) )
              {
                do
                {
                  if ( (++v59 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v59);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(_QWORD *)(v58 + 64) );
              }
              if ( *(_BYTE *)(v58 + 388) == 5 )
              {
                v75 = *(_BYTE *)(v58 + 112);
                v76 = v75 & 7;
                if ( v76 == 1 || v76 == 4 )
                {
                  v77 = *(_QWORD *)(v58 + 232);
                  if ( v77 )
                  {
                    if ( (*(_BYTE *)v77 & 0x7F) == 0x15 )
                    {
                      v78 = (unsigned __int8)*(_DWORD *)(v58 + 540);
                      *(_DWORD *)(v58 + 540) = v78;
                      _InterlockedIncrement((volatile signed __int32 *)(v77 + 4 * v78 + 536));
                    }
                    else
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v77 + 40));
                    }
                  }
                  KiRemovePrcbWaitEntry((_QWORD *)v58);
                  KiEnterDeferredReadyState(v58);
                  v57 = 1;
                  *(_QWORD *)(v58 + 216) = v88->DeferredReadyListHead.Next;
                  v88->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v58 + 216);
                  *(_QWORD *)(v58 + 200) = v83;
                  *(_QWORD *)(v58 + 976) = 0LL;
                }
                else if ( (*(_BYTE *)(v58 + 112) & 7) != 0 )
                {
                  if ( v76 == 5 )
                  {
                    *(_BYTE *)(v58 + 112) = v75 & 0xF8 | 6;
                  }
                  else if ( v76 == 3 )
                  {
                    *(_BYTE *)(v54 + 17) = 2;
                  }
                }
                else
                {
                  v57 = 1;
                  *(_BYTE *)(v58 + 112) = v75 & 0xF8 | 2;
                  *(_QWORD *)(v58 + 200) = v83;
                  *(_QWORD *)(v58 + 976) = 0LL;
                  *(_BYTE *)(v54 + 17) = 0;
                }
              }
              *(_QWORD *)(v58 + 64) = 0LL;
              v49 = v88;
              ++*(_BYTE *)(v54 + 17);
              if ( v57 )
              {
                v18 = (*(_DWORD *)(v47 + 4))-- == 1;
                if ( v18 )
                {
                  goto LABEL_115;
                }
              }
              break;
            case 2:
              *(_BYTE *)(v54 + 17) = 5;
              KiInsertQueueInternal(*(_QWORD *)(v54 + 24), (__int64 *)v54);
              v18 = (*(_DWORD *)(v47 + 4))-- == 1;
              if ( v18 )
              {
                goto LABEL_115;
              }
              break;
            case 4:
              *(_BYTE *)(v54 + 17) = 5;
              *(_DWORD *)(v47 + 4) = 0;
              KeInsertQueueDpc(*(PRKDPC *)(v54 + 24), (PVOID)v47, (PVOID)v54);
              break;
            default:
              KiTryUnwaitThread((__int64)v49, v54, 256LL, 0LL);
              break;
          }
        }
LABEL_115:
        v48 = v92;
      }
      _InterlockedAnd((volatile signed __int32 *)v47, 0xFFFFFF7F);
      KiExitDispatcher((unsigned __int64)v49, a2 != 0 ? 3 : 0, 1, 1, v48);
    }
  }
  else
  {
    v29 = *(_QWORD *)(a1 + 24);
    if ( v29 )
    {
      if ( !a2 )
      {
        KeReleaseSemaphoreEx((volatile signed __int32 *)(v29 + 1304), 1LL, 1, a4, 2, 0LL);
        return;
      }
      v35 = v29 + 1304;
      v36 = KeGetCurrentIrql();
      v91 = v36;
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v36, 2);
      }
      v32 = KeGetCurrentPrcb();
      v87 = v32;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v35);
      v37 = *(_DWORD *)(v35 + 4);
      v38 = v37 + 1;
      if ( v37 + 1 > v37 && v38 <= *(_DWORD *)(v35 + 24) )
      {
        *(_DWORD *)(v35 + 4) = v38;
        if ( !v37 )
        {
          v39 = *(_QWORD **)(v35 + 8);
          while ( v39 != (_QWORD *)(v35 + 8) )
          {
            v40 = (_QWORD *)*v39;
            v41 = (__int64)v39;
            v39 = v40;
            v42 = *(_QWORD **)(v41 + 8);
            if ( v40[1] != v41 || *v42 != v41 )
            {
              goto LABEL_32;
            }
            *v42 = v40;
            v40[1] = v42;
            v43 = *(_BYTE *)(v41 + 16);
            switch ( v43 )
            {
              case 1:
                v44 = 0;
                v45 = *(_QWORD *)(v41 + 24);
                v46 = 0;
                v82 = (struct _KPRCB *)*(unsigned __int16 *)(v41 + 18);
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v45 + 64), 0LL) )
                {
                  do
                  {
                    if ( (++v46 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v46);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *(_QWORD *)(v45 + 64) );
                }
                if ( *(_BYTE *)(v45 + 388) == 5 )
                {
                  v72 = *(_BYTE *)(v45 + 112);
                  v73 = v72 & 7;
                  if ( v73 == 1 || v73 == 4 )
                  {
                    v74 = *(_QWORD *)(v45 + 232);
                    if ( v74 )
                    {
                      if ( (*(_BYTE *)v74 & 0x7F) == 0x15 )
                      {
                        v79 = (unsigned __int8)*(_DWORD *)(v45 + 540);
                        *(_DWORD *)(v45 + 540) = v79;
                        _InterlockedIncrement((volatile signed __int32 *)(v74 + 4 * v79 + 536));
                      }
                      else
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(v74 + 40));
                      }
                    }
                    KiRemovePrcbWaitEntry((_QWORD *)v45);
                    KiEnterDeferredReadyState(v45);
                    v44 = 1;
                    *(_QWORD *)(v45 + 216) = v87->DeferredReadyListHead.Next;
                    v87->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v45 + 216);
                    *(_QWORD *)(v45 + 200) = v82;
                    *(_QWORD *)(v45 + 976) = 0LL;
                  }
                  else if ( (*(_BYTE *)(v45 + 112) & 7) != 0 )
                  {
                    if ( v73 == 5 )
                    {
                      *(_BYTE *)(v45 + 112) = v72 & 0xF8 | 6;
                    }
                    else if ( v73 == 3 )
                    {
                      *(_BYTE *)(v41 + 17) = 2;
                    }
                  }
                  else
                  {
                    v44 = 1;
                    *(_BYTE *)(v45 + 112) = v72 & 0xF8 | 2;
                    *(_QWORD *)(v45 + 200) = v82;
                    *(_QWORD *)(v45 + 976) = 0LL;
                    *(_BYTE *)(v41 + 17) = 0;
                  }
                }
                *(_QWORD *)(v45 + 64) = 0LL;
                v32 = v87;
                ++*(_BYTE *)(v41 + 17);
                if ( v44 )
                {
                  v18 = (*(_DWORD *)(v35 + 4))-- == 1;
                  if ( v18 )
                  {
                    goto LABEL_129;
                  }
                }
                break;
              case 2:
                *(_BYTE *)(v41 + 17) = 5;
                KiInsertQueueInternal(*(_QWORD *)(v41 + 24), (__int64 *)v41);
                v18 = (*(_DWORD *)(v35 + 4))-- == 1;
                if ( v18 )
                {
                  goto LABEL_129;
                }
                break;
              case 4:
                *(_BYTE *)(v41 + 17) = 5;
                *(_DWORD *)(v35 + 4) = 0;
                KeInsertQueueDpc(*(PRKDPC *)(v41 + 24), (PVOID)v35, (PVOID)v41);
                break;
              default:
                KiTryUnwaitThread((__int64)v32, v41, 256LL, 0LL);
                break;
            }
          }
LABEL_129:
          v36 = v91;
        }
        _InterlockedAnd((volatile signed __int32 *)v35, 0xFFFFFF7F);
        v80 = v36;
        v34 = 1;
        v33 = 1;
        if ( a3 )
        {
          v34 = 3;
        }
        goto LABEL_45;
      }
      _InterlockedAnd((volatile signed __int32 *)v35, 0xFFFFFF7F);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v36);
      }
      __writecr8(v36);
    }
    else
    {
      v30 = *(_QWORD *)(a1 + 40);
      if ( (v30 & 1) != 0 )
      {
        if ( v30 >= 4 )
        {
          KeSetEvent((PRKEVENT)(v30 & 0xFFFFFFFFFFFFFFFCuLL), 0, a2);
          AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 40));
        }
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
  }
}
