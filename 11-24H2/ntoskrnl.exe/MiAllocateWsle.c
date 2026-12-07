/*
 * XREFs of MiAllocateWsle
 * Callers:
 *     MiBuildForkPageTable
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiFinishLastForkPageTable
 *     MiInitializeWorkingSetList
 *     MiIssueHardFault
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KdpSetOwedBreakpoints
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddWorkingSetEntries
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCompleteSecureProcessFault
 *     MiFillVirtualFaultInfo
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiGetVirtualFaultPageInfo
 *     MiLogAllocateWsleEvent
 *     MiMarkPfnVerified
 *     MiReleasePageFileInfo
 *     MiReleaseWsSwapReservationPfn
 *     MiReplicatePteChange
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 *     VslSetPrivilegedPte
 */

__int64 __fastcall MiAllocateWsle(
        __int64 a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        int a4,
        ULONG_PTR BugCheckParameter3,
        int a6,
        __int64 a7)
{
  int v7; // esi
  unsigned __int64 v8; // r13
  __int64 v9; // r12
  char v10; // r14
  struct _KTHREAD *CurrentThread; // rcx
  char v12; // dl
  unsigned int Queue; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // edi
  int v18; // eax
  ULONG_PTR v19; // r15
  unsigned int v20; // r14d
  ULONG_PTR v21; // rcx
  char v22; // bl
  int v23; // edx
  struct _KPRCB *CurrentPrcb; // r15
  unsigned __int64 v25; // rdx
  ULONG_PTR v26; // rbx
  int v27; // ecx
  unsigned __int64 v28; // rax
  char v29; // al
  char v30; // r9
  int v32; // eax
  int v33; // edi
  ULONG_PTR v34; // r14
  unsigned int v35; // r15d
  ULONG_PTR v36; // r15
  int PagePrivilege; // eax
  ULONG_PTR v38; // rdx
  ULONG_PTR v39; // rbx
  unsigned int v40; // r15d
  ULONG_PTR v41; // rcx
  unsigned __int64 v42; // rcx
  unsigned int v43; // ecx
  ULONG_PTR v44; // rbx
  unsigned int v45; // edi
  ULONG_PTR v46; // rbx
  unsigned __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  __int64 v51; // r10
  int v52; // eax
  char v53; // r15
  char v54; // [rsp+30h] [rbp-88h]
  int v55; // [rsp+34h] [rbp-84h]
  char v56; // [rsp+37h] [rbp-81h]
  char v57; // [rsp+3Ch] [rbp-7Ch]
  unsigned __int64 *VirtualFaultPageInfo; // [rsp+40h] [rbp-78h]
  ULONG_PTR v59; // [rsp+48h] [rbp-70h] BYREF
  __int128 v60; // [rsp+50h] [rbp-68h] BYREF
  ULONG_PTR v61; // [rsp+60h] [rbp-58h]
  __int128 v62[5]; // [rsp+68h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+D0h] [rbp+18h] BYREF
  int v66; // [rsp+D8h] [rbp+20h]

  v66 = a4;
  BugCheckParameter2 = a3;
  v61 = 0LL;
  v60 = 0LL;
  v7 = *(_DWORD *)(a1 + 184);
  v57 = 0;
  v8 = (__int64)(a2 << 25) >> 16;
  if ( v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v9 = 1LL;
    v57 = 1;
  }
  else
  {
    v9 = 0LL;
    if ( (v7 & 0xF) == 0 && ((*(_QWORD *)BugCheckParameter2 >> 42) & 7) != 0 )
    {
      *(_QWORD *)BugCheckParameter2 &= 0xFFFFE3FFFFFFFFFFuLL;
    }
  }
  v10 = a6;
  if ( (a6 & 1) != 0 )
  {
    v44 = BugCheckParameter2;
    v45 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v44 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v45 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v45);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v44 + 24) < 0 );
    }
    v46 = BugCheckParameter2;
    v47 = MiReleaseWsSwapReservationPfn(BugCheckParameter2);
    v48 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v46 + 40) >> 43) & 0x3FFLL));
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v47 )
    {
      MiReleasePageFileInfo(v48, v47, 1);
    }
    v49 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&BugCheckParameter3);
    MiWriteValidPteNewProtection((ULONG_PTR)&BugCheckParameter3, v49 & 0xFFFFFFFFFFFFFFDFuLL);
    a4 = v66;
  }
  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  v54 = 0;
  Queue = (unsigned int)CurrentThread[1].Queue;
  if ( (Queue & 0x100) != 0 )
  {
    v14 = Queue >> 9;
  }
  else
  {
    v14 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
    v42 = CurrentThread->Process[1].Padding[3];
    if ( v42 )
    {
      v43 = *(_DWORD *)(v42 + 1092);
      if ( v14 >= v43 )
      {
        LOBYTE(v14) = v43;
      }
    }
  }
  v15 = v14 & 7;
  v16 = 5;
  v17 = 8 * v15;
  if ( v9 )
  {
    if ( (v10 & 2) != 0 )
    {
      v12 = 9;
    }
    else if ( v15 < 5 )
    {
      v12 = 7;
    }
    else if ( (v10 & 8) != 0 )
    {
      v12 = 6;
    }
    else
    {
      if ( (BugCheckParameter3 & 1) == 0 )
      {
LABEL_13:
        LOBYTE(a4) = v12 | (16 * (a4 & 7));
        v66 = a4;
        goto LABEL_14;
      }
      v12 = (BugCheckParameter3 & 0x20) == 0;
    }
    v54 = v12;
    goto LABEL_13;
  }
  LOBYTE(v66) = 0;
  v33 = 5;
  if ( v15 > 5 )
  {
    v33 = v15;
  }
  v17 = 8 * v33;
