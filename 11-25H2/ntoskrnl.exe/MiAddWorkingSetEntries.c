/*
 * XREFs of MiAddWorkingSetEntries
 * Callers:
 *     MiAllocateWsle
 *     MiCompletePrivateZeroFault
 *     MiEmptyDeferredWorkingSetEntries
 *     MiQueueCoreWorkingSetEntries
 *     MiReleaseFaultState
 *     MiUnlockFaultPageTable
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetSystemRegionType
 *     MiInsertActivePageTableLinksTail
 *     MiIsDriverPage
 *     MiPteHasShadow
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 *     MiWorkingSetVeryLarge
 */

char __fastcall MiAddWorkingSetEntries(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r15
  unsigned __int64 v8; // rsi
  volatile signed __int32 *v9; // r14
  _DWORD *v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rdx
  signed __int32 v13; // ett
  signed __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  int v17; // r9d
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rsi
  __int64 *v22; // r8
  __int64 v23; // rdx
  unsigned __int8 v24; // dl
  unsigned __int8 v25; // si
  unsigned int v26; // eax
  unsigned int v27; // r12d
  unsigned __int64 v28; // r13
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // r8
  unsigned __int8 v33; // al
  __int64 v34; // rbx
  __int64 v35; // r12
  unsigned __int64 v36; // rdx
  char result; // al
  __int64 v38; // rbx
  __int64 v39; // rbp
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  __int64 *v44; // r15
  __int64 v45; // rax
  __int64 **v46; // rcx
  unsigned __int64 v47; // rtt
  __int64 v48; // rdx
  unsigned __int64 v49; // r10
  __int64 v50; // rcx
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rt1
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rtt
  __int64 *v56; // rbx
  __int64 v57; // rax
  unsigned __int64 v58; // rtt
  unsigned __int64 v60; // [rsp+28h] [rbp-70h]
  _OWORD v61[2]; // [rsp+30h] [rbp-68h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v5 = a3;
  v60 = a2;
  v6 = a2;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 4), a3);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    _InterlockedAdd(&dword_140E38A40, a3);
  }
  if ( !dword_140E37698 )
  {
    dword_140E37698 = (unsigned __int8)((*(_DWORD *)(a1 + 184) & 0xF) - 1) <= 3u;
  }
  __addgsdword(0x2E90u, a3);
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v8 = a3;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = (volatile signed __int32 *)&unk_140E38A00;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v10 = &unk_140E38A00;
  }
  else
  {
    v10 = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v10);
    v11 = *v10 & 0x7FFFFFFF;
    while ( 1 )
    {
      v12 = (unsigned int)(v11 + 1);
      v13 = v11;
      v11 = _InterlockedCompareExchange(v10, v12, v11);
      if ( v13 == v11 )
      {
        break;
      }
      if ( v11 < 0 )
      {
        LOBYTE(v12) = -1;
        ExpWaitForSpinLockSharedAndAcquire(v10, v12);
        break;
      }
    }
  }
  else
  {
    LOBYTE(a2) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v10, a2);
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 144), v5);
  if ( v8 )
  {
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 128), v8);
    v15 = *(_QWORD *)(a1 + 160);
    v16 = v8 + v14;
    if ( v16 > v15 )
    {
      do
      {
        v47 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v16, v15);
      }
      while ( v47 != v15 && v16 > v15 );
    }
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    _InterlockedAdd64(&qword_140E38A48, v5);
    if ( v8 )
    {
      v53 = qword_140E38A58;
      v54 = v8 + _InterlockedExchangeAdd64(&qword_140E38A50, v8);
      if ( v54 > qword_140E38A58 )
      {
        do
        {
          v55 = v53;
          v53 = _InterlockedCompareExchange64(&qword_140E38A58, v54, v53);
        }
        while ( v55 != v53 && v54 > v53 );
      }
    }
  }
  if ( (a4 & 2) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 152), v5);
    if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 136), v5);
    }
  }
  v17 = *(_DWORD *)(a1 + 184);
  if ( (v17 & 0xF) != 0 )
  {
    v48 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(a1 + 174));
    v49 = *(_QWORD *)(v48 + 7232) + *(_QWORD *)(a1 + 144);
    v50 = v48 + 8LL * ((*(_DWORD *)(a1 + 184) & 0xFu) - 1);
    v51 = *(_QWORD *)(v50 + 7240);
    if ( v49 > v51 )
    {
      do
      {
        v58 = v51;
        v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 7240), v49, v51);
      }
      while ( v58 != v51 && v49 > v51 );
    }
    if ( (v17 & 0xF) == 3 )
    {
      if ( PsNtosImageBase
        && (v6 >= (unsigned __int64)PsNtosImageBase && v6 < PsNtosImageEnd
         || (v52 = *(_QWORD *)&KeNumberProcessorsGroup0[17], v6 >= v52) && v6 < PsHalImageEnd) )
      {
        _InterlockedAdd((volatile signed __int32 *)&xmmword_140E2DAE8, v5);
      }
      else if ( (unsigned int)MiGetSystemRegionType(v6) == 11
             && MiIsDriverPage(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1) )
      {
        _InterlockedAdd((_DWORD *)&xmmword_140E2DAE8 + 1, v5);
      }
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 128);
    if ( v18 > *(_QWORD *)(a1 + 112)
      && (*(_DWORD *)(a1 + 188) & 1) == 0
      && ((unsigned int)MiWorkingSetVeryLarge(a1, v5)
       || (*(_DWORD *)(a1 + 184) & 0x40) != 0 && v18 > *(_QWORD *)(a1 + 120)) )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 188), 1u);
    }
  }
  if ( (a4 & 4) != 0 )
  {
    v19 = 0xFFFFF6FB7DBED000uLL;
    v20 = 0xFFFFF6FB7DBED7F8uLL;
    v21 = v6;
    memset(v61, 0, sizeof(v61));
    if ( v5 )
    {
      do
      {
        if ( v21 < 0xFFFFF68000000000uLL || v21 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          v22 = (__int64 *)(((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          v23 = *v22;
          if ( (unsigned __int64)v22 >= v19
            && (unsigned __int64)v22 <= v20
            && (v23 & 1) != 0
            && ((v23 & 0x42) == 0 || (v23 & 0x20) == 0) )
          {
            MiPteHasShadow();
          }
          v24 = HIBYTE(v23) & 0xF;
        }
        else
        {
          v24 = (*(_QWORD *)(48
                           * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                           - 0x220000000000LL) >> 42) & 7;
          v19 = 0xFFFFF6FB7DBED000uLL;
          v20 = 0xFFFFF6FB7DBED7F8uLL;
        }
        v21 += 4096LL;
        ++*((_DWORD *)v61 + v24);
        --v5;
      }
      while ( v5 );
      v9 = (volatile signed __int32 *)&unk_140E38A00;
    }
    v25 = 8;
    while ( 1 )
    {
      while ( 1 )
      {
        v26 = *((_DWORD *)v61 + --v25);
        v27 = v26;
        if ( v26 )
        {
          break;
        }
LABEL_55:
        if ( !v25 )
        {
          goto LABEL_56;
        }
      }
      v28 = v26;
      v29 = ((v60 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      v30 = *(_QWORD *)v29;
      if ( v29 >= v19
        && v29 <= 0xFFFFF6FB7DBED7F8uLL
        && (v30 & 1) != 0
        && ((v30 & 0x42) == 0 || (v30 & 0x20) == 0)
        && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v42 = *(_QWORD *)(KernelWaitTime + 8 * ((v29 >> 3) & 0x1FF));
            if ( (v42 & 0x20) != 0 )
            {
              v30 |= 0x20uLL;
            }
            v43 = v30;
            v30 |= 0x42uLL;
            if ( (v42 & 0x42) == 0 )
            {
              v30 = v43;
            }
          }
        }
      }
      v31 = 48 * ((v30 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v32 = (*(_QWORD *)v31 >> 45) & 0x3FFLL;
      v33 = (*(_QWORD *)v31 >> 55) & 7;
      if ( (a4 & 8) == 0 )
      {
        break;
      }
LABEL_54:
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 8LL * v25 + 40), v28);
      if ( v25 != 7 )
      {
        goto LABEL_55;
      }
      v38 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(a1 + 174));
      v39 = *(_QWORD *)(v38 + 17600);
      if ( *(_QWORD *)(a1 + 96) >= *(_QWORD *)(v39 + 56) )
      {
        v44 = (__int64 *)(a1 + 24);
        if ( *(_QWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v38 + 17608) != v44 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(&SpinLock);
            if ( *(_BYTE *)(v39 + 53) || (v45 = *v44) == 0 )
            {
              *(_BYTE *)(v39 + 54) = 1;
            }
            else
            {
              v46 = *(__int64 ***)(a1 + 32);
              if ( *(__int64 **)(v45 + 8) != v44
                || *v46 != v44
                || (v56 = (__int64 *)(v38 + 17608),
                    *v46 = (__int64 *)v45,
                    *(_QWORD *)(v45 + 8) = v46,
                    v57 = *v56,
                    *(__int64 **)(*v56 + 8) != v56) )
              {
                __fastfail(3u);
              }
              *v44 = v57;
              *(_QWORD *)(a1 + 32) = v56;
              *(_QWORD *)(v57 + 8) = v44;
              *v56 = (__int64)v44;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel(&SpinLock);
            v19 = 0xFFFFF6FB7DBED000uLL;
          }
        }
      }
    }
    if ( v25 == v33 )
    {
      v36 = (unsigned __int64)(v27 + (unsigned int)v32) << 45;
      v35 = ((_WORD)v27 + (_WORD)v32) & 0x3FF;
      *(_QWORD *)v31 = v36 ^ (*(_QWORD *)v31 ^ v36) & 0xFF801FFFFFFFFFFFuLL;
      if ( !(v32 + v28) )
      {
        MiRebuildPageTableAges(a1, v60, 0);
        goto LABEL_53;
      }
      if ( (*(_DWORD *)(v31 + 36) & 0x4000000) != 0 )
      {
        goto LABEL_54;
      }
      v34 = *(_QWORD *)v31;
    }
    else
    {
      if ( v25 <= v33 )
      {
        goto LABEL_54;
      }
      v34 = *(_QWORD *)v31;
      if ( (*(_DWORD *)(v31 + 36) & 0x4000000) != 0 )
      {
        MiRemoveActivePageTableLinks(a1, v31, 0);
      }
      v35 = v27 & 0x3FF;
    }
    *(_QWORD *)v31 = v34 & 0xFC001FFFFFFFFFFFuLL | ((v35 | ((unsigned __int64)(v25 & 7) << 10)) << 45);
    MiInsertActivePageTableLinksTail(a1, v31, v25, 0);
LABEL_53:
    v19 = 0xFFFFF6FB7DBED000uLL;
    goto LABEL_54;
  }
LABEL_56:
  result = *(_DWORD *)(a1 + 184) & 0xF;
  if ( result != 1 )
  {
    v9 = (volatile signed __int32 *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    result = PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v9, retaddr);
    }
  }
  _InterlockedAnd(v9, 0xBFFFFFFF);
  _InterlockedDecrement(v9);
  return result;
}
