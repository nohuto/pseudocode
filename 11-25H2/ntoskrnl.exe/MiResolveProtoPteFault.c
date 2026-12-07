/*
 * XREFs of MiResolveProtoPteFault
 * Callers:
 *     MiDispatchFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInvalidAccessAllowed
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllowGuardFault
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiCompleteProtoPteFault
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiIsPfnCommitNotCharged
 *     MiIsPrototypePteVadLookup
 *     MiLocateAddress
 *     MiLockOwnedProtoPage
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiLockVadTree
 *     MiMakeDemandZeroPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolveTransitionFault
 *     MiReturnCommit
 *     MiSanitizeShadowPxe
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiWritePteShadow
 */

__int64 __fastcall MiResolveProtoPteFault(__int64 a1, __int64 a2, PSLIST_ENTRY *a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r13
  __int64 v5; // rdx
  unsigned __int64 v6; // r13
  unsigned __int64 *v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  unsigned int v11; // r14d
  unsigned __int64 v12; // rax
  __int64 result; // rax
  int v14; // edx
  __int64 v15; // rax
  int v16; // ecx
  unsigned int v17; // eax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // r15
  unsigned int v22; // edi
  unsigned __int64 v23; // r14
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 v26; // rbx
  char v27; // di
  __int64 v28; // r10
  ULONG *v29; // rbx
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v32; // ett
  __int64 v33; // r12
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r13
  unsigned __int64 *v36; // rdi
  __int64 v37; // rdx
  __int16 v38; // ax
  unsigned __int64 v39; // r15
  _KPROCESS *v42; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v44; // rax
  unsigned __int64 v45; // rcx
  BOOL IsPrototypePteVadLookup; // eax
  unsigned __int64 v47; // r13
  unsigned __int64 v48; // r14
  char v49; // cl
  int v50; // r13d
  char v51; // cl
  PSLIST_ENTRY *DemandZeroPte; // rax
  PSLIST_ENTRY *v53; // rbx
  __int64 v54; // rcx
  int v55; // r14d
  unsigned int PfnPriority; // eax
  unsigned int v57; // r10d
  __int64 v58; // rax
  __int64 v59; // rbx
  unsigned __int64 v60; // rdi
  unsigned int v61; // ebx
  BOOL v62; // eax
  unsigned __int64 v63; // r14
  unsigned __int64 v64; // r13
  struct _LIST_ENTRY *Address; // r14
  int Flink; // edx
  int v67; // eax
  unsigned __int64 v68; // [rsp+30h] [rbp-78h]
  unsigned __int64 v69; // [rsp+38h] [rbp-70h]
  __int64 v70; // [rsp+40h] [rbp-68h]
  unsigned __int64 v71; // [rsp+48h] [rbp-60h]
  __int64 v72; // [rsp+50h] [rbp-58h]
  __int64 v73; // [rsp+58h] [rbp-50h]
  _QWORD *v74; // [rsp+60h] [rbp-48h]
  int v76; // [rsp+B0h] [rbp+8h]
  PSLIST_ENTRY *v78; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v79; // [rsp+C8h] [rbp+20h]

  v78 = a3;
  v73 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)a1;
  *a3 = 0LL;
  v68 = v3;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v74 = (_QWORD *)v6;
  v70 = v5;
  v72 = v5 & 1;
  if ( (v5 & 1) == 0 || (v71 = v5 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
  {
    v71 = 0LL;
  }
  v69 = *(_QWORD *)(a1 + 104);
  v7 = (unsigned __int64 *)(((v69 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  while ( 1 )
  {
    do
    {
      v8 = *v7;
      if ( (*v7 & 1) == 0 || (v8 & 0x200) != 0 )
      {
        return 3221225494LL;
      }
      v9 = (v8 >> 12) & 0xFFFFFFFFFFLL;
    }
    while ( v9 > qword_140E2DE60 || (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 );
    v10 = 48 * v9 - 0x220000000000LL;
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v11);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    v12 = *v7;
    if ( (*v7 & 1) == 0 || (v12 & 0x200) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return 3221225494LL;
    }
    if ( v9 == ((v12 >> 12) & 0xFFFFFFFFFFLL) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_QWORD *)(v10 + 40) & 0x10000000000LL) != 0 || _bittest64((const signed __int64 *)(v10 + 40), 0x35u) )
  {
    goto LABEL_22;
  }
  v14 = *(_DWORD *)(v10 + 32);
  v15 = *(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  v16 = 0;
  if ( (_WORD)v14 )
  {
    if ( (_WORD)v14 == 1 )
    {
      if ( v15 || (*(_BYTE *)(v10 + 34) & 8) != 0 )
      {
        v16 = 1;
      }
      if ( !v16 )
      {
        goto LABEL_22;
      }
    }
    else if ( (_WORD)v14 != 2 || !v15 || (*(_BYTE *)(v10 + 34) & 8) == 0 )
    {
      goto LABEL_22;
    }
  }
  v27 = 0;
  if ( *(__int64 *)(v10 + 40) < 0 && (*(_DWORD *)(v10 + 16) & 0x400LL) != 0
    || (unsigned int)MiIsPfnCommitNotCharged(v10) )
  {
    v27 = 1;
    v29 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL));
    if ( !(unsigned int)MiChargeCommit((__int64)v29, 1uLL, 4) )
    {
      goto LABEL_23;
    }
    v28 = 0xFFFFFFFFLL;
  }
  else
  {
    v29 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL));
  }
  if ( v29 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
    {
      v32 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - 1,
                                  CachedResidentAvailable);
      if ( v32 == CachedResidentAvailable )
      {
        goto LABEL_22;
      }
    }
  }
  if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v29, 1uLL, v28) )
  {
    if ( v27 )
    {
      MiReturnCommit((__int64)v29, 1uLL, 0);
    }
    goto LABEL_23;
  }