LABEL_14:
  v18 = *(_DWORD *)(BugCheckParameter2 + 32);
  v56 = HIBYTE(v18);
  v19 = BugCheckParameter2;
  if ( (v18 & 0x8000000) == 0
    || BugCheckParameter2 >= 0xFFFFDE0000000000uLL
    && BugCheckParameter2 < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
    && ((v38 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4), v38 < qword_140E35C80)
     || v38 >= qword_140E35C80 + 2048)
    && ((BYTE2(v18) & 7) == 6 || (unsigned int)MiGetPfnSlabType(BugCheckParameter2, v38, 5LL, 0xFFFFDE0000000000uLL) != 9) )
  {
    v16 = v56 & 7;
  }
  if ( v16 < v17 >> 3 )
  {
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v20 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v20);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v19 + 24) < 0 );
    }
    v55 = *(_DWORD *)(BugCheckParameter2 + 32);
    HIBYTE(v55) = (v17 >> 3) | HIBYTE(v55) & 0xF8;
    v21 = BugCheckParameter2;
    *(_DWORD *)(BugCheckParameter2 + 32) = v55;
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v19 = BugCheckParameter2;
    v10 = a6;
  }
  if ( (*(_QWORD *)v19 & 1) == 0 )
  {
    v39 = BugCheckParameter2;
    v40 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v40 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v40);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v39 + 24) < 0 );
    }
    v41 = BugCheckParameter2;
    if ( (*(_QWORD *)BugCheckParameter2 & 1) == 0 )
    {
      *(_QWORD *)BugCheckParameter2 |= 1uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v41 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (BugCheckParameter3 & 1) != 0 )
  {
    v22 = v7 & 0xF;
    if ( (v7 & 0xF) == 1 )
    {
      BugCheckParameter3 |= 0x8000000000000000uLL;
    }
    else if ( (MiFlags & 0x8000) != 0
           && (v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL)
           && (BugCheckParameter3 & 0x8000000000000000uLL) == 0
           && (MiFlags & 0x20000) != 0 )
    {
      v34 = BugCheckParameter2;
      v35 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v35 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v35);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v34 + 24) < 0 );
      }
      v36 = BugCheckParameter2;
      PagePrivilege = MiGetPagePrivilege(BugCheckParameter2, 1, 0LL);
      v10 = a6;
      if ( !PagePrivilege )
      {
        MiMarkPfnVerified(v36, 7);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (MiFlags & 0x4000) != 0 && ((*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7) == 3 && v22 == 3 )
    {
      v62[0] = 0LL;
      if ( (unsigned int)MiGetPagePrivilege(BugCheckParameter2, 2, (unsigned __int64 *)v62) )
      {
        if ( (BugCheckParameter3 & 0x20) == 0 && _bittest64(&MiFlags, 0x24u) && (v7 & 0x800) != 0 )
        {
          BugCheckParameter3 |= 0x20uLL;
        }
        v32 = VslSetPrivilegedPte(
                0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4),
                v8,
                v62,
                0);
        if ( v32 == -2147483595 )
        {
          if ( v8 < qword_140E2DA28 || v8 >= qword_140E2DA30 )
          {
            KeBugCheckEx(0x1Au, 0x51517uLL, v8, 0LL, 0LL);
          }
        }
        else if ( v32 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x51510uLL, BugCheckParameter2, v32, 0LL);
        }
      }
    }
    if ( a7
      && (VirtualFaultPageInfo = (unsigned __int64 *)MiGetVirtualFaultPageInfo(a7, v8)) != 0LL
      && ((*(_DWORD *)(v51 + 56) & 0x20) == 0
       || (*(_QWORD *)(BugCheckParameter2 + 40) & 0x10000000000LL) != 0
       || *(__int64 *)(BugCheckParameter2 + 8) <= 0) )
    {
      v23 = v66;
      if ( (*(_DWORD *)(v51 + 56) & 0x10) != 0 && (unsigned __int8)v54 < 6u )
      {
        LOBYTE(v23) = v66 & 0xF0 | 6;
        v66 = v23;
      }
    }
    else
    {
      LOBYTE(v23) = v66;
      VirtualFaultPageInfo = 0LL;
    }
    if ( v9 )
    {
      BugCheckParameter3 = ((unsigned __int64)(unsigned __int8)v23 << 56) ^ (((unsigned __int64)(unsigned __int8)v23 << 56) ^ (BugCheckParameter3 & 0xF0FFFFFFFFFFFFFFuLL | ((unsigned __int64)(unsigned __int8)v23 << 56))) & 0x8FFFFFFFFFFFFFFFuLL;
      LOBYTE(v17) = v17 | 2;
    }
    if ( v22 )
    {
      if ( v22 != 3 )
      {
        CurrentPrcb = 0LL;
        goto LABEL_32;
      }
    }
    else
    {
      *(_QWORD *)&v60 = KeGetCurrentThread()->ApcState.Process;
    }
    *((_QWORD *)&v60 + 1) = a2;
    v61 = (BugCheckParameter3 >> 12) & 0xFFFFFFFFFFLL;
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentPrcb->MmFaultCompletionInfo = &v60;
    if ( !KdPitchDebugger && KdpOweBreakpoint )
    {
      KdpSetOwedBreakpoints(v8);
    }
