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
  __int64 result; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  int v11; // eax
  volatile signed __int32 *v12; // rcx
  struct _KPRCB *v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  volatile signed __int64 **v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  char v20; // al
  unsigned int v21; // ecx
  ULONG *v22; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v23; // rcx
  int v24; // eax
  int v25; // r9d
  unsigned __int64 v26; // rcx
  signed __int64 v27; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v30; // rcx
  signed __int64 v31; // rdx
  int *v32; // rbx
  int v33; // eax
  __int64 (__fastcall *v34)(__int64); // rax
  __int64 v35; // rsi
  int v36; // esi
  unsigned int v37; // eax
  char v38; // cl
  ULONG *v39; // r10
  signed __int32 v40; // r11d
  int v41; // ecx
  unsigned __int64 v42; // rdx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 32);
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (*(_DWORD *)a1 & 0x1000) != 0 )
  {
    if ( ((a2 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
    {
      goto LABEL_3;
    }
  }
  else if ( ((a2 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v20 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v20 )
    {
      if ( v20 == 7 )
      {
        v21 = 1;
        v22 = &MiState + 3234;
      }
      else
      {
        v21 = 3;
        if ( v20 == 5 )
        {
          v21 = 0;
        }
        v22 = &MiState + 2 * v21 + 3232;
      }
    }
    else
    {
      v21 = 2;
      v22 = (ULONG *)(v3 + 176);
    }
    v23 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v21 + v21;
    *((_QWORD *)v23 + 1) = v22;
    *v23 = 0LL;
    v24 = KxTryToAcquireQueuedSpinLock((signed __int64)v23, v22);
    v25 = 1;
LABEL_54:
    if ( !v24 )
    {
      goto LABEL_55;
    }
LABEL_3:
    if ( a2 != 0xFFFFF6FB7DBEDF68uLL )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
        || a2 < 0xFFFFF6FB7DBED000uLL
        || a2 > 0xFFFFF6FB7DBEDFFFuLL
        || (v9 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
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
        v10 = (a2 >> 3) & 0x1FF;
        v11 = *(_DWORD *)(v9 + 4 * v10);
        v12 = (volatile signed __int32 *)(v9 + 4 * v10);
        if ( (v11 & 0x3FFFFFFF) != 0 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v12, 0xBFFFFFFF);
            _InterlockedDecrement(v12);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
          }
        }
        else
        {
          if ( v11 >= 0 )
          {
            KeBugCheckEx(0x10u, (ULONG_PTR)v12, 0x100uLL, 0LL, 0LL);
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v12 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v12, retaddr);
          }
        }
      }
      goto LABEL_7;
    }
    v13 = KeGetCurrentPrcb();
    v14 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v14 )
    {
      if ( v14 == 7 )
      {
        v15 = 1LL;
      }
      else
      {
        v15 = 3LL;
        if ( v14 == 5 )
        {
          v15 = 0LL;
        }
      }
    }
    else
    {
      v15 = 2LL;
    }
    v16 = (volatile signed __int64 **)&v13->SelfmapLockHandle[v15];
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(v16, retaddr);
      goto LABEL_7;
    }
    _m_prefetchw(v16);
    v17 = (__int64)*v16;
    if ( !*v16 )
    {
      if ( v16 == (volatile signed __int64 **)_InterlockedCompareExchange64(v16[1], 0LL, (signed __int64)v16) )
      {
LABEL_7:
        *(_QWORD *)(a1 + 56) = v7;
        return 0LL;
      }
      v17 = KxWaitForLockChainValid((__int64 *)v16);
    }
    *v16 = 0LL;
    v18 = (__int64)v16[1];
    if ( (((unsigned __int8)v18 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v17 + 8), v18)) & 4) != 0 )
    {
      KeWakeAddressAll(v17 + 8);
    }
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v3 + 184) & 0xF) == 0
    && v7 >= 0xFFFFF6FB7DBED000uLL
    && v7 <= 0xFFFFF6FB7DBEDFFFuLL
    && (v26 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
  {
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v26 + 4 * ((((a2 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF))) )
    {
      goto LABEL_3;
    }
    v25 = 1;
  }
  else
  {
    if ( (*(_DWORD *)(v3 + 184) & 0xF) == 0 || v7 < 0xFFFFF6FB7DBED000uLL || v7 > 0xFFFFF6FB7DBEDFFFuLL )
    {
      v27 = *(_QWORD *)v7;
      if ( v7 >= 0xFFFFF6FB7DBED000uLL
        && v7 <= 0xFFFFF6FB7DBED7F8uLL
        && (v27 & 1) != 0
        && ((v27 & 0x42) == 0 || (v27 & 0x20) == 0)
        && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v30 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
            if ( (v30 & 0x20) != 0 )
            {
              v27 |= 0x20uLL;
            }
            v31 = v27;
            v27 |= 0x42uLL;
            if ( (v30 & 0x42) == 0 )
            {
              v27 = v31;
            }
          }
        }
      }
      v25 = 1;
      if ( (v27 & 1) == 0 || (v27 & 0x1000000000000000LL) != 0 )
      {
        goto LABEL_53;
      }
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      if ( v27 == _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v7,
                    v27 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                    v27) )
      {
        v24 = 1;
      }
      else
      {
LABEL_53:
        v24 = 0;
      }
      goto LABEL_54;
    }
    v39 = &MiState + ((unsigned __int64)(2 * (unsigned int)((__int64)(v7 + 0x90482413000LL) >> 3)) >> 5);
    v25 = 1;
    if ( ((v39[2459] >> ((2 * ((__int64)(v7 + 0x90482413000LL) >> 3)) & 0x1F)) & 1) == 0 )
    {
      v38 = (2 * ((__int64)(v7 + 0x90482413000LL) >> 3)) & 0x1F;
      v40 = v39[2459];
      if ( v40 == _InterlockedCompareExchange(
                    (volatile signed __int32 *)v39 + 2459,
                    ~(2 << v38) & (v40 | (1 << v38)),
                    v40) )
      {
        goto LABEL_3;
      }
    }
  }
