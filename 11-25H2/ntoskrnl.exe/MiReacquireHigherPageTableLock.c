/*
 * XREFs of MiReacquireHigherPageTableLock
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeBugCheckEx
 *     KeWakeAddressAll
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxTryToAcquireQueuedSpinLock
 *     KxWaitForLockChainValid
 *     MiAgeTrimListsTail
 *     MiDeleteVaTail
 *     MiReleaseWalkLocks
 *     MiUnlockPageTable
 */

__int64 __fastcall MiReacquireHigherPageTableLock(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 Process; // rdx
  unsigned __int64 v9; // r8
  __int64 result; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  int v13; // eax
  volatile signed __int32 *v14; // rcx
  struct _KPRCB *v15; // rdx
  char v16; // al
  __int64 v17; // rcx
  volatile signed __int64 **v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  char v22; // al
  unsigned int v23; // ecx
  ULONG *v24; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v25; // rcx
  int v26; // eax
  int v27; // r9d
  unsigned __int64 v28; // rcx
  signed __int64 v29; // rax
  __int64 v30; // rcx
  int *v31; // rbx
  int v32; // eax
  __int64 (__fastcall *v33)(__int64); // rax
  __int64 v34; // rsi
  int v35; // esi
  unsigned int v36; // eax
  char v37; // cl
  ULONG *v38; // r10
  unsigned __int32 v39; // r11d
  int v40; // ecx
  unsigned __int64 v41; // rdx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 32);
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  Process = 0xFFFFF6FB7DBED000uLL;
  v9 = 0xFFFFF6FB7DBEDFFFuLL;
  if ( (*(_DWORD *)a1 & 0x1000) != 0 )
  {
    if ( v7 == 0xFFFFF6FB7DBEDF68uLL )
    {
      goto LABEL_3;
    }
  }
  else if ( v7 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v22 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v22 )
    {
      if ( v22 == 7 )
      {
        v23 = 1;
        v24 = &MiState + 3234;
      }
      else
      {
        v23 = 3;
        if ( v22 == 5 )
        {
          v23 = 0;
        }
        v24 = &MiState + 2 * v23 + 3232;
      }
    }
    else
    {
      v23 = 2;
      v24 = (ULONG *)(v3 + 176);
    }
    v25 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v23 + v23;
    *((_QWORD *)v25 + 1) = v24;
    *v25 = 0LL;
    v26 = KxTryToAcquireQueuedSpinLock((signed __int64)v25, v24);
    v27 = 1;
LABEL_54:
    if ( !v26 )
    {
      goto LABEL_55;
    }
LABEL_3:
    if ( a2 != 0xFFFFF6FB7DBEDF68uLL )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
        || a2 < 0xFFFFF6FB7DBED000uLL
        || a2 > 0xFFFFF6FB7DBEDFFFuLL
        || (v11 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState
          + ((unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5)
          + 2459,
            ~(2 << ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                   * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)));
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)a2, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        v12 = (a2 >> 3) & 0x1FF;
        v13 = *(_DWORD *)(v11 + 4 * v12);
        v14 = (volatile signed __int32 *)(v11 + 4 * v12);
        if ( (v13 & 0x3FFFFFFF) != 0 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v14, 0xBFFFFFFF);
            _InterlockedDecrement(v14);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v14, retaddr);
          }
        }
        else
        {
          if ( v13 >= 0 )
          {
            KeBugCheckEx(0x10u, (ULONG_PTR)v14, 0x100uLL, 0LL, 0LL);
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v14 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v14, retaddr);
          }
        }
      }
      goto LABEL_7;
    }
    v15 = KeGetCurrentPrcb();
    v16 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v16 )
    {
      if ( v16 == 7 )
      {
        v17 = 1LL;
      }
      else
      {
        v17 = 3LL;
        if ( v16 == 5 )
        {
          v17 = 0LL;
        }
      }
    }
    else
    {
      v17 = 2LL;
    }
    v18 = (volatile signed __int64 **)&v15->SelfmapLockHandle[v17];
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(v18, retaddr);
      goto LABEL_7;
    }
    _m_prefetchw(v18);
    v19 = (__int64)*v18;
    if ( !*v18 )
    {
      if ( v18 == (volatile signed __int64 **)_InterlockedCompareExchange64(v18[1], 0LL, (signed __int64)v18) )
      {
LABEL_7:
        *(_QWORD *)(a1 + 56) = v7;
        return 0LL;
      }
      v19 = KxWaitForLockChainValid((__int64 *)v18);
    }
    *v18 = 0LL;
    v20 = (__int64)v18[1];
    if ( (((unsigned __int8)v20 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v19 + 8), v20)) & 4) != 0 )
    {
      KeWakeAddressAll(v19 + 8);
    }
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v3 + 184) & 0xF) == 0
    && v7 >= 0xFFFFF6FB7DBED000uLL
    && v7 <= 0xFFFFF6FB7DBEDFFFuLL
    && (v28 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
  {
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v28 + 4LL * (((unsigned int)v7 >> 3) & 0x1FF))) )
    {
      goto LABEL_3;
    }
    v27 = 1;
  }
  else
  {
    if ( (*(_DWORD *)(v3 + 184) & 0xF) == 0 || v7 < 0xFFFFF6FB7DBED000uLL || v7 > 0xFFFFF6FB7DBEDFFFuLL )
    {
      v29 = *(_QWORD *)v7;
      if ( v7 >= 0xFFFFF6FB7DBED000uLL && v7 <= 0xFFFFF6FB7DBED7F8uLL && (v29 & 1) != 0 )
      {
        LOBYTE(Process) = (v29 & 0x42) != 0;
        if ( ((unsigned __int8)Process & ((v29 & 0x20) != 0)) == 0 && (MiFlags & 0x600000) != 0 )
        {
          Process = (unsigned __int64)KeGetCurrentThread()->ApcState.Process;
          if ( *(_BYTE *)(Process + 352) != 1 )
          {
            v9 = *(_QWORD *)(Process + 1288);
            if ( v9 )
            {
              v30 = *(_QWORD *)(v9 + 8 * ((v7 >> 3) & 0x1FF));
              if ( (v30 & 0x20) != 0 )
              {
                v29 |= 0x20uLL;
              }
              Process = v29;
              v29 |= 0x42uLL;
              if ( (v30 & 0x42) == 0 )
              {
                v29 = Process;
              }
            }
          }
        }
      }
      v27 = 1;
      if ( (v29 & 1) == 0 || (v29 & 0x1000000000000000LL) != 0 )
      {
        goto LABEL_53;
      }
      Process = 0x1000000000000020LL;
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      if ( v29 == _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v7,
                    v29 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                    v29) )
      {
        v26 = 1;
      }
      else
      {
LABEL_53:
        v26 = 0;
      }
      goto LABEL_54;
    }
    Process = (2 * (unsigned __int8)((__int64)(v7 + 0x90482413000LL) >> 3)) & 0x1F;
    v37 = (2 * ((__int64)(v7 + 0x90482413000LL) >> 3)) & 0x1F;
    v38 = &MiState + ((unsigned __int64)(2 * (unsigned int)((__int64)(v7 + 0x90482413000LL) >> 3)) >> 5);
    v27 = 1;
    v39 = v38[2459];
    if ( ((v39 >> Process) & 1) == 0 )
    {
      Process = (unsigned int)~(2 << v37);
      v9 = (unsigned int)Process & (v39 | (1 << v37));
      if ( v39 == _InterlockedCompareExchange((volatile signed __int32 *)v38 + 2459, v9, v39) )
      {
        goto LABEL_3;
      }
    }
  }
