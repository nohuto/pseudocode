/*
 * XREFs of KiAbEntryGetLockedHeadEntry
 * Callers:
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbDeferredProcessingWorker
 *     KiAbForceProcessLockEntry
 *     KiAbProcessThreadLocks
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExTryConvertSharedSpinLockExclusive
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 *     RtlRbInsertNodeEx
 */

_QWORD *__fastcall KiAbEntryGetLockedHeadEntry(__int64 a1, __int64 a2, _KLOCK_QUEUE_HANDLE *a3)
{
  char v4; // al
  int v5; // edi
  volatile __int64 *v7; // rdx
  _QWORD *v8; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  _RTL_RB_TREE *v12; // r15
  __int64 v13; // rbp
  _QWORD *v14; // rdi
  volatile __int64 *v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  int v20; // r12d
  _RTL_BALANCED_NODE *v21; // rdx
  unsigned __int64 v22; // rcx
  int v23; // edx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  _RTL_BALANCED_NODE *v26; // rcx
  unsigned __int64 v27; // rdx
  int v28; // ecx
  BOOLEAN v29; // r8
  unsigned __int64 v30; // rax
  __int64 v31; // r8
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  volatile __int64 *v34; // rcx
  _QWORD *v35; // rdx
  _RTL_RB_TREE *v36; // r10
  char v37; // r8
  __int64 v38; // rcx
  unsigned __int64 Root; // rdx
  int v40; // ecx
  BOOLEAN v41; // al
  _RTL_BALANCED_NODE *v42; // rax
  char v43; // al
  __int64 v44; // rcx
  char v45; // r9
  int v46; // ecx
  _RTL_BALANCED_NODE *v47; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v4 = *(_BYTE *)(a1 + 11);
  v5 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 1) != 0 )
  {
    a3->LockQueue.Next = 0LL;
    v7 = (volatile __int64 *)(a1 + 72);
    a3->LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 72);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v8 = (_QWORD *)_InterlockedExchange64(v7, (__int64)a3);
      if ( v8 )
      {
        KxWaitForLockOwnerShip((__int64)a3, v8);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)a3, v7);
    }
    if ( (*(_BYTE *)(a1 + 11) & 1) != 0 )
    {
      return (_QWORD *)a1;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(a3);
  }
  if ( *(__int64 *)a1 >= 0 && !v5 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL;
  if ( *(char *)(a1 + 8) < 0 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16) + 544LL);
    a2 = (unsigned int)(v10 >> 4) % *(_DWORD *)(v31 + 96);
    v13 = *(_QWORD *)(v31 + 88) + 24 * a2;
    v12 = (_RTL_RB_TREE *)(v13 + 16);
  }
  else
  {
    v11 = ((v10 >> 4) & 0x3FF) << 6;
    v12 = (_RTL_RB_TREE *)((char *)&KiAbTreeArray + v11 + 16);
    v13 = (__int64)&KiAbTreeArray + v11;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v12);
    v18 = (__int64)v12->Root & 0x7FFFFFFF;
    while ( 1 )
    {
      v19 = v18;
      v18 = _InterlockedCompareExchange((volatile signed __int32 *)v12, v18 + 1, v18);
      if ( v19 == v18 )
      {
        break;
      }
      if ( v18 < 0 )
      {
        LOBYTE(a2) = -1;
        ExpWaitForSpinLockSharedAndAcquire(v12, a2);
        break;
      }
    }
  }
  else
  {
    LOBYTE(a2) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v12, a2);
  }
  v20 = 0;
  while ( 1 )
  {
    v21 = *(_RTL_BALANCED_NODE **)(v13 + 8);
    v22 = *(_QWORD *)v13;
    if ( ((unsigned __int8)v21 & 1) != 0 )
    {
      if ( !v22 )
      {
        goto LABEL_41;
      }
      v22 ^= v13;
    }
    v23 = (unsigned __int8)v21 & 1;
    while ( v22 )
    {
      v24 = *(_QWORD *)(v22 - 16) & 0x7FFFFFFFFFFFFFFCLL;
      if ( v24 < v10 )
      {
        v25 = *(_QWORD *)(v22 + 8);
        if ( v23 && v25 )
        {
          goto LABEL_100;
        }
      }
      else
      {
        if ( v24 <= v10 )
        {
          break;
        }
        v25 = *(_QWORD *)v22;
        if ( v23 && v25 )
        {
LABEL_100:
          v22 ^= v25;
          continue;
        }
      }
      v22 = v25;
    }
LABEL_41:
    if ( !v5 )
    {
      if ( v22 )
      {
        a3->LockQueue.Next = 0LL;
        v14 = (_QWORD *)(v22 - 16);
        v15 = (volatile __int64 *)(v22 - 16 + 72);
        a3->LockQueue.Lock = (unsigned __int64 *volatile)v15;
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          v16 = (_QWORD *)_InterlockedExchange64(v15, (__int64)a3);
          if ( v16 )
          {
            KxWaitForLockOwnerShip((__int64)a3, v16);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)a3, v15);
        }
        if ( v20 )
        {
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            LODWORD(v12->Root) = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v12, retaddr);
          }
        }
        else if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd((volatile signed __int32 *)v12, 0xBFFFFFFF);
          _InterlockedDecrement((volatile signed __int32 *)v12);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
        }
        if ( (_QWORD *)a1 == v14 )
        {
          return v14;
        }
        LockHandle.LockQueue.Next = 0LL;
        LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 72);
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          v17 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 72), (__int64)&LockHandle);
          if ( v17 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v17);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a1 + 72));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v10 == (*(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL) && *(__int64 *)a1 < 0 )
        {
          return v14;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(a3);
      }
      else if ( v20 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          LODWORD(v12->Root) = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v12, retaddr);
        }
      }
      else if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd((volatile signed __int32 *)v12, 0xBFFFFFFF);
        _InterlockedDecrement((volatile signed __int32 *)v12);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
      }
      return 0LL;
    }
    if ( v22 )
    {
      a3->LockQueue.Next = 0LL;
      v14 = (_QWORD *)(v22 - 16);
      v34 = (volatile __int64 *)(v22 - 16 + 72);
      a3->LockQueue.Lock = (unsigned __int64 *volatile)v34;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v35 = (_QWORD *)_InterlockedExchange64(v34, (__int64)a3);
        if ( v35 )
        {
          KxWaitForLockOwnerShip((__int64)a3, v35);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)a3, v34);
      }
      if ( v20 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          LODWORD(v12->Root) = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v12, retaddr);
        }
      }
      else if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd((volatile signed __int32 *)v12, 0xBFFFFFFF);
        _InterlockedDecrement((volatile signed __int32 *)v12);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
      }
      if ( *(__int64 *)a1 < 0 )
      {
        return v14;
      }
      if ( *(_BYTE *)(a1 + 9) == *(__int64 *)a1 < 0 )
      {
        v43 = KiAbOwnerComputeCpuPriorityKey(a1);
        v36 = (_RTL_RB_TREE *)(v14 + 5);
        *(_BYTE *)(a1 + 40) = v43;
        v44 = v14[6];
        v45 = v43;
        Root = v14[5];
        if ( (v44 & 1) != 0 )
        {
          if ( !Root )
          {
            goto LABEL_136;
          }
          Root ^= (unsigned __int64)v36;
        }
        v46 = v44 & 1;
        v41 = 0;
        if ( Root )
        {
          while ( 1 )
          {
            if ( *(char *)(Root + 24) <= v45 )
            {
              v47 = *(_RTL_BALANCED_NODE **)(Root + 8);
              if ( v46 )
              {
                if ( !v47 )
                {
                  goto LABEL_87;
                }
                v47 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v47);
              }
              if ( !v47 )
              {
LABEL_87:
                v41 = 1;
                break;
              }
            }
            else
            {
              v47 = *(_RTL_BALANCED_NODE **)Root;
              if ( v46 )
              {
                if ( !v47 )
                {
                  goto LABEL_136;
                }
                v47 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v47);
              }
              if ( !v47 )
              {
                goto LABEL_136;
              }
            }
            Root = (unsigned __int64)v47;
          }
        }
      }
      else
      {
        v36 = (_RTL_RB_TREE *)(v14 + 7);
        v37 = *(_BYTE *)(*(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16) + 195LL);
        if ( v37 > 30 )
        {
          v37 = 30;
        }
        *(_BYTE *)(a1 + 40) = v37;
        v38 = v14[8];
        Root = (unsigned __int64)v36->Root;
        if ( (v38 & 1) == 0 )
        {
          goto LABEL_78;
        }
        if ( Root )
        {
          Root ^= (unsigned __int64)v36;
LABEL_78:
          v40 = v38 & 1;
          v41 = 0;
          if ( Root )
          {
            while ( 1 )
            {
              if ( *(char *)(Root + 24) >= v37 )
              {
                v42 = *(_RTL_BALANCED_NODE **)(Root + 8);
                if ( v40 )
                {
                  if ( !v42 )
                  {
                    goto LABEL_87;
                  }
                  v42 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v42);
                }
                if ( !v42 )
                {
                  goto LABEL_87;
                }
              }
              else
              {
                v42 = *(_RTL_BALANCED_NODE **)Root;
                if ( v40 )
                {
                  if ( !v42 )
                  {
                    goto LABEL_136;
                  }
                  v42 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v42);
                }
                if ( !v42 )
                {
                  goto LABEL_136;
                }
              }
              Root = (unsigned __int64)v42;
            }
          }
        }
        else
        {
LABEL_136:
          v41 = 0;
        }
      }
      RtlRbInsertNodeEx(v36, (PRTL_BALANCED_NODE)Root, v41, (PRTL_BALANCED_NODE)(a1 + 16));
      *(_BYTE *)(a1 + 7) |= 0x80u;
      goto LABEL_62;
    }
    if ( v20 )
    {
      break;
    }
    v20 = 1;
    if ( ExTryConvertSharedSpinLockExclusive((PEX_SPIN_LOCK)v12) )
    {
      break;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)v12, 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)v12);
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v12);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v12);
    }
  }
  v26 = *(_RTL_BALANCED_NODE **)(v13 + 8);
  v27 = *(_QWORD *)v13;
  if ( ((unsigned __int8)v26 & 1) != 0 )
  {
    if ( !v27 )
    {
      v29 = 0;
      goto LABEL_57;
    }
    v27 ^= v13;
  }
  v28 = (unsigned __int8)v26 & 1;
  v29 = 0;
  if ( v27 )
  {
    while ( 1 )
    {
      if ( (*(_QWORD *)(v27 - 16) & 0x7FFFFFFFFFFFFFFCuLL) <= v10 )
      {
        v30 = *(_QWORD *)(v27 + 8);
        if ( v28 )
        {
          if ( !v30 )
          {
            goto LABEL_56;
          }
          v30 ^= v27;
        }
        if ( !v30 )
        {
LABEL_56:
          v29 = 1;
          break;
        }
      }
      else
      {
        v30 = *(_QWORD *)v27;
        if ( v28 )
        {
          if ( !v30 )
          {
            break;
          }
          v30 ^= v27;
        }
        if ( !v30 )
        {
          break;
        }
      }
      v27 = v30;
    }
  }
LABEL_57:
  RtlRbInsertNodeEx((PRTL_RB_TREE)v13, (PRTL_BALANCED_NODE)v27, v29, (PRTL_BALANCED_NODE)(a1 + 16));
  a3->LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 72);
  v14 = (_QWORD *)a1;
  a3->LockQueue.Next = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v32 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 72), (__int64)a3);
    if ( v32 )
    {
      KxWaitForLockOwnerShip((__int64)a3, v32);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)a3, (volatile __int64 *)(a1 + 72));
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    LODWORD(v12->Root) = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v12, retaddr);
  }
  *(_BYTE *)(a1 + 7) |= 0x80u;
  *(_BYTE *)(a1 + 11) |= 1u;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 84) &= 0xFFFF80FF;
LABEL_62:
  v33 = *(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16);
  if ( *(_BYTE *)(a1 + 9) )
  {
    _InterlockedIncrement8((volatile signed __int8 *)(v33 + 792));
  }
  else
  {
    _InterlockedIncrement8((volatile signed __int8 *)(v33 + 793));
  }
  return v14;
}
