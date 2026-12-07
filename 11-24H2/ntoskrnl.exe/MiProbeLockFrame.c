/*
 * XREFs of MiProbeLockFrame
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     ExAcquireRundownProtectionCacheAware
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiLockNonPagedPoolPte
 *     MiLockPageTablePage
 *     MiReferenceIoPages
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnCommit
 */

__int64 __fastcall MiProbeLockFrame(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdx
  __int64 result; // rax
  unsigned int v6; // esi
  unsigned __int64 v7; // rbx
  unsigned int v8; // ebp
  int v9; // r15d
  int v10; // edx
  int v11; // ecx
  __int64 v12; // rax
  char v13; // r14
  ULONG *v14; // rbp
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v17; // ett
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx

  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 > qword_140E2DD60 || (*(_QWORD *)(48 * v4 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
  {
    result = MiReferenceIoPages(0, v4, a2, 0, 0LL, 0LL);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
    ++dword_140E302A0;
    return result;
  }
  v6 = 0;
  if ( (*(_DWORD *)(a1 + 72) & 0xF) != 4 || (unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(a1 + 8)) )
  {
    v7 = 48LL * *(_QWORD *)(a1 + 136) - 0x220000000000LL;
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
  }
  else
  {
    v7 = MiLockNonPagedPoolPte(((*(_QWORD *)(a1 + 8) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *(_QWORD *)(a1 + 136) = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v7 + 0x220000000000LL) >> 4);
  }
  if ( (*(_BYTE *)(v7 + 34) & 7u) <= 1 || !(unsigned __int16)*(_DWORD *)(v7 + 32) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ++dword_140E30294;
    return 3221225477LL;
  }
  if ( (unsigned __int16)*(_DWORD *)(v7 + 32) >= 0x7FFFu )
  {
LABEL_69:
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ++dword_140E30298;
    return 3221225633LL;
  }
  v9 = 1;
  if ( (*(_QWORD *)(v7 + 40) & 0x10000000000LL) == 0 && !_bittest64((const signed __int64 *)(v7 + 40), 0x35u) )
  {
    v10 = *(_DWORD *)(v7 + 32);
    v11 = 0;
    v12 = *(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    if ( (_WORD)v10 )
    {
      if ( (_WORD)v10 == 1 )
      {
        if ( v12 || (*(_BYTE *)(v7 + 34) & 8) != 0 )
        {
          v11 = 1;
        }
        if ( !v11 )
        {
          goto LABEL_26;
        }
      }
      else if ( (_WORD)v10 != 2 || !v12 || (*(_BYTE *)(v7 + 34) & 8) == 0 )
      {
        goto LABEL_26;
      }
    }
    v13 = 0;
    if ( *(__int64 *)(v7 + 40) < 0 && (*(_DWORD *)(v7 + 16) & 0x400LL) != 0 )
    {
      goto LABEL_65;
    }
    if ( (*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL )
    {
      if ( (*(_BYTE *)(v7 + 35) & 0x20) != 0 )
      {
LABEL_65:
        v13 = 1;
        v14 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
        if ( !(unsigned int)MiChargeCommit((__int64)v14, 1uLL, 8) )
        {
          goto LABEL_69;
        }
        goto LABEL_22;
      }
      v14 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
    }
    else
    {
      v14 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
    }
LABEL_22:
    if ( v14 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v17 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v17 == CachedResidentAvailable )
        {
          goto LABEL_26;
        }
      }
    }
    if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v14, 1uLL, 0LL) )
    {
      if ( v13 )
      {
        MiReturnCommit((__int64)v14, 1uLL, 0);
      }
      goto LABEL_69;
    }
  }
LABEL_26:
  v18 = *(_DWORD *)(v7 + 32);
  LOWORD(v18) = v18 + 1;
  *(_DWORD *)(v7 + 32) = v18;
  if ( (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 && (*(_DWORD *)(v7 + 16) & 0x404) == 4LL )
  {
    *(_BYTE *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
  }
  if ( (*(_DWORD *)(v7 + 32) & 0x200000) != 0
    && (*(_DWORD *)(v7 + 32) & 0x80000) == 0
    && (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v7 + 232LL));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (*(_DWORD *)(a1 + 72) & 0xF) == 1
    && (*(_QWORD *)(v7 + 40) & 0x10000000000LL) == 0
    && ((*(_QWORD *)(v7 + 40) >> 60) & 7) != 1
    && (*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
    && *(_QWORD *)(a1 + 144) != (*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL) )
  {
    if ( *(__int64 *)(v7 + 40) < 0 )
    {
      v20 = v7;
    }
    else
    {
      v20 = 48 * (*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v9 = 2;
    }
    if ( !(unsigned int)MiLockPageTablePage(v20, v9) )
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v6 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v6);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(v7);
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ++dword_140E3029C;
      return 3221225633LL;
    }
    if ( (*(_DWORD *)(a1 + 72) & 0x40) == 0 )
    {
      *(_QWORD *)(a1 + 144) = *(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL;
    }
    *(_WORD *)(*(_QWORD *)(a1 + 64) + 10LL) |= 0x100u;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 64) + 10LL) < 0 && *(__int64 *)(v7 + 40) < 0 )
  {
    v19 = *(_QWORD *)(v7 + 16);
    if ( (v19 & 0x400) != 0 )
    {
      if ( qword_140E2DD00 && (v19 & 0x10) == 0 )
      {
        v19 &= ~qword_140E2DD00;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v19 >> 16) + 112LL));
    }
  }
  if ( ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FF) != 0 )
  {
    ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*((_QWORD *)qword_140E30108
                                                                          + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL))
                                                                        + 2800LL));
  }
  return 0LL;
}
