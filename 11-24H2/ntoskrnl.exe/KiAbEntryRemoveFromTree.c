/*
 * XREFs of KiAbEntryRemoveFromTree
 * Callers:
 *     ExfAcquirePushLockExclusiveEx
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KiAbCrossThreadRelease
 *     KiAbEntryFreeAndEnableInterrupts
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     RtlRbRemoveNode
 */

__int64 __fastcall KiAbEntryRemoveFromTree(char *a1, __int64 a2)
{
  __int64 v2; // rbx
  char v4; // cl
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  LONG *v7; // rsi
  __int64 v8; // r13
  unsigned __int8 CurrentIrql; // r12
  int v10; // r15d
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  _RTL_BALANCED_NODE *v13; // rcx
  unsigned __int64 v14; // rdi
  int v15; // ecx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  char *v18; // rsi
  _QWORD *v19; // rdx
  _RTL_RB_TREE *v20; // rcx
  __int64 Next; // rax
  bool v22; // zf
  unsigned __int8 Lock; // dl
  __int64 result; // rax
  __int64 v25; // r8
  _RTL_RB_TREE *v26; // rcx
  unsigned __int64 Root; // rbx
  __int64 v28; // rdi
  char *v29; // rdx
  __int64 v30; // rcx
  char **v31; // rax
  _QWORD *v32; // rdx
  int v33; // ecx
  __int64 v34; // rax
  unsigned __int8 v35; // dl
  unsigned int v36; // edi
  LONG i; // edx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  __int128 v41; // [rsp+38h] [rbp-18h] BYREF
  __int64 v42; // [rsp+48h] [rbp-8h]
  __int64 retaddr; // [rsp+88h] [rbp+38h]
  PEX_SPIN_LOCK SpinLock; // [rsp+98h] [rbp+48h]

  v2 = *(_QWORD *)a1;
  v4 = a1[8];
  v42 = 0LL;
  v5 = v2 & 0x7FFFFFFFFFFFFFFCLL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v41 = 0LL;
  if ( v4 < 0 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)&a1[-88 * (v4 & 0x3F) - 16] + 544LL);
    a2 = (unsigned int)(v5 >> 4) % *(_DWORD *)(v25 + 96);
    v8 = *(_QWORD *)(v25 + 88) + 24 * a2;
    v7 = (LONG *)(v8 + 16);
  }
  else
  {
    v6 = ((v5 >> 4) & 0x3FF) << 6;
    v7 = (LONG *)((char *)&KiAbTreeArray + v6 + 16);
    v8 = (__int64)&KiAbTreeArray + v6;
  }
  SpinLock = v7;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v10 = a1[11] & 1;
  if ( (a1[11] & 1) != 0 )
  {
    goto LABEL_77;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    LOBYTE(a2) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v7, a2);
    goto LABEL_11;
  }
  _m_prefetchw(v7);
  v11 = *v7 & 0x7FFFFFFF;
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange(v7, v11 + 1, v11);
    if ( v12 == v11 )
    {
      goto LABEL_11;
    }
  }
  while ( v11 >= 0 );
  LOBYTE(a2) = -1;
  ExpWaitForSpinLockSharedAndAcquire(v7, a2);
  while ( 1 )
  {
LABEL_11:
    v13 = *(_RTL_BALANCED_NODE **)(v8 + 8);
    v14 = *(_QWORD *)v8;
    if ( ((unsigned __int8)v13 & 1) != 0 )
    {
      if ( !v14 )
      {
        goto LABEL_19;
      }
      v14 ^= v8;
    }
    v15 = (unsigned __int8)v13 & 1;
    while ( v14 )
    {
      v16 = *(_QWORD *)(v14 - 16) & 0x7FFFFFFFFFFFFFFCLL;
      if ( v16 < v5 )
      {
        v17 = *(_QWORD *)(v14 + 8);
        if ( v15 && v17 )
        {
          goto LABEL_98;
        }
      }
      else
      {
        if ( v16 <= v5 )
        {
          break;
        }
        v17 = *(_QWORD *)v14;
        if ( v15 && v17 )
        {
LABEL_98:
          v14 ^= v17;
          continue;
        }
      }
      v14 = v17;
    }
LABEL_19:
    v18 = (char *)(v14 - 16);
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v14 - 16 + 72);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v19 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v14 - 16 + 72), (__int64)&LockHandle);
      if ( v19 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v19);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v14 - 16 + 72));
    }
    if ( v18 != a1 )
    {
      break;
    }
    if ( v10 )
    {
      v20 = (_RTL_RB_TREE *)(v18 + 56);
      if ( (*((_QWORD *)v18 + 7) || (v20 = (_RTL_RB_TREE *)(v18 + 40), *((_QWORD *)v18 + 5))) && v20 )
      {
        Root = (unsigned __int64)v20->Root;
        v28 = (__int64)&v20->Root[-1].Children[1];
        RtlRbRemoveNode(v20, v20->Root);
        v29 = v18 + 16;
        *(_OWORD *)Root = *((_OWORD *)v18 + 1);
        *(_QWORD *)(Root + 16) = *((_QWORD *)v18 + 4);
        if ( *(_QWORD *)Root )
        {
          *(_QWORD *)(*(_QWORD *)Root + 16LL) = Root | *(_DWORD *)(*(_QWORD *)Root + 16LL) & 3;
        }
        else
        {
          v38 = *(_QWORD *)(v8 + 8);
          if ( (v38 & 1) != 0 )
          {
            if ( v38 == 1 )
            {
              v39 = 0LL;
            }
            else
            {
              v39 = v38 ^ (v8 | 1);
            }
          }
          else
          {
            v39 = *(_QWORD *)(v8 + 8);
          }
          if ( (char *)v39 == v29 )
          {
            if ( (v38 & 1) != 0 )
            {
              *(_QWORD *)(v8 + 8) = v8 ^ Root;
              *(_BYTE *)(v8 + 8) = v8 ^ Root | 1;
            }
            else
            {
              *(_QWORD *)(v8 + 8) = Root;
            }
          }
        }
        v30 = *(_QWORD *)(Root + 8);
        if ( v30 )
        {
          *(_QWORD *)(v30 + 16) = Root | *(_DWORD *)(v30 + 16) & 3;
        }
        v31 = (char **)(*(_QWORD *)(Root + 16) & 0xFFFFFFFFFFFFFFFCuLL);
        if ( v31 )
        {
          if ( *v31 == v29 )
          {
            *v31 = (char *)Root;
          }
          else
          {
            v31[1] = (char *)Root;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v8 + 8) & 1) != 0 )
          {
            Root ^= v8;
          }
          *(_QWORD *)v8 = Root;
        }
        *((_QWORD *)&v41 + 1) = v28 + 72;
        *(_QWORD *)&v41 = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          v32 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v28 + 72), (__int64)&v41);
          if ( v32 )
          {
            KxWaitForLockOwnerShip((__int64)&v41, v32);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&v41, (volatile __int64 *)(v28 + 72));
        }
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          *SpinLock = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(SpinLock, retaddr);
        }
        *(_OWORD *)(v28 + 40) = *(_OWORD *)(v18 + 40);
        *(_OWORD *)(v28 + 56) = *(_OWORD *)(v18 + 56);
        *(_BYTE *)(v28 + 84) = v18[84];
        v33 = *(_DWORD *)(v28 + 84) ^ (*((_DWORD *)v18 + 21) ^ *(_DWORD *)(v28 + 84)) & 0x7F00;
        *(_DWORD *)(v28 + 84) = v33;
        if ( (v18[11] & 2) != 0 )
        {
          *(_BYTE *)(v28 + 84) = v33 - 1;
          v18[11] &= ~2u;
        }
        if ( (v18[11] & 4) != 0 )
        {
          *(_DWORD *)(v28 + 84) ^= ((unsigned __int16)*(_DWORD *)(v28 + 84) ^ (unsigned __int16)(((unsigned __int16)(*(_DWORD *)(v28 + 84) >> 8)
                                                                                                - 1) << 8)) & 0x7F00;
          v18[11] &= ~4u;
        }
        *(_BYTE *)(v28 + 11) |= 1u;
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(&v41);
          v34 = v41;
          if ( !(_QWORD)v41 )
          {
            if ( (__int128 *)_InterlockedCompareExchange64(
                               *((volatile signed __int64 **)&v41 + 1),
                               0LL,
                               (signed __int64)&v41) == &v41 )
            {
              goto LABEL_32;
            }
            v34 = KxWaitForLockChainValid((__int64 *)&v41);
          }
          *(_QWORD *)&v41 = 0LL;
          v35 = BYTE8(v41);
          if ( ((v35 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v34 + 8), *((__int64 *)&v41 + 1))) & 4) != 0 )
          {
            KeWakeAddressAll(v34 + 8);
          }
        }
        else
        {
          KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v41, retaddr);
        }
      }
      else
      {
        RtlRbRemoveNode((PRTL_RB_TREE)v8, (PRTL_BALANCED_NODE)v14);
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          *SpinLock = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(SpinLock, retaddr);
        }
        if ( (v18[11] & 2) != 0 )
        {
          --v18[84];
          v18[11] &= ~2u;
        }
        if ( (v18[11] & 4) != 0 )
        {
          *((_DWORD *)v18 + 21) ^= ((unsigned __int16)*((_DWORD *)v18 + 21) ^ (unsigned __int16)(((unsigned __int16)(*((_DWORD *)v18 + 21) >> 8)
                                                                                                - 1) << 8)) & 0x7F00;
          v18[11] &= ~4u;
        }
      }