LABEL_55:
  v31 = (int *)(a1 + 4);
  if ( a3 )
  {
    v32 = *v31;
    *(_QWORD *)(a1 + 72) = a2;
    *v31 = v32 ^ ((unsigned __int8)v32 ^ (unsigned __int8)(4 * a3)) & 0x1C;
  }
  v33 = *(__int64 (__fastcall **)(__int64))(a1 + 176);
  *v31 |= 0x20u;
  if ( !v33 )
  {
    goto LABEL_63;
  }
  if ( v33 == MiAgeWorkingSetTail )
  {
    v34 = *(_QWORD *)(a1 + 184);
    if ( (*(_DWORD *)v34 & 3) == 0
      && *(__int64 (__fastcall **)(__int64, unsigned __int64, int))(a1 + 168) != MiSimpleAgePte )
    {
      v27 = 0;
    }
    MiAgeTrimListsTail(a1, (__int64 *)(v34 + 56), 0LL, v27, (__int64)MiAgeWorkingSetVpabCallback);
    if ( (*v31 & 0x20) != 0 )
    {
      *(_BYTE *)(v34 + 6) = 1;
    }
    v31 = (int *)(a1 + 4);
    goto LABEL_63;
  }
  if ( v33 == MiUpdateOldWorkingSetPagesTail )
  {
    MiAgeTrimListsTail(a1, (__int64 *)(*(_QWORD *)(a1 + 184) + 48LL), 0LL, 0, (__int64)MiUpdateOldPagesVpabCallback);
LABEL_63:
    v35 = 0;
    goto LABEL_64;
  }
  if ( (char *)v33 == (char *)MiDeleteVaTail )
  {
    v35 = MiDeleteVaTail(a1, Process);
  }
  else
  {
    v35 = guard_dispatch_icall_no_overrides(a1, Process, v9, 1LL);
  }
LABEL_64:
  v36 = *v31 & 0xFFFFFFDF;
  *v31 = v36;
  if ( (v36 & 1) == 0 && v35 < 4 )
  {
    v40 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      MiReleaseWalkLocks(a1);
      return 2LL;
    }
    v41 = *(_QWORD *)(a1 + 56);
    if ( v41 )
    {
      *v31 = v36 | 2;
      if ( (v40 & 0x1000) == 0 || v41 != 0xFFFFF6FB7DBEDF68uLL )
      {
        MiUnlockPageTable(*(_QWORD *)(a1 + 32), v41);
      }
      *(_QWORD *)(a1 + 56) = 0LL;
    }
  }
  result = (unsigned int)v35;
  if ( v35 != 5 )
  {
    return 2LL;
  }
  return result;
}
