/*
 * XREFs of MiLockPageTablePage
 * Callers:
 *     MiBuildForkPte
 *     MiLockPageTableRange
 *     MiProbeLockFrame
 *     NtLockVirtualMemory
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCaptureDirtyBitToPfn
 *     MiChargePartitionResidentAvailable
 *     MiIncrementPageTableLockCheckWrap
 *     MiReleasePageFileInfo
 *     MiReturnResident
 */

__int64 __fastcall MiLockPageTablePage(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  _QWORD *v5; // r11
  unsigned int v6; // r12d
  unsigned int v7; // ebp
  __int64 result; // rax
  unsigned __int64 v9; // rbp
  ULONG *v10; // r10
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v13; // ett
  unsigned int i; // r15d
  unsigned int v15; // r13d
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rax
  _QWORD *v18; // [rsp+60h] [rbp+8h]
  __int64 v19; // [rsp+70h] [rbp+18h]

  v2 = 0;
  v4 = a1;
  if ( a2 != 1 )
  {
    a1 = 0LL;
    if ( !a2 )
    {
      a1 = v4;
    }
  }
  v5 = (_QWORD *)(a1 + 40);
  v18 = (_QWORD *)(a1 + 40);
  v6 = 1;
  if ( a2 == 1 )
  {
    goto LABEL_44;
  }
  while ( (*(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
  {
LABEL_19:
    if ( a2 == 2 )
    {
      v9 = 3LL;
    }
    else
    {
      v9 = 1LL;
      if ( !a2 )
      {
        v9 = 4LL;
      }
    }
    v10 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
    v19 = (__int64)v10;
    if ( v10 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( v9 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
      {
        v13 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - v9,
                                    CachedResidentAvailable);
        if ( v13 == CachedResidentAvailable )
        {
          goto LABEL_26;
        }
      }
    }
    result = MiChargePartitionResidentAvailable((__int64)v10, v9, 512LL);
    if ( !(_DWORD)result )
    {
      return result;
    }
LABEL_26:
    for ( i = 0; ; ++i )
    {
      if ( i >= v9 )
      {
        if ( i == v9 )
        {
          return v6;
        }
LABEL_47:
        MiReturnResident(v19, v9 - i);
        return v6;
      }
      v15 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v15);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v4 + 24) < 0 );
      }
      if ( a2 == 1 && v4 != 48 * (*v18 & 0xFFFFFFFFFFLL) - 0x220000000000LL )
      {
        break;
      }
      if ( i )
      {
        MiIncrementPageTableLockCheckWrap(v4);
      }
      else if ( !(unsigned int)MiIncrementPageTableLockCheckWrap(v4) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v6 = 0;
        goto LABEL_47;
      }
      if ( v16 >= 0x10000 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_47;
      }
      v17 = MiCaptureDirtyBitToPfn(v4);
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v17 )
      {
        MiReleasePageFileInfo(v19, v17, 1);
      }
      v4 = 48 * (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReturnResident(v19, v9 - i);
LABEL_43:
    v18 = v5;
LABEL_44:
    v4 = 48 * (*v5 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  }
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v4 + 24) < 0 );
  }
  if ( a2 == 1 )
  {
    v5 = v18;
    if ( v4 != 48 * (*v18 & 0xFFFFFFFFFFLL) - 0x220000000000LL )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_43;
    }
  }
  if ( (*(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_19;
  }
  if ( (*(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x3FFFFFFFFFFEFDFFLL )
  {
    v2 = 1;
    *(_QWORD *)(v4 + 24) = (*(_QWORD *)(v4 + 24) + 0x10000LL) ^ (*(_QWORD *)(v4 + 24) ^ (*(_QWORD *)(v4 + 24) + 0x10000LL)) & 0xC000000000000000uLL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v2;
}
