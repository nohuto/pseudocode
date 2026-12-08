/*
 * XREFs of MiReacquireWalkLocks
 * Callers:
 *     MiProtectDriverSectionPte
 *     MiQueryVpabAccessedState
 *     MiWalkPageTables
 *     MiWalkPageTablesRecursively
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiReacquireWalkLocks(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  __int64 v4; // rbp
  __int64 v5; // r12
  int v6; // eax
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  _DWORD *v9; // rdi
  unsigned __int8 CurrentIrql; // si
  _DWORD *MmInternal; // rcx
  unsigned __int64 v12; // rbp
  struct _KPRCB *CurrentPrcb; // r8
  char v14; // al
  unsigned int v15; // ecx
  volatile __int64 *v16; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v17; // rcx
  _QWORD *v18; // rax
  __int64 i; // r13
  ULONG_PTR v20; // rsi
  signed __int64 v21; // rbx
  int v22; // r15d
  unsigned __int64 v23; // rdi
  struct _KPRCB *v24; // r8
  char v25; // al
  unsigned int v26; // ecx
  volatile __int64 *v27; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v28; // rcx
  _QWORD *v29; // rax
  __int64 result; // rax
  _QWORD *v31; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v34; // rax
  signed __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  unsigned int v38; // r15d
  bool v39; // zf
  signed __int64 v40; // rax
  unsigned __int64 v41; // rcx
  __int64 v42; // rbp
  int v43; // eax
  volatile signed __int32 *v44; // rcx
  struct _KPRCB *v45; // rdx
  char v46; // al
  __int64 v47; // rcx
  volatile signed __int64 **v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rdx
  signed __int32 v51; // eax
  signed __int32 v52; // ett
  _KPROCESS *v53; // rcx
  unsigned __int64 v54; // rdx
  __int64 v55; // rax
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  __int64 v58; // rbp
  int v59; // eax
  volatile signed __int32 *v60; // rcx
  struct _KPRCB *v61; // rcx
  char v62; // al
  __int64 v63; // rdx
  volatile signed __int64 **v64; // rbx
  __int64 v65; // rax
  __int64 v66; // rdx
  signed __int64 v67; // rdi
  signed __int64 v68; // rax
  unsigned __int8 v69; // cl
  unsigned __int64 v70; // rbx
  char v71; // di
  unsigned __int32 v72; // edx
  volatile signed __int32 *v73; // rbx
  int v74; // r15d
  int v75; // r8d
  signed __int32 v76; // eax
  int v77; // ecx
  signed __int32 v78; // eax
  unsigned int v79; // r15d
  signed __int64 v80; // rdx
  __int64 v81; // [rsp+48h] [rbp-70h]
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-68h]
  ULONG_PTR v83; // [rsp+58h] [rbp-60h]
  unsigned __int64 v84; // [rsp+60h] [rbp-58h]
  __int64 v85; // [rsp+68h] [rbp-50h]
  __int64 retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int64 v90; // [rsp+D8h] [rbp+20h]
  unsigned int v91; // [rsp+D8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a2;
  v81 = v3;
  v5 = a1;
  if ( a3 )
  {
    goto LABEL_13;
  }
  v6 = *(_DWORD *)(v3 + 184);
  if ( *(_BYTE *)(a1 + 9) == 17 )
  {
    if ( (v6 & 0xFu) > 5 )
    {
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(v3 + 184) & 0xF) == 1 )
    {
      v31 = &unk_140E388C0;
    }
    else
    {
      v31 = (_QWORD *)(v3 + 192);
    }
    v8 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*v31 + ((unsigned __int64)v8 << 6)));
    goto LABEL_11;
  }
  if ( (v6 & 0xFu) < 6 )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0xF) == 1 )
    {
      v7 = &unk_140E388C0;
    }
    else
    {
      v7 = (_QWORD *)(v3 + 192);
    }
    v8 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    v9 = (_DWORD *)(*v7 + ((unsigned __int64)v8 << 6));
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v9);
      v51 = *v9 & 0x7FFFFFFF;
      while ( 1 )
      {
        v52 = v51;
        v51 = _InterlockedCompareExchange(v9, v51 + 1, v51);
        if ( v52 == v51 )
        {
          break;
        }
        if ( v51 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v9, CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v9, CurrentIrql);
    }
LABEL_11:
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v8;
    }
    goto LABEL_13;
  }
  v69 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v69, 2);
  }
LABEL_13:
  if ( (*(_DWORD *)v5 & 0x1000) != 0 )
  {
LABEL_50:
    *(_DWORD *)(v5 + 4) &= ~1u;
    result = 1LL;
    *(_QWORD *)(v5 + 56) = v4;
    return result;
  }
  BugCheckParameter2 = (((unsigned __int64)(v4 << 25 >> 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v83 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v84 = ((v83 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v85 = ((v84 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = 0xFFFFF6FB7DBEDF68uLL;
  CurrentPrcb = KeGetCurrentPrcb();
  v90 = 0xFFFFF6FB7DBEDF68uLL;
  v14 = *(_DWORD *)(v3 + 184) & 0xF;
  if ( v14 )
  {
    if ( v14 == 7 )
    {
      v15 = 1;
    }
    else
    {
      v15 = 3;
      if ( v14 == 5 )
      {
        v15 = 0;
      }
    }
    v16 = (volatile __int64 *)(&MiState + 2 * v15 + 3232);
  }
  else
  {
    v15 = 2;
    v16 = (volatile __int64 *)(v3 + 176);
  }
  v17 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v15 + v15;
  *((_QWORD *)v17 + 1) = v16;
  *v17 = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v18 = (_QWORD *)_InterlockedExchange64(v16, (__int64)v17);
    if ( v18 )
    {
      KxWaitForLockOwnerShip((__int64)v17, v18);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v17, v16);
  }
  for ( i = 2LL; ; --i )
  {
    v20 = *(&BugCheckParameter2 + i);
    v21 = *(_QWORD *)v20;
    if ( v20 >= 0xFFFFF6FB7DBED000uLL
      && v20 <= 0xFFFFF6FB7DBED7F8uLL
      && (v21 & 1) != 0
      && ((v21 & 0x42) == 0 || (v21 & 0x20) == 0)
      && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v34 = *(_QWORD *)(KernelWaitTime + 8 * ((v20 >> 3) & 0x1FF));
          if ( (v34 & 0x20) != 0 )
          {
            v21 |= 0x20uLL;
          }
          v35 = v21;
          v21 |= 0x42uLL;
          if ( (v34 & 0x42) == 0 )
          {
            v21 = v35;
          }
        }
      }
    }
    if ( (v21 & 0x81) != 1 )
    {
      break;
    }
    if ( (v21 & 0x20) == 0 )
    {
      v22 = 0;
      v23 = (__int64)(v20 << 25) >> 16;
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v20 >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v22 = 1;
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
      }
      if ( v23 < 0xFFFFF68000000000uLL || v23 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        MiWriteValidPteNewProtection(v20, v21 | 0x20);
      }
      else
      {
        do
        {
          v80 = v21;
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          v21 = _InterlockedCompareExchange64((volatile signed __int64 *)v20, v21 | 0x20, v21);
        }
        while ( v21 != v80 );
      }
      if ( v22 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
      }
    }
    if ( v20 != v12 )
    {
      if ( v20 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v24 = KeGetCurrentPrcb();
        v25 = *(_DWORD *)(v3 + 184) & 0xF;
        if ( v25 )
        {
          if ( v25 == 7 )
          {
            v26 = 1;
          }
          else
          {
            v26 = 3;
            if ( v25 == 5 )
            {
              v26 = 0;
            }
          }
          v27 = (volatile __int64 *)(&MiState + 2 * v26 + 3232);
        }
        else
        {
          v26 = 2;
          v27 = (volatile __int64 *)(v3 + 176);
        }
        v28 = &v24->SelfmapLockHandle[0].LockQueue.Next + 2 * v26 + v26;
        *((_QWORD *)v28 + 1) = v27;
        *v28 = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v29 = (_QWORD *)_InterlockedExchange64(v27, (__int64)v28);
          if ( v29 )
          {
            KxWaitForLockOwnerShip((__int64)v28, v29);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)v28, v27);
        }
      }
      else if ( (*(_DWORD *)(v3 + 184) & 0xF) == 0
             && v20 >= 0xFFFFF6FB7DBED000uLL
             && v20 <= 0xFFFFF6FB7DBEDFFFuLL
             && (v36 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v36 + 4LL * (((unsigned int)v20 >> 3) & 0x1FF)));
      }
      else if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v20 >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v91 = 0;
        v70 = (unsigned __int64)(2 * (unsigned int)((__int64)(v20 + 0x90482413000LL) >> 3)) >> 5;
        v71 = (2 * ((__int64)(v20 + 0x90482413000LL) >> 3)) & 0x1F;
        v72 = *(&MiState + v70 + 2459);
        v73 = (volatile signed __int32 *)(&MiState + v70 + 2459);
        v74 = 1 << v71;
        v75 = 2 << v71;
        do
        {
          while ( ((v72 >> v71) & 1) != 0 )
          {
            if ( ((v72 >> v71) & 2) != 0 )
            {
              v79 = v91;
              do
              {
                if ( (++v79 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v79);
                }
                else
                {
                  _mm_pause();
                }
                v72 = *v73;
              }
              while ( (((unsigned __int32)*v73 >> v71) & 1) != 0 );
              v75 = 2 << v71;
              v91 = v79;
              v74 = 1 << v71;
            }
            else
            {
              v77 = v75 | v72;
              v78 = _InterlockedCompareExchange(v73, v75 | v72, v72);
              v39 = v72 == v78;
              v72 = v78;
              if ( v39 )
              {
                v72 = v77;
              }
            }
          }
          v76 = _InterlockedCompareExchange(v73, ~(2 << v71) & (v72 | v74), v72);
          v39 = v72 == v76;
          v72 = v76;
        }
        while ( !v39 );
      }
      else
      {
        v37 = *(_QWORD *)v20;
        v38 = 0;
        if ( v20 >= 0xFFFFF6FB7DBED000uLL
          && v20 <= 0xFFFFF6FB7DBED7F8uLL
          && (v37 & 1) != 0
          && ((v37 & 0x42) == 0 || (v37 & 0x20) == 0)
          && (MiFlags & 0x600000) != 0 )
        {
          v53 = KeGetCurrentThread()->ApcState.Process;
          if ( v53->AddressPolicy != 1 )
          {
            v54 = v53[2].KernelWaitTime;
            if ( v54 )
            {
              v55 = *(_QWORD *)(v54 + 8 * ((v20 >> 3) & 0x1FF));
              if ( (v55 & 0x20) != 0 )
              {
                v37 |= 0x20uLL;
              }
              v56 = v37;
              v37 |= 0x42uLL;
              if ( (v55 & 0x42) == 0 )
              {
                v37 = v56;
              }
            }
          }
        }
        while ( (v37 & 1) != 0 )
        {
          if ( (v37 & 0x1000000000000000LL) != 0 )
          {
            if ( ((v37 >> 60) & 2) != 0 )
            {
              do
              {
                if ( (++v38 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v38);
                }
                else
                {
                  _mm_pause();
                }
                v37 = *(_QWORD *)v20;
              }
              while ( (*(_QWORD *)v20 & 0x1000000000000000LL) != 0 );
            }
            else
            {
              v67 = v37 | 0x2000000000000000LL;
              if ( (MiFlags & 0x2000000) != 0 )
              {
                _mm_lfence();
              }
              if ( _bittest64(&MiFlags, 0x24u) && (v37 & 0x21) == 1 && v20 >= 0xFFFFF6C000000000uLL )
              {
                MiCheckLinearProtectedPteAccessedBit(v20, v37 | 0x2000000000000000LL, 128);
              }
              v68 = _InterlockedCompareExchange64((volatile signed __int64 *)v20, v67, v37);
              v39 = v37 == v68;
              v37 = v68;
              if ( v39 )
              {
                v37 = v67;
              }
            }
          }
          else
          {
            if ( (MiFlags & 0x2000000) != 0 )
            {
              _mm_lfence();
            }
            v40 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v20,
                    v37 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                    v37);
            v39 = v37 == v40;
            v37 = v40;
            if ( v39 )
            {
              break;
            }
          }
        }
        v12 = v90;
        v3 = v81;
        v5 = a1;
      }
      if ( v12 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v45 = KeGetCurrentPrcb();
        v46 = *(_DWORD *)(v3 + 184) & 0xF;
        if ( v46 )
        {
          if ( v46 == 7 )
          {
            v47 = 1LL;
          }
          else
          {
            v47 = 3LL;
            if ( v46 == 5 )
            {
              v47 = 0LL;
            }
          }
        }
        else
        {
          v47 = 2LL;
        }
        v48 = (volatile signed __int64 **)&v45->SelfmapLockHandle[v47];
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(v48);
          v49 = (__int64)*v48;
          if ( !*v48 )
          {
            if ( v48 == (volatile signed __int64 **)_InterlockedCompareExchange64(v48[1], 0LL, (signed __int64)v48) )
            {
              goto LABEL_84;
            }
            v49 = KxWaitForLockChainValid((__int64 *)v48);
          }
          *v48 = 0LL;
          v50 = (__int64)v48[1];
          if ( (((unsigned __int8)v50 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v49 + 8), v50)) & 4) == 0 )
          {
            goto LABEL_84;
          }
          KeWakeAddressAll(v49 + 8);
          v12 = v20;
          v90 = v20;
        }
        else
        {
          KiReleaseQueuedSpinLockInstrumented(v48, retaddr);
          v90 = v20;
          v12 = v20;
        }
      }
      else if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
             || v12 < 0xFFFFF6FB7DBED000uLL
             || v12 > 0xFFFFF6FB7DBEDFFFuLL
             || (v41 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0xF) == 0 || v12 < 0xFFFFF6FB7DBED000uLL || v12 > 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd64((volatile signed __int64 *)v12, 0xCFFFFFFFFFFFFFFFuLL);
LABEL_84:
          v12 = v20;
          v90 = v20;
          goto LABEL_35;
        }
        _InterlockedAnd(
          (volatile signed __int32 *)&MiState
        + ((unsigned __int64)(2 * (unsigned int)((__int64)(v12 + 0x90482413000LL) >> 3)) >> 5)
        + 2459,
          ~(3 << ((2 * ((__int64)(v12 + 0x90482413000LL) >> 3)) & 0x1F)));
        v90 = v20;
        v12 = v20;
      }
      else
      {
        v42 = ((unsigned int)v12 >> 3) & 0x1FF;
        v43 = *(_DWORD *)(v41 + 4 * v42);
        v44 = (volatile signed __int32 *)(v41 + 4 * v42);
        if ( (v43 & 0x3FFFFFFF) != 0 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v44, 0xBFFFFFFF);
            _InterlockedDecrement(v44);
            v12 = v20;
            v90 = v20;
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v44, retaddr);
            v90 = v20;
            v12 = v20;
          }
        }
        else
        {
          if ( v43 >= 0 )
          {
            KeBugCheckEx(0x10u, (ULONG_PTR)v44, 0x100uLL, 0LL, 0LL);
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v44 = 0;
            v12 = v20;
            v90 = v20;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v44, retaddr);
            v90 = v20;
            v12 = v20;
          }
        }
      }
    }
LABEL_35:
    if ( !i )
    {
      break;
    }
  }
  if ( v12 == a2 )
  {
    v4 = a2;
    goto LABEL_50;
  }
  if ( (*(_DWORD *)v5 & 0x1000) != 0 )
  {
    if ( v12 == 0xFFFFF6FB7DBEDF68uLL )
    {
      goto LABEL_46;
    }
LABEL_133:
    if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
      || v12 < 0xFFFFF6FB7DBED000uLL
      || v12 > 0xFFFFF6FB7DBEDFFFuLL
      || (v57 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v12 >= 0xFFFFF6FB7DBED000uLL && v12 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)&MiState
        + ((unsigned __int64)(2 * (unsigned int)((__int64)(v12 + 0x90482413000LL) >> 3)) >> 5)
        + 2459,
          ~(2 << ((2 * ((__int64)(v12 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                  * ((__int64)(v12 + 0x90482413000LL) >> 3)) & 0x1F)));
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v12, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      v58 = (v12 >> 3) & 0x1FF;
      v59 = *(_DWORD *)(v57 + 4 * v58);
      v60 = (volatile signed __int32 *)(v57 + 4 * v58);
      if ( (v59 & 0x3FFFFFFF) != 0 )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd(v60, 0xBFFFFFFF);
          _InterlockedDecrement(v60);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v60, retaddr);
        }
      }
      else
      {
        if ( v59 >= 0 )
        {
          KeBugCheckEx(0x10u, (ULONG_PTR)v60, 0x100uLL, 0LL, 0LL);
        }
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *v60 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v60, retaddr);
        }
      }
    }
  }
  else
  {
    if ( v12 != 0xFFFFF6FB7DBEDF68uLL )
    {
      goto LABEL_133;
    }
    v61 = KeGetCurrentPrcb();
    v62 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v62 )
    {
      if ( v62 == 7 )
      {
        v63 = 1LL;
      }
      else
      {
        v63 = 3LL;
        if ( v62 == 5 )
        {
          v63 = 0LL;
        }
      }
    }
    else
    {
      v63 = 2LL;
    }
    v64 = (volatile signed __int64 **)&v61->SelfmapLockHandle[v63];
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v64);
      v65 = (__int64)*v64;
      if ( !*v64 )
      {
        if ( v64 == (volatile signed __int64 **)_InterlockedCompareExchange64(v64[1], 0LL, (signed __int64)v64) )
        {
          goto LABEL_46;
        }
        v65 = KxWaitForLockChainValid((__int64 *)v64);
      }
      *v64 = 0LL;
      v66 = (__int64)v64[1];
      if ( (((unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v65 + 8), v66) ^ (unsigned __int8)v66) & 4) != 0 )
      {
        KeWakeAddressAll(v65 + 8);
      }
    }
    else
    {
      KiReleaseQueuedSpinLockInstrumented(v64, retaddr);
    }
  }
LABEL_46:
  if ( !a3 )
  {
    MiUnlockWorkingSetShared(*(_QWORD *)(v5 + 32), *(_BYTE *)(v5 + 9));
  }
  return 0LL;
}