LABEL_55:
  v32 = (int *)(a1 + 4);
  if ( a3 )
  {
    v33 = *v32;
    *(_QWORD *)(a1 + 72) = a2;
    *v32 = v33 ^ ((unsigned __int8)v33 ^ (unsigned __int8)(4 * a3)) & 0x1C;
  }
  v34 = *(__int64 (__fastcall **)(__int64))(a1 + 176);
  *v32 |= 0x20u;
  if ( !v34 )
  {
    goto LABEL_63;
  }
  if ( v34 == MiAgeWorkingSetTail )
  {
    v35 = *(_QWORD *)(a1 + 184);
    if ( (*(_DWORD *)v35 & 3) == 0
      && *(__int64 (__fastcall **)(__int64, unsigned __int64, int))(a1 + 168) != MiSimpleAgePte )
    {
      v25 = 0;
    }
    MiAgeTrimListsTail(a1, v35 + 56, 0LL, v25, (__int64)MiAgeWorkingSetVpabCallback);
    if ( (*v32 & 0x20) != 0 )
    {
      *(_BYTE *)(v35 + 6) = 1;
    }
    v32 = (int *)(a1 + 4);
    goto LABEL_63;
  }
  if ( v34 == MiUpdateOldWorkingSetPagesTail )
  {
    MiAgeTrimListsTail(a1, *(_QWORD *)(a1 + 184) + 48LL, 0LL, 0, (__int64)MiUpdateOldPagesVpabCallback);
LABEL_63:
    v36 = 0;
    goto LABEL_64;
  }
  if ( v34 == MiDeleteVaTail )
  {
    v36 = MiDeleteVaTail(a1);
  }
  else
  {
    v36 = guard_dispatch_icall_no_overrides(a1);
  }
LABEL_64:
  v37 = *v32 & 0xFFFFFFDF;
  *v32 = v37;
  if ( (v37 & 1) == 0 && v36 < 4 )
  {
    v41 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      MiReleaseWalkLocks(a1);
      return 2LL;
    }
    v42 = *(_QWORD *)(a1 + 56);
    if ( v42 )
    {
      *v32 = v37 | 2;
      if ( (v41 & 0x1000) == 0 || v42 != 0xFFFFF6FB7DBEDF68uLL )
      {
        MiUnlockPageTable(*(_QWORD *)(a1 + 32), v42);
      }
      *(_QWORD *)(a1 + 56) = 0LL;
    }
  }
  result = (unsigned int)v36;
  if ( v36 != 5 )
  {
    return 2LL;
  }
  return result;
}
