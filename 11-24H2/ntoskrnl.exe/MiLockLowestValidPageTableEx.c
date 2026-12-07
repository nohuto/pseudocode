/*
 * XREFs of MiLockLowestValidPageTableEx
 * Callers:
 *     MiComputeIdealLargePage
 *     MiConvertAndFlushWsleVas
 *     MiDecommitLockNewPageTable
 *     MiDeleteBootRange
 *     MiDeprioritizeVirtualAddresses
 *     MiGetWorkingSetInfoList
 *     MiLockPoolCommitPageTable
 *     MiLockStealUserVm
 *     MiProtectAweRegion
 *     MiRelockFaultState
 *     MiScrubLargeMappedPage
 *     MiSetGraphicsPtes
 *     MiSetPagesModified
 *     MiSharePages
 *     MiSplitReducedCommitClonePage
 *     MiSynchronizeSystemVa
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MmUpdateUserShadowStackValue
 *     NtUnlockVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiWriteValidPteNewProtection
 */

unsigned __int64 __fastcall MiLockLowestValidPageTableEx(__int64 a1, ULONG_PTR a2, ULONG_PTR *a3, int a4)
{
  __int64 v5; // r9
  unsigned __int64 v6; // r13
  struct _KPRCB *CurrentPrcb; // rdx
  char v8; // al
  unsigned int v9; // ecx
  volatile __int64 *v10; // r8
  _KSPIN_LOCK_QUEUE *volatile *v11; // rcx
  _QWORD *v12; // rdx
  __int64 i; // r14
  ULONG_PTR v14; // rsi
  signed __int64 v15; // rbx
  int v16; // ebp
  unsigned __int64 v17; // rdi
  struct _KPRCB *v18; // r8
  char v19; // al
  unsigned int v20; // ecx
  volatile __int64 *v21; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v22; // rcx
  _QWORD *v23; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v27; // rax
  signed __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  unsigned int v31; // ebp
  bool v32; // zf
  signed __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // r13
  int v36; // eax
  volatile signed __int32 *v37; // rcx
  struct _KPRCB *v38; // rdx
  char v39; // al
  __int64 v40; // rcx
  volatile signed __int64 **v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rcx
  bool v44; // bl
  __int64 v45; // r8
  __int64 v46; // rcx
  struct _KPRCB *v47; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  char v49; // cl
  _KPROCESS *v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // rax
  unsigned __int64 v53; // rcx
  signed __int64 v54; // rdi
  signed __int64 v55; // rax
  unsigned int v56; // r12d
  char v57; // di
  volatile signed __int32 *v58; // rbx
  int v59; // r15d
  unsigned __int32 v60; // edx
  signed __int32 v61; // eax
  unsigned __int32 v62; // eax
  __int64 v63; // rdx
  unsigned __int32 v64; // ett
  int v65; // ecx
  signed __int32 v66; // eax
  signed __int64 v67; // rdx
  signed __int32 v68[8]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+30h] [rbp-78h]
  unsigned __int64 v70; // [rsp+38h] [rbp-70h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-68h]
  ULONG_PTR v72; // [rsp+48h] [rbp-60h]
  unsigned __int64 v73; // [rsp+50h] [rbp-58h]
  __int64 v74; // [rsp+58h] [rbp-50h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  v5 = a1;
  *a3 = 0LL;
  BugCheckParameter2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v72 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v73 = ((v72 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v74 = ((v73 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = 0xFFFFF6FB7DBEDF68uLL;
  v70 = 0xFFFFF6FB7DBEDF68uLL;
  if ( !a4 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v8 )
    {
      if ( v8 == 7 )
      {
        v9 = 1;
      }
      else
      {
        v9 = 3;
        if ( v8 == 5 )
        {
          v9 = 0;
        }
      }
      v10 = (volatile __int64 *)((char *)&unk_140E2FE40 + 8 * v9);
    }
    else
    {
      v9 = 2;
      v10 = (volatile __int64 *)(v5 + 176);
    }
    v11 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v9 + v9;
    *((_QWORD *)v11 + 1) = v10;
    *v11 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v12 = (_QWORD *)_InterlockedExchange64(v10, (__int64)v11);
      if ( v12 )
      {
        KxWaitForLockOwnerShip((__int64)v11, v12);
        v5 = a1;
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v11, v10);
      v5 = a1;
    }
  }
  for ( i = 2LL; ; --i )
  {
    v14 = *(&BugCheckParameter2 + i);
    v15 = *(_QWORD *)v14;
    v69 = i;
    if ( v14 >= 0xFFFFF6FB7DBED000uLL && v14 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v15 & 1) == 0 )
      {
        break;
      }
      if ( ((v15 & 0x42) == 0 || (v15 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v27 = *(_QWORD *)(KernelWaitTime + 8 * ((v14 >> 3) & 0x1FF));
            if ( (v27 & 0x20) != 0 )
            {
              v15 |= 0x20uLL;
            }
            v28 = v15;
            v15 |= 0x42uLL;
            if ( (v27 & 0x42) == 0 )
            {
              v15 = v28;
            }
          }
        }
      }
    }
    if ( (v15 & 1) == 0 || (v15 & 0x80u) != 0LL )
    {
      break;
    }
    if ( (v15 & 0x20) == 0 )
    {
      v16 = 0;
      v17 = (__int64)(v14 << 25) >> 16;
      if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 && v14 >= 0xFFFFF6FB7DBED000uLL && v14 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v16 = 1;
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
        v5 = a1;
      }
      if ( v17 < 0xFFFFF68000000000uLL || v17 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        MiWriteValidPteNewProtection(v14, v15 | 0x20);
        v5 = a1;
      }
      else
      {
        do
        {
          v67 = v15;
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)v14, v15 | 0x20, v15);
        }
        while ( v15 != v67 );
      }
      if ( v16 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
        v5 = a1;
      }
    }
    if ( v14 == v6 )
    {
      goto LABEL_24;
    }
    if ( v14 != 0xFFFFF6FB7DBEDF68uLL )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0
        && v14 >= 0xFFFFF6FB7DBED000uLL
        && v14 <= 0xFFFFF6FB7DBEDFFFuLL
        && (v29 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v29 + 4LL * (((unsigned int)v14 >> 3) & 0x1FF)));
      }
      else
      {
        if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 && v14 >= 0xFFFFF6FB7DBED000uLL && v14 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v56 = 0;
          v57 = (2 * ((__int64)(v14 + 0x90482413000LL) >> 3)) & 0x1F;
          v58 = (volatile signed __int32 *)(0x140000000LL
                                          + 4
                                          * ((unsigned __int64)(2 * (unsigned int)((__int64)(v14 + 0x90482413000LL) >> 3)) >> 5)
                                          + 14873132);
          v59 = 2 << v57;
          v60 = *v58;
          do
          {
            while ( ((v60 >> v57) & 1) != 0 )
            {
              if ( ((v60 >> v57) & 2) != 0 )
              {
                do
                {
                  if ( (++v56 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v56);
                  }
                  else
                  {
                    _mm_pause();
                  }
                  v60 = *v58;
                }
                while ( (((unsigned __int32)*v58 >> v57) & 1) != 0 );
              }
              else
              {
                v65 = v59 | v60;
                v66 = _InterlockedCompareExchange(v58, v59 | v60, v60);
                v32 = v60 == v66;
                v60 = v66;
                if ( v32 )
                {
                  v60 = v65;
                }
              }
            }
            v61 = _InterlockedCompareExchange(v58, ~(2 << v57) & ((1 << v57) | v60), v60);
            v32 = v60 == v61;
            v60 = v61;
          }
          while ( !v32 );
        }
        else
        {
          v30 = *(_QWORD *)v14;
          v31 = 0;
          if ( v14 >= 0xFFFFF6FB7DBED000uLL
            && v14 <= 0xFFFFF6FB7DBED7F8uLL
            && (v30 & 1) != 0
            && ((v30 & 0x42) == 0 || (v30 & 0x20) == 0)
            && (MiFlags & 0x600000) != 0 )
          {
            v50 = KeGetCurrentThread()->ApcState.Process;
            if ( v50->AddressPolicy != 1 )
            {
              v51 = v50[2].KernelWaitTime;
              if ( v51 )
              {
                v52 = *(_QWORD *)(v51 + 8 * ((v14 >> 3) & 0x1FF));
                if ( (v52 & 0x20) != 0 )
                {
                  v30 |= 0x20uLL;
                }
                v53 = v30;
                v30 |= 0x42uLL;
                if ( (v52 & 0x42) == 0 )
                {
                  v30 = v53;
                }
              }
            }
          }
          while ( (v30 & 1) != 0 )
          {
            if ( (v30 & 0x1000000000000000LL) != 0 )
            {
              if ( ((v30 >> 60) & 2) != 0 )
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
                  v30 = *(_QWORD *)v14;
                }
                while ( (*(_QWORD *)v14 & 0x1000000000000000LL) != 0 );
              }
              else
              {
                v54 = v30 | 0x2000000000000000LL;
                if ( (MiFlags & 0x2000000) != 0 )
                {
                  _mm_lfence();
                }
                if ( _bittest64(&MiFlags, 0x24u) && (v30 & 0x21) == 1 && v14 >= 0xFFFFF6C000000000uLL )
                {
                  MiCheckLinearProtectedPteAccessedBit(v14, v30 | 0x2000000000000000LL, 128);
                }
                v55 = _InterlockedCompareExchange64((volatile signed __int64 *)v14, v54, v30);
                v32 = v30 == v55;
                v30 = v55;
                if ( v32 )
                {
                  v30 = v54;
                }
              }
            }
            else
            {
              if ( (MiFlags & 0x2000000) != 0 )
              {
                _mm_lfence();
              }
              v33 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)v14,
                      v30 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                      v30);
              v32 = v30 == v33;
              v30 = v33;
              if ( v32 )
              {
                break;
              }
            }
          }
          v6 = v70;
        }
        i = v69;
      }
      goto LABEL_60;
    }
    v18 = KeGetCurrentPrcb();
    v19 = *(_DWORD *)(v5 + 184) & 0xF;
    if ( v19 )
    {
      if ( v19 == 7 )
      {
        v20 = 1;
        v21 = (volatile __int64 *)(0x140000000LL + 14876232);
      }
      else
      {
        v20 = 3;
        if ( v19 == 5 )
        {
          v20 = 0;
        }
        v21 = (volatile __int64 *)(0x140000000LL + 8LL * v20 + 14876224);
      }
    }
    else
    {
      v20 = 2;
      v21 = (volatile __int64 *)(v5 + 176);
    }
    v22 = &v18->SelfmapLockHandle[0].LockQueue.Next + 2 * v20 + v20;
    *((_QWORD *)v22 + 1) = v21;
    *v22 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v22, v21);
      goto LABEL_60;
    }
    v23 = (_QWORD *)_InterlockedExchange64(v21, (__int64)v22);
    if ( v23 )
    {
      KxWaitForLockOwnerShip((__int64)v22, v23);
LABEL_60:
      v5 = a1;
    }
    if ( a4 && v6 == 0xFFFFF6FB7DBEDF68uLL )
    {
      goto LABEL_66;
    }
    if ( v6 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v38 = KeGetCurrentPrcb();
      v39 = *(_DWORD *)(v5 + 184) & 0xF;
      if ( v39 )
      {
        if ( v39 == 7 )
        {
          v40 = 1LL;
        }
        else
        {
          v40 = 3LL;
          if ( v39 == 5 )
          {
            v40 = 0LL;
          }
        }
      }
      else
      {
        v40 = 2LL;
      }
      v41 = (volatile signed __int64 **)&v38->SelfmapLockHandle[v40];
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v41);
        v42 = (__int64)*v41;
        if ( !*v41 )
        {
          if ( v41 == (volatile signed __int64 **)_InterlockedCompareExchange64(v41[1], 0LL, (signed __int64)v41) )
          {
            goto LABEL_66;
          }
          v42 = KxWaitForLockChainValid((__int64 *)v41);
        }
        *v41 = 0LL;
        v43 = (__int64)v41[1];
        if ( (((unsigned __int8)v43 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v42 + 8), v43)) & 4) == 0 )
        {
          goto LABEL_66;
        }
        _InterlockedOr(v68, 0);
        v44 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v46, _InterlockedExchange64(&KiHaltOnAddressHashTable[v45], 0LL));
        if ( !v44 )
        {
          goto LABEL_66;
        }
        v47 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v47->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v62 = *SchedulerAssist;
          do
          {
            v63 = v62;
            LODWORD(v63) = v62 & 0xFFDFFFFF;
            v64 = v62;
            v62 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v62 & 0xFFDFFFFF, v62);
          }
          while ( v64 != v62 );
          if ( (v62 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v47, v63, SchedulerAssist);
          }
        }
        _enable();
        v6 = v14;
        v70 = v14;
      }
      else
      {
        KiReleaseQueuedSpinLockInstrumented(v41, retaddr);
        v6 = v14;
        v70 = v14;
      }
    }
    else if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0
           || v6 < 0xFFFFF6FB7DBED000uLL
           || v6 > 0xFFFFF6FB7DBEDFFFuLL
           || (v34 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0 || v6 < 0xFFFFF6FB7DBED000uLL || v6 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd64((volatile signed __int64 *)v6, 0xCFFFFFFFFFFFFFFFuLL);
LABEL_66:
        v6 = v14;
        v70 = v14;
        goto LABEL_24;
      }
      v49 = (2 * ((__int64)(v6 + 0x90482413000LL) >> 3)) & 0x1F;
      _InterlockedAnd(
        &dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v6 + 0x90482413000LL) >> 3)) >> 5],
        ~(2 << v49) & ~(1 << v49));
      v6 = v14;
      v70 = v14;
    }
    else
    {
      v35 = (v6 >> 3) & 0x1FF;
      v36 = *(_DWORD *)(v34 + 4 * v35);
      v37 = (volatile signed __int32 *)(v34 + 4 * v35);
      if ( (v36 & 0x3FFFFFFF) != 0 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd(v37, 0xBFFFFFFF);
          _InterlockedDecrement(v37);
          v6 = v14;
          v70 = v14;
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v37, retaddr);
          v6 = v14;
          v70 = v14;
        }
      }
      else
      {
        if ( v36 >= 0 )
        {
          KeBugCheckEx(0x10u, (ULONG_PTR)v37, 0x100uLL, 0LL, 0LL);
        }
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          v70 = v14;
          *v37 = 0;
          v6 = v14;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v37, retaddr);
          v6 = v14;
          v70 = v14;
        }
      }
    }
LABEL_24:
    if ( !i )
    {
      v14 = a2;
      break;
    }
    v5 = a1;
  }
  *a3 = v14;
  return v6;
}