LABEL_22:
  v17 = *(_DWORD *)(v10 + 32);
  LOWORD(v17) = v17 + 1;
  v79 = v17;
  *(_DWORD *)(v10 + 32) = v17;
LABEL_23:
  MiLockOwnedProtoPage(v10);
  while ( 1 )
  {
    while ( 1 )
    {
      v18 = *(_QWORD *)v69;
      v19 = *(_QWORD *)v69;
      if ( (*(_QWORD *)v69 & 1) != 0 )
      {
        goto LABEL_31;
      }
      if ( (*(_QWORD *)v69 & 0xC00LL) != 0x800 )
      {
        v21 = 0LL;
        goto LABEL_38;
      }
      if ( !v18 || !qword_140E2DE00 || (v18 & qword_140E2DE00) != 0 )
      {
        v19 = *(_QWORD *)v69;
        if ( qword_140E2DE00 )
        {
          if ( (v18 & 0x10) != 0 )
          {
            v19 = v18 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v19 = v18 & ~qword_140E2DE00;
          }
        }
LABEL_31:
        v20 = (v19 >> 12) & 0xFFFFFFFFFFLL;
        if ( v20 <= qword_140E2DE60 && (*(_QWORD *)(48 * v20 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          break;
        }
      }
    }
    v21 = 48 * v20 - 0x220000000000LL;
    v22 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v22 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v22);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
    if ( *(_QWORD *)v69 == v18 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    v21 = MiLockSpecialPurposeMemoryCachedPage(v21, 2);
  }
LABEL_38:
  v23 = *(_QWORD *)v69;
  if ( v69 < 0xFFFFF6FB7DBED000uLL || v69 > 0xFFFFF6FB7DBED7F8uLL )
  {
LABEL_42:
    if ( (v23 & 1) == 0 )
    {
      goto LABEL_65;
    }
    if ( v71 )
    {
      PfnPriority = MiGetPfnPriority(v21);
      if ( v57 > PfnPriority )
      {
        v76 = *(_DWORD *)(v21 + 32);
        HIBYTE(v76) = v57 | HIBYTE(v76) & 0xF8;
        *(_DWORD *)(v21 + 32) = v76;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockProtoPoolPage(v10, 0x11u);
      return 0LL;
    }
    if ( *(__int64 *)(v21 + 40) < 0 )
    {
      v24 = *(_QWORD *)(v21 + 16);
      if ( (v24 & 0x400) != 0 && ((*(_QWORD *)(v21 + 40) >> 60) & 7) != 3 )
      {
        if ( qword_140E2DE00 && (v24 & 0x10) == 0 )
        {
          v24 &= ~qword_140E2DE00;
        }
        v25 = v24 >> 16;
        if ( (*(_DWORD *)(*(_QWORD *)v25 + 56LL) & 0x20) != 0 )
        {
          v26 = *(_QWORD *)((*(_QWORD *)(*(_QWORD *)v25 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL) + 40);
          if ( v26 )
          {
            if ( (v26 & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL && (v26 & 3) != 2 )
            {
              if ( v68 < 0xFFFF800000000000uLL )
              {
                MiLockVadTree(1);
                Address = MiLocateAddress(v68);
                MiUnlockVadTree(1, 0x11u);
                if ( !Address )
                {
                  goto LABEL_154;
                }
                Flink = (int)Address[3].Flink;
                if ( (Flink & 0x70) != 0x20 )
                {
                  goto LABEL_154;
                }
                if ( (Flink & 0xF80) != 0x80
                  && (((__int64)Address[4].Flink & 8) == 0 || (v26 & 4) != 0)
                  && ((MiFlags & 0x400) == 0 || (*(_DWORD *)(v25 + 32) & 0x20000) == 0) )
                {
                  goto LABEL_154;
                }
              }
              else if ( (MiFlags & 0x8000) != 0 && (*(_BYTE *)(v21 + 16) & 0x40) != 0 )
              {
LABEL_154:
                _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                MiUnlockProtoPoolPage(v10, 0x11u);
                return 3221226536LL;
              }
            }
          }
        }
      }
    }
    *(_QWORD *)(v21 + 24) = (*(_QWORD *)(v21 + 24) + 1LL) ^ ((*(_QWORD *)(v21 + 24) + 1LL) ^ *(_QWORD *)(v21 + 24)) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v10, 0x11u);
    __incgsdword(0x2E98u);
    result = MiCompleteProtoPteFault(a1, 0xAAAAAAAAAAAAAAABuLL * ((v21 + 0x220000000000LL) >> 4), a2, 0, v70);
    if ( (int)result >= 0 )
    {
      return 272LL;
    }
    return result;
  }
  if ( (v23 & 1) != 0 )
  {
    if ( (v23 & 0x42) == 0 || (v23 & 0x20) == 0 )
    {
      v42 = MiPteHasShadow();
      if ( v42 )
      {
        KernelWaitTime = v42[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v44 = *(_QWORD *)(KernelWaitTime + 8 * ((v69 >> 3) & 0x1FF));
          if ( (v44 & 0x20) != 0 )
          {
            v23 |= 0x20uLL;
          }
          v45 = v23;
          v23 |= 0x42uLL;
          if ( (v44 & 0x42) == 0 )
          {
            v23 = v45;
          }
        }
      }
    }
    goto LABEL_42;
  }
LABEL_65:
  if ( !v23 )
  {
    MiUnlockProtoPoolPage(v10, 0x11u);
    return 3221225477LL;
  }
  LOBYTE(v33) = 0;
  v34 = MI_READ_PTE_LOCK_FREE(v6);
  v35 = v34;
  if ( (v34 & 0x400) == 0 )
  {
    goto LABEL_136;
  }
  if ( qword_140E2DE00 )
  {
    if ( (v34 & 0x10) != 0 )
    {
      v34 &= ~0x10uLL;
    }
    else
    {
      v34 &= ~qword_140E2DE00;
    }
  }
  if ( HIDWORD(v34) != 0xFFFFFFFF )
  {
LABEL_136:
    if ( (v35 & 8) != 0 )
    {
      goto LABEL_72;
    }
    v33 = (v23 >> 5) & 0x1F;
    v79 = (unsigned int)v33 >> 3;
    if ( (unsigned int)v33 >> 3 == 2 && (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
    {
LABEL_164:
      MiUnlockProtoPoolPage(v10, 0x11u);
      return 3221226548LL;
    }
    else
    {
      v36 = (unsigned __int64 *)v69;
      v58 = MI_READ_PTE_LOCK_FREE(v69);
      v59 = v58;
      if ( (v58 & 1) != 0 )
      {
        v37 = a2;
        if ( !a2 || (v58 & 0xA00) != 0 )
        {
          goto LABEL_73;
        }
        v61 = -1073741819;
      }
      else if ( *((char *)MiReadWrite + ((unsigned __int8)v23 >> 5)) - (a2 != 0) < 10 )
      {
        v61 = -1073741819;
      }
      else
      {
        if ( v79 != 2 || v72 && *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
        {
          goto LABEL_72;
        }
        if ( (unsigned int)MiAllowGuardFault(v70) )
        {
          v60 = v59 & 0xFFFFFFFFFFFFFC1FuLL | (32 * ((v23 >> 5) & 0xF));
          v61 = -2147483647;
          *(_QWORD *)v69 = v60;
        }
        else
        {
          v61 = -1073741819;
        }
      }
      if ( v21 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      MiUnlockProtoPoolPage(v10, 0x11u);
      return v61;
    }
  }
  v33 = (v35 >> 5) & 0x1F;
  if ( ((v35 >> 5) & 0x18) == 0x10 && (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    goto LABEL_164;
  }
LABEL_72:
  v36 = (unsigned __int64 *)v69;
  v37 = a2;
LABEL_73:
  v38 = v23;
  if ( qword_140E2DE00 && (v23 & 0x10) == 0 )
  {
    v38 = v23 & ~(_WORD)qword_140E2DE00;
  }
  if ( (v38 & 0x400) != 0
    || (v38 & 0x800) != 0
    || (v38 & 4) != 0
    || (v33 & 5) != 5
    || !v37 && (((unsigned __int8)v23 >> 5) & 5) == 4
    || (*(_DWORD *)(v73 + 184) & 0xF) == 0 && KeGetCurrentThread()->ApcState.Process[1].IdealProcessorAssignmentBlock )
  {
    v39 = v68;
    goto LABEL_79;
  }
  v39 = v68;
  if ( (MiFlags & 0x8000) == 0 || v68 < 0xFFFF800000000000uLL || (v33 & 2) == 0 )
  {
    MiUnlockProtoPoolPage(v10, 0x11u);
    if ( v72 )
    {
      if ( *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) != 1
        && *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) != 3
        && *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) != 6
        || *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) == 6 )
      {
        goto LABEL_111;
      }
    }
    else if ( !KeInvalidAccessAllowed(v70, 0) )
    {
LABEL_111:
      IsPrototypePteVadLookup = MiIsPrototypePteVadLookup(v35);
      v47 = v35 >> 5;
      v48 = v23 >> 5;
      if ( !IsPrototypePteVadLookup )
      {
        LOBYTE(v47) = v48;
      }
      v49 = v47;
      v50 = v47 & 0x18;
      v51 = v49 & 2 | 4;
      if ( v50 == 8 )
      {
        DemandZeroPte = (PSLIST_ENTRY *)MiMakeDemandZeroPte(v51 | 8u);
      }
      else
      {
        if ( v50 == 24 )
        {
          v51 |= 0x18u;
        }
        DemandZeroPte = (PSLIST_ENTRY *)MiMakeDemandZeroPte(v51);
      }
      v53 = DemandZeroPte;
      v78 = DemandZeroPte;
      if ( MiPteInShadowRange((unsigned __int64)v74) )
      {
        v67 = MiSanitizeShadowPxe(v54, (__int64)&v78);
        v53 = v78;
        v55 = v67;
      }
      else
      {
        v55 = 0;
      }
      *v74 = v53;
      if ( v55 )
      {
        MiWritePteShadow((__int64)v74, (__int64)v53);
      }
      return MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v74, 0LL, a2);
    }
    if ( v68 < 0xFFFF800000000000uLL )
    {
      goto LABEL_111;
    }
    return 3221225477LL;
  }
LABEL_79:
  if ( (v23 & 0x400) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
    {
      goto LABEL_164;
    }
    return (unsigned int)MiResolveMappedFileFault(a1, v36, v10, v78);
  }
  if ( (v23 & 0x800) != 0 )
  {
    return (unsigned int)MiResolveTransitionFault(a1, (ULONG_PTR)v36, v10, a2, v78);
  }
  if ( (unsigned int)MiGetPagingFileOffset(v23) )
  {
    if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
    {
      goto LABEL_164;
    }
    return (unsigned int)MiResolvePageFileFault(a1, (unsigned __int64)v36, v10, v78);
  }
  if ( (v70 & 1) != 0 )
  {
    if ( (*(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) == 1
       || *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) == 3
       || *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) == 6)
      && *(_BYTE *)(v70 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
    {
      goto LABEL_158;
    }
    return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v36, v10, a2);
  }
  if ( !KeInvalidAccessAllowed(v70, 0) )
  {
    return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v36, v10, a2);
  }
LABEL_158:
  if ( v39 < 0xFFFF800000000000uLL )
  {
    return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v36, v10, a2);
  }
  v62 = MiIsPrototypePteVadLookup(v35);
  v63 = v23 >> 5;
  v64 = v35 >> 5;
  if ( v62 )
  {
    LOBYTE(v63) = v64;
  }
  if ( (v63 & 0x18) != 0x10 )
  {
    return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v36, v10, a2);
  }
  MiUnlockProtoPoolPage(v10, 0x11u);
  return (unsigned int)-1073741819;
}