LABEL_32:
    v25 = a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL )
    {
      if ( a2 <= 0xFFFFF6FB7DBEDFFFuLL && v22 )
      {
        LOBYTE(v17) = v17 | 1;
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
        v26 = BugCheckParameter3;
        v27 = 0;
        a6 = 0;
        v59 = BugCheckParameter3;
        goto LABEL_34;
      }
      v25 = a2;
    }
    v26 = BugCheckParameter3;
    v27 = 0;
    v59 = BugCheckParameter3;
    a6 = 0;
    if ( v25 < 0xFFFFF6FB7DBED000uLL )
    {
LABEL_37:
      if ( _bittest64(&MiFlags, 0x24u) && (v26 & 0x20) == 0 && v25 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit(a2, v26, 128);
        v27 = a6;
      }
      v28 = a2;
      *(_QWORD *)a2 = v26;
      if ( v27 )
      {
        MiWritePteShadow(a2, v26);
        v28 = a2;
      }
      if ( (v17 & 1) != 0 )
      {
        MiReplicatePteChange(v28, 1);
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
      }
      if ( CurrentPrcb )
      {
        CurrentPrcb->MmFaultCompletionInfo = 0LL;
      }
      if ( VirtualFaultPageInfo )
      {
        v52 = *(_DWORD *)(a7 + 56);
        if ( ((v52 & 1) == 0 || (BugCheckParameter3 & 0x42) != 0)
          && ((v52 & 2) == 0 || (BugCheckParameter3 & 0x8000000000000000uLL) == 0LL) )
        {
          LOBYTE(v17) = v17 | 4;
          v53 = v17;
          if ( (v52 & 0x20) != 0 )
          {
            LOBYTE(v17) = v17 & 0xFB;
            if ( !*(_QWORD *)(a7 + 48) )
            {
              LOBYTE(v17) = v53 ^ (v53 ^ (4
                                        * MiCompleteSecureProcessFault(
                                            &BugCheckParameter2,
                                            (__int64 *)&BugCheckParameter3,
                                            a7))) & 4;
            }
          }
          if ( (v17 & 4) != 0 )
          {
            MiFillVirtualFaultInfo(
              VirtualFaultPageInfo,
              (BugCheckParameter3 >> 12) & 0xFFFFFFFFFFLL,
              BugCheckParameter3);
          }
        }
      }
      goto LABEL_45;
    }
LABEL_34:
    if ( a2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v50 = MiSanitizeShadowPxe(0LL, (__int64)&v59);
      v26 = v59;
      v27 = v50;
      a6 = v50;
    }
    v25 = a2;
    goto LABEL_37;
  }
LABEL_45:
  if ( v9 && (v17 & 2) == 0 )
  {
    *(_BYTE *)v9 = v66;
  }
  if ( (v10 & 2) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
    {
      _InterlockedIncrement(&dword_140E38940);
    }
    if ( !dword_140E37598 )
    {
      dword_140E37598 = (unsigned __int8)((*(_DWORD *)(a1 + 184) & 0xF) - 1) <= 3u;
    }
    __incgsdword(0x2E90u);
  }
  else if ( (v10 & 4) == 0 )
  {
    v29 = v57;
    if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
    {
      v29 = v57 | 2;
    }
    if ( v9 || (v7 & 0xF) == 0 )
    {
      v29 |= 4u;
    }
    v30 = v29 | 8;
    if ( (v10 & 0x20) == 0 )
    {
      v30 = v29;
    }
    MiAddWorkingSetEntries(a1, v8, 1uLL, v30);
  }
  if ( (DWORD1(PerfGlobalGroupMask) & 0x8000001) != 0 )
  {
    MiLogAllocateWsleEvent(BugCheckParameter2, v7 & 0xF, v8);
  }
  return 1LL;
}