LABEL_32:
      v18[7] &= ~0x80u;
      v18[11] &= ~1u;
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
      {
        goto LABEL_33;
      }
      goto LABEL_38;
    }
    v7 = SpinLock;
    ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v10 = 1;
LABEL_77:
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v36 = 0;
      if ( _interlockedbittestandset(v7, 0x1Fu) )
      {
        v36 = ExpWaitForSpinLockExclusiveAndAcquire(v7, 0xFFu);
      }
      for ( i = *v7; (*v7 & 0xBFFFFFFF) != 0x80000000; i = *v7 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(v7, 0x40000000u);
        }
        if ( (++v36 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v36);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v7, 0xFFu);
    }
  }
  if ( v10 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *SpinLock = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(SpinLock, retaddr);
    }
  }
  else if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(SpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(SpinLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(SpinLock, retaddr);
  }
  a1[7] &= ~0x80u;
  if ( a1[9] )
  {
    v26 = (_RTL_RB_TREE *)(v18 + 56);
    if ( (a1[11] & 2) != 0 )
    {
      --v18[84];
      a1[11] &= ~2u;
    }
    if ( (a1[11] & 4) != 0 )
    {
      *((_DWORD *)v18 + 21) ^= ((unsigned __int16)*((_DWORD *)v18 + 21) ^ (unsigned __int16)(((unsigned __int16)(*((_DWORD *)v18 + 21) >> 8)
                                                                                            - 1) << 8)) & 0x7F00;
      a1[11] &= ~4u;
    }
  }
  else
  {
    v26 = (_RTL_RB_TREE *)(v18 + 40);
  }
  RtlRbRemoveNode(v26, (PRTL_BALANCED_NODE)(a1 + 16));
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
  {
    goto LABEL_33;
  }
LABEL_38:
  if ( !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
    goto LABEL_40;
  }
LABEL_33:
  Next = (__int64)LockHandle.LockQueue.Next;
  v22 = LockHandle.LockQueue.Next == 0LL;
  _m_prefetchw(&LockHandle);
  if ( v22 )
  {
    if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                  (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                  0LL,
                                  (signed __int64)&LockHandle) == &LockHandle )
    {
      goto LABEL_40;
    }
    Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
  }
  LockHandle.LockQueue.Next = 0LL;
  Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
  if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                   (volatile __int64 *)(Next + 8),
                                   (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
  {
    KeWakeAddressAll(Next + 8);
  }
LABEL_40:
  _InterlockedDecrement8((volatile signed __int8 *)(*(_QWORD *)&a1[-88 * (a1[8] & 0x3F) - 16] - (a1[9] != 0) + 793LL));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
