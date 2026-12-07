/*
 * XREFs of MiResolvePageTablePage
 * Callers:
 *     MiUserFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KxWaitForLockOwnerShip
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFastLockLeafPageTable
 *     MiInPagePageTable
 *     MiIsLazyStampedPte
 *     MiLargePageFault
 *     MiMakeDemandZeroPte
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTable
 */

__int64 __fastcall MiResolvePageTablePage(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  ULONG_PTR *v3; // r14
  ULONG_PTR v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  char v9; // al
  unsigned int v10; // ecx
  volatile __int64 *v11; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v12; // rcx
  _QWORD *v13; // rax
  int v14; // edi
  __int64 i; // rbx
  ULONG_PTR v16; // r13
  volatile signed __int64 v17; // rdx
  __int64 v18; // rax
  struct _KPRCB *v19; // r8
  char v20; // al
  unsigned int v21; // ecx
  ULONG *v22; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v23; // rcx
  _QWORD *v24; // rax
  volatile unsigned __int64 v25; // r8
  ULONG_PTR v26; // rax
  int v27; // ebx
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v30; // rax
  volatile signed __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned int v33; // edi
  unsigned __int64 v34; // rbx
  signed __int64 v35; // rax
  unsigned __int64 v36; // rdx
  _KPROCESS *v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rax
  volatile unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  struct _KPRCB *v42; // rdx
  char v43; // al
  __int64 v44; // rcx
  ULONG_PTR v45; // rax
  _BYTE *v46; // rax
  unsigned int v47; // ecx
  char v48; // di
  unsigned __int64 v49; // rbx
  unsigned __int32 v50; // edx
  volatile signed __int32 *v51; // rbx
  int v52; // r8d
  int v53; // r10d
  int v54; // r9d
  signed __int32 v55; // eax
  signed __int64 v56; // rdi
  signed __int64 v57; // rax
  bool v58; // zf
  int v59; // ecx
  signed __int32 v60; // eax
  __int64 DemandZeroPte; // rax
  unsigned int v62; // esi
  ULONG_PTR v63; // r9
  ULONG_PTR v64; // rdx
  int v65; // [rsp+30h] [rbp-68h]
  int v66; // [rsp+34h] [rbp-64h]
  int v67; // [rsp+38h] [rbp-60h]
  __int64 v68; // [rsp+40h] [rbp-58h]
  __int64 v69; // [rsp+48h] [rbp-50h]
  int v71; // [rsp+A8h] [rbp+10h]
  unsigned int v72; // [rsp+B0h] [rbp+18h]
  unsigned int v73; // [rsp+B0h] [rbp+18h]
  int v74; // [rsp+B8h] [rbp+20h]

  v1 = a1 + 56;
  v2 = *(_QWORD *)(a1 + 56);
  v3 = (ULONG_PTR *)a1;
  v69 = v2;
  if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
  {
    v4 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 < 0xFFFFF68000000000uLL || v4 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v5 = MiFastLockLeafPageTable(v2, v4, 0);
      if ( v5 )
      {
        v6 = v3[v5 + 3];
        *(_QWORD *)(v1 + 16) = v6;
        if ( v5 == 1 )
        {
          return 0LL;
        }
        MiUnlockPageTable(v2, v6);
        *(_QWORD *)(v1 + 16) = 0LL;
      }
    }
  }
  v74 = 0;
  if ( (*(_BYTE *)(v1 + 13) & 1) == 0 )
  {
    *(_QWORD *)(v1 + 16) = 0xFFFFF6FB7DBEDF68uLL;
    CurrentPrcb = KeGetCurrentPrcb();
    v9 = *(_DWORD *)(v2 + 184) & 0xF;
    if ( v9 )
    {
      if ( v9 == 7 )
      {
        v10 = 1;
      }
      else
      {
        v10 = 3;
        if ( v9 == 5 )
        {
          v10 = 0;
        }
      }
      v11 = (volatile __int64 *)(&MiState + 2 * v10 + 3232);
    }
    else
    {
      v10 = 2;
      v11 = (volatile __int64 *)(v2 + 176);
    }
    v12 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v10 + v10;
    *((_QWORD *)v12 + 1) = v11;
    *v12 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v13 = (_QWORD *)_InterlockedExchange64(v11, (__int64)v12);
      if ( v13 )
      {
        KxWaitForLockOwnerShip((__int64)v12, v13);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v12, v11);
    }
  }
  v14 = 3;
  for ( i = 3LL; ; --i )
  {
    v68 = i;
    v71 = v14;
    if ( !v14 )
    {
      break;
    }
    v16 = v3[i + 3];
    v17 = *(_QWORD *)v16;
    if ( v16 >= 0xFFFFF6FB7DBED000uLL && v16 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v17 & 1) == 0 )
      {
        goto LABEL_28;
      }
      if ( ((v17 & 0x42) == 0 || (v17 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v30 = *(_QWORD *)(KernelWaitTime + 8 * ((v16 >> 3) & 0x1FF));
            if ( (v30 & 0x20) != 0 )
            {
              v17 |= 0x20uLL;
            }
            v31 = v17;
            v17 |= 0x42uLL;
            if ( (v30 & 0x42) == 0 )
            {
              v17 = v31;
            }
          }
        }
      }
    }
    if ( (v17 & 1) == 0 )
    {
LABEL_28:
      v25 = *(_QWORD *)v16;
      if ( v16 < 0xFFFFF6FB7DBED000uLL || v16 > 0xFFFFF6FB7DBED7F8uLL )
      {
        goto LABEL_32;
      }
      if ( (v25 & 1) == 0 )
      {
        goto LABEL_168;
      }
      if ( ((v25 & 0x42) == 0 || (v25 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        v37 = KeGetCurrentThread()->ApcState.Process;
        if ( v37->AddressPolicy != 1 )
        {
          v38 = v37[2].KernelWaitTime;
          if ( v38 )
          {
            v39 = *(_QWORD *)(v38 + 8 * ((v16 >> 3) & 0x1FF));
            if ( (v39 & 0x20) != 0 )
            {
              v25 |= 0x20uLL;
            }
            v40 = v25;
            v25 |= 0x42uLL;
            if ( (v39 & 0x42) == 0 )
            {
              v25 = v40;
            }
          }
        }
      }
LABEL_32:
      if ( (v25 & 1) == 0 )
      {
LABEL_168:
        if ( v25 && (v25 & 0x400) == 0 )
        {
          if ( (v25 & 0x800) != 0 )
          {
            v58 = ((v25 >> 5) & 0x1F) == 24;
          }
          else
          {
            DemandZeroPte = MiMakeDemandZeroPte(16, v17, v25, &MiState);
            v58 = v25 == DemandZeroPte;
          }
          if ( v58 || MiIsLazyStampedPte(v25) )
          {
            goto LABEL_105;
          }
        }
      }
      if ( !v17 )
      {
        v26 = v3[2];
        if ( (v26 & 1) != 0 )
        {
          v46 = (_BYTE *)(v26 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( *v46 == 8 )
          {
            goto LABEL_104;
          }
        }
      }
      v74 = MiInPagePageTable((__int64)v3, v14);
      v27 = v74;
      if ( v74 < 0 )
      {
        goto LABEL_37;
      }
      ++v14;
      i = v68 + 1;
      goto LABEL_49;
    }
    if ( (v17 & 0x80u) != 0LL )
    {
      v63 = v3[2];
      if ( (v63 & 1) == 0 || *(_BYTE *)(v63 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
      {
        v64 = *v3;
        if ( *v3 >= 0xFFFFF68000000000uLL && v64 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          KeBugCheckEx(0x50u, v64, v3[1], v63, 8uLL);
        }
      }
      v27 = MiLargePageFault((__int64)v3, v3[i + 3]);
      if ( v27 >= 0 )
      {
        v27 = -1073740748;
      }
      goto LABEL_37;
    }
    v18 = *(_QWORD *)(v1 + 16);
    if ( v18 && v16 != v18 )
    {
      if ( v16 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v19 = KeGetCurrentPrcb();
        v20 = *(_DWORD *)(v2 + 184) & 0xF;
        if ( v20 )
        {
          if ( v20 == 7 )
          {
            v21 = 1;
            v22 = &MiState + 3234;
          }
          else
          {
            if ( v20 == 5 )
            {
              v21 = 0;
            }
            else
            {
              v21 = 3;
            }
            v22 = &MiState + 2 * v21 + 3232;
          }
        }
        else
        {
          v21 = 2;
          v22 = (ULONG *)(v2 + 176);
        }
        v23 = &v19->SelfmapLockHandle[0].LockQueue.Next + 2 * v21 + v21;
        *((_QWORD *)v23 + 1) = v22;
        *v23 = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v24 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v22, (__int64)v23);
          if ( v24 )
          {
            KxWaitForLockOwnerShip((__int64)v23, v24);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)v23, (volatile __int64 *)v22);
        }
      }
      else if ( (*(_DWORD *)(v2 + 184) & 0xF) == 0
             && v16 >= 0xFFFFF6FB7DBED000uLL
             && v16 <= 0xFFFFF6FB7DBEDFFFuLL
             && (v32 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v32 + 4LL * (((unsigned int)v16 >> 3) & 0x1FF)));
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0 && v16 >= 0xFFFFF6FB7DBED000uLL && v16 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v73 = 0;
          v47 = 2 * ((__int64)(v16 + 0x90482413000LL) >> 3);
          v48 = v47 & 0x1F;
          v49 = ((unsigned __int64)v47 >> 5) + 2459;
          LOBYTE(v47) = v47 & 0x1F;
          v50 = *(&MiState + v49);
          v51 = (volatile signed __int32 *)(&MiState + v49);
          v52 = 1 << v47;
          v53 = 2 << v47;
          v65 = 1 << v47;
          v54 = ~(2 << v47);
          v67 = 2 << v47;
          v66 = v54;
          do
          {
            while ( ((v50 >> v48) & 1) != 0 )
            {
              if ( ((v50 >> v48) & 2) != 0 )
              {
                v62 = v73;
                do
                {
                  if ( (++v62 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v62);
                  }
                  else
                  {
                    _mm_pause();
                  }
                  v50 = *v51;
                }
                while ( (((unsigned __int32)*v51 >> v48) & 1) != 0 );
                v52 = v65;
                v54 = v66;
                v53 = v67;
                v73 = v62;
                v1 = (__int64)(v3 + 7);
              }
              else
              {
                v59 = v53 | v50;
                v60 = _InterlockedCompareExchange(v51, v53 | v50, v50);
                v58 = v50 == v60;
                v50 = v60;
                if ( v58 )
                {
                  v50 = v59;
                }
              }
            }
            v55 = _InterlockedCompareExchange(v51, v54 & (v50 | v52), v50);
            v58 = v50 == v55;
            v50 = v55;
          }
          while ( !v58 );
        }
        else
        {
          v33 = 0;
          v72 = 0;
          v34 = MI_READ_PTE_LOCK_FREE(v3[i + 3]);
          while ( (v34 & 1) != 0 )
          {
            if ( (v34 & 0x1000000000000000LL) != 0 )
            {
              if ( ((v34 >> 60) & 2) != 0 )
              {
                do
                {
                  if ( (++v33 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v33);
                  }
                  else
                  {
                    _mm_pause();
                  }
                  v34 = *(_QWORD *)v16;
                }
                while ( (*(_QWORD *)v16 & 0x1000000000000000LL) != 0 );
                v72 = v33;
              }
              else
              {
                v56 = v34 | 0x2000000000000000LL;
                if ( (MiFlags & 0x2000000) != 0 )
                {
                  _mm_lfence();
                }
                if ( _bittest64(&MiFlags, 0x24u) && (v34 & 0x21) == 1 && v16 >= 0xFFFFF6C000000000uLL )
                {
                  MiCheckLinearProtectedPteAccessedBit(v16, v34 | 0x2000000000000000LL, 128);
                }
                v57 = _InterlockedCompareExchange64((volatile signed __int64 *)v16, v56, v34);
                v58 = v34 == v57;
                v34 = v57;
                if ( v58 )
                {
                  v34 = v56;
                }
                v33 = v72;
              }
            }
            else
            {
              if ( (MiFlags & 0x2000000) != 0 )
              {
                _mm_lfence();
              }
              v35 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)v16,
                      v34 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                      v34);
              v58 = v34 == v35;
              v34 = v35;
              if ( v58 )
              {
                break;
              }
            }
          }
          v3 = (ULONG_PTR *)a1;
          v2 = v69;
          v1 = a1 + 56;
        }
        i = v68;
        v14 = v71;
      }
      v36 = *(_QWORD *)(v1 + 16);
      if ( v36 != 0xFFFFF6FB7DBEDF68uLL )
      {
        if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0
          || v36 < 0xFFFFF6FB7DBED000uLL
          || v36 > 0xFFFFF6FB7DBEDFFFuLL
          || (v41 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
        {
          if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0 && v36 >= 0xFFFFF6FB7DBED000uLL && v36 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v36 + 0x90482413000LL) >> 3)) >> 5)
            + 2459,
              ~(2 << ((2 * ((__int64)(v36 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                      * ((__int64)(v36 + 0x90482413000LL) >> 3)) & 0x1F)));
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)v36, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v41 + 4 * ((v36 >> 3) & 0x1FF)));
        }
        goto LABEL_48;
      }
      v42 = KeGetCurrentPrcb();
      v43 = *(_DWORD *)(v2 + 184) & 0xF;
      if ( !v43 )
      {
        v44 = 2LL;
        goto LABEL_83;
      }
      if ( v43 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42->SelfmapLockHandle[1]);
      }
      else
      {
        v44 = 3LL;
        if ( v43 == 5 )
        {
          v44 = 0LL;
        }
LABEL_83:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42->SelfmapLockHandle[v44]);
      }
LABEL_48:
      *(_QWORD *)(v1 + 16) = v16;
    }
LABEL_49:
    --v14;
  }
  v27 = v74;
  if ( v74 < 0 )
  {
    goto LABEL_37;
  }
  v45 = v3[2];
  if ( (v45 & 1) != 0 && *(_BYTE *)(v45 & 0xFFFFFFFFFFFFFFFEuLL) == 8 && !MI_READ_PTE_LOCK_FREE(v3[3]) )
  {
    v46 = (_BYTE *)(v3[2] & 0xFFFFFFFFFFFFFFFEuLL);
LABEL_104:
    v46[44] = 1;
LABEL_105:
    v27 = -1073741819;
LABEL_37:
    MiUnlockFaultPageTable(v1);
  }
  return (unsigned int)v27;
}
