/*
 * XREFs of ExpReleaseFastResourceExclusiveSlow
 * Callers:
 *     ExpReleaseFastResourceExclusive
 *     ExReleaseFastResource
 * Callees:
 *     KeAbPostReleaseEx
 *     KeInsertQueueDpc
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeWakeAddressAll
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiTryUnwaitThread
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall ExpReleaseFastResourceExclusiveSlow(signed __int64 *BugCheckParameter2, unsigned __int8 a2)
{
  unsigned __int8 v2; // si
  unsigned __int8 CurrentIrql; // di
  _QWORD *v5; // rdx
  signed __int64 *v6; // rcx
  int *v7; // rdx
  signed __int64 v8; // r10
  bool v9; // r11
  int v10; // r9d
  signed __int64 v11; // r9
  signed __int64 *v12; // r8
  signed __int64 v13; // rax
  signed __int64 v14; // rax
  char v15; // di
  signed __int64 v16; // rcx
  signed __int64 v17; // rtt
  __int64 Next; // rax
  unsigned __int8 Lock; // dl
  char v20; // si
  __int64 result; // rax
  unsigned __int8 v22; // al
  struct _KPRCB *CurrentPrcb; // rbp
  volatile signed __int32 *v24; // r12
  int v25; // eax
  volatile signed __int32 *v26; // r15
  __int64 v27; // rdx
  volatile signed __int32 *v28; // rdi
  volatile signed __int32 *v29; // rdx
  __int64 v30; // rax
  volatile signed __int32 **v31; // rcx
  char v32; // cl
  unsigned __int64 v34; // rcx
  signed __int64 v35; // rtt
  signed __int64 v36; // rax
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  signed __int64 v39; // rtt
  char v40; // [rsp+30h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  volatile signed __int32 *v44; // [rsp+B0h] [rbp+18h]
  unsigned __int8 v45; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v45 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags != LockHandle.OldIrql )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(BugCheckParameter2 + 6);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (_QWORD *)_InterlockedExchange64(BugCheckParameter2 + 6, (__int64)&LockHandle);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, BugCheckParameter2 + 6);
  }
  _m_prefetchw(BugCheckParameter2);
  if ( (*BugCheckParameter2 & 2) != 0 )
  {
    v6 = (signed __int64 *)BugCheckParameter2[2];
    v7 = (int *)(BugCheckParameter2 + 7);
    v8 = 0LL;
    v9 = v6 || *v7;
    v10 = *v7;
    if ( *v7 )
    {
      v13 = BugCheckParameter2[1];
      BugCheckParameter2[1] = 0LL;
      v44 = (volatile signed __int32 *)v13;
      *v7 = 0;
    }
    else if ( v6 )
    {
      if ( (signed __int64 *)*v6 == v6 )
      {
        BugCheckParameter2[2] = 0LL;
      }
      else
      {
        BugCheckParameter2[2] = *v6;
        v11 = *v6;
        v12 = (signed __int64 *)v6[1];
        if ( *(signed __int64 **)(*v6 + 8) != v6 || (signed __int64 *)*v12 != v6 )
        {
LABEL_14:
          __fastfail(3u);
        }
        *v12 = v11;
        *(_QWORD *)(v11 + 8) = v12;
      }
      v8 = v6[2];
      v10 = 1;
      v6[1] = (signed __int64)v6;
      *v6 = (signed __int64)v6;
      v44 = (volatile signed __int32 *)v6;
    }
    else
    {
      v10 = 0;
      v44 = 0LL;
    }
    _m_prefetchw(BugCheckParameter2);
    v14 = *BugCheckParameter2;
    if ( v8 )
    {
      v15 = (2 * v9) | 1;
      do
      {
        if ( BugCheckParameter2[2] || *v7 )
        {
          v16 = v14 | 2;
        }
        else
        {
          v16 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
        }
        if ( v16 == v14 )
        {
          break;
        }
        v17 = v14;
        v14 = _InterlockedCompareExchange64(BugCheckParameter2, v16, v14);
      }
      while ( v17 != v14 );
    }
    else
    {
      do
      {
        if ( BugCheckParameter2[2] || *((_DWORD *)BugCheckParameter2 + 14) )
        {
          v34 = v14 & 0xFFFFFFFFFFFFFFFCuLL | 2;
        }
        else
        {
          v34 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
        }
        if ( v10 )
        {
          v34 += 4LL * v10;
        }
        v15 = 2 * v9;
        if ( v34 == v14 )
        {
          break;
        }
        v35 = v14;
        v14 = _InterlockedCompareExchange64(BugCheckParameter2, v34, v14);
      }
      while ( v35 != v14 );
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&LockHandle);
      Next = (__int64)LockHandle.LockQueue.Next;
      if ( !LockHandle.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&LockHandle) == &LockHandle )
        {
          goto LABEL_32;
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
    }
    else
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
    }
LABEL_32:
    v20 = (2 * (v15 & 1) + 1) | 4;
    if ( (v15 & 2) == 0 )
    {
      v20 = 2 * (v15 & 1) + 1;
    }
    if ( !v44 )
    {
LABEL_35:
      v2 = a2;
      CurrentIrql = v45;
      goto LABEL_36;
    }
    v22 = KeGetCurrentIrql();
    v40 = v22;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v22, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v24 = v44;
    v25 = v20 & 4;
LABEL_51:
    v26 = v24;
    v24 = *(volatile signed __int32 **)v24;
    if ( v25 )
    {
      v27 = *((_QWORD *)v26 + 6);
      if ( v27 )
      {
        KiAbConvertWaiterToOwnerEntry(*(_QWORD *)(v27 - 88LL * (*(_BYTE *)(v27 + 8) & 0x3F) - 16), v27, 1LL);
      }
    }
    KiAcquireKobjectLockSafe(v26 + 6);
    *((_DWORD *)v26 + 7) = 1;
    v28 = (volatile signed __int32 *)*((_QWORD *)v26 + 4);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v28 == v26 + 8 )
        {
LABEL_61:
          _InterlockedAnd(v26 + 6, 0xFFFFFF7F);
          v25 = v20 & 4;
          if ( v24 == v44 )
          {
            KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
            KiExitDispatcher(CurrentPrcb, v40);
            goto LABEL_35;
          }
          goto LABEL_51;
        }
        v29 = *(volatile signed __int32 **)v28;
        v30 = (__int64)v28;
        v28 = v29;
        v31 = *(volatile signed __int32 ***)(v30 + 8);
        if ( *((_QWORD *)v29 + 1) != v30 || *v31 != (volatile signed __int32 *)v30 )
        {
          goto LABEL_14;
        }
        *v31 = v29;
        *((_QWORD *)v29 + 1) = v31;
        v32 = *(_BYTE *)(v30 + 16);
        if ( v32 != 1 )
        {
          break;
        }
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v30, *(unsigned __int16 *)(v30 + 18), 0LL) )
        {
LABEL_60:
          if ( (*((_DWORD *)v26 + 7))-- == 1 )
          {
            goto LABEL_61;
          }
        }
      }
      if ( v32 == 2 )
      {
        *(_BYTE *)(v30 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v30 + 24), (__int64 *)v30);
        goto LABEL_60;
      }
      if ( v32 == 4 )
      {
        *(_BYTE *)(v30 + 17) = 5;
        *((_DWORD *)v26 + 7) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v30 + 24), (PVOID)(v26 + 6), (PVOID)v30);
      }
      else
      {
        KiTryUnwaitThread((__int64)CurrentPrcb, v30, 256LL, 0LL);
      }
    }
  }
  _m_prefetchw(BugCheckParameter2);
  v36 = *BugCheckParameter2;
  do
  {
    if ( BugCheckParameter2[2] || *((_DWORD *)BugCheckParameter2 + 14) )
    {
      v37 = v36 | 2;
    }
    else
    {
      v37 = v36 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    v38 = v37 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v38 == v36 )
    {
      break;
    }
    v39 = v36;
    v36 = _InterlockedCompareExchange64(BugCheckParameter2, v38, v36);
  }
  while ( v39 != v36 );
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_36:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( v2 )
  {
    return KeAbPostReleaseEx((ULONG_PTR)BugCheckParameter2, v2);
  }
  return result;
}
