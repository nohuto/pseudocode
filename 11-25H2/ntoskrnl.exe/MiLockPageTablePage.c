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
  __int64 v7; // r8
  unsigned int v8; // ebp
  __int64 result; // rax
  unsigned __int64 v10; // rbp
  ULONG *v11; // r10
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v14; // ett
  unsigned int i; // r15d
  unsigned int v16; // r13d
  __int64 v17; // r9
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rax
  _QWORD *v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+70h] [rbp+18h]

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
  v20 = (_QWORD *)(a1 + 40);
  v6 = 1;
  v7 = 0x3FFFFFFFFFFFFFFFLL;
  if ( a2 == 1 )
  {
    goto LABEL_44;
  }
  while ( (*(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
  {
LABEL_19:
    if ( a2 == 2 )
    {
      v10 = 3LL;
    }
    else
    {
      v10 = 1LL;
      if ( !a2 )
      {
        v10 = 4LL;
      }
    }
    v11 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
    v21 = (__int64)v11;
    if ( v11 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( v10 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
      {
        v14 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - v10,
                                    CachedResidentAvailable);
        if ( v14 == CachedResidentAvailable )
        {
          goto LABEL_26;
        }
      }
    }
    result = MiChargePartitionResidentAvailable((__int64)v11, v10, 512LL);
    if ( !(_DWORD)result )
    {
      return result;
    }
LABEL_26:
    for ( i = 0; ; ++i )
    {
      if ( i >= v10 )
      {
        if ( i == v10 )
        {
          return v6;
        }
LABEL_47:
        MiReturnResident(v21, v10 - i);
        return v6;
      }
      v16 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v16 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v16);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v4 + 24) < 0 );
      }
      if ( a2 == 1 && v4 != 48 * (*v20 & 0xFFFFFFFFFFLL) - 0x220000000000LL )
      {
        break;
      }
      v17 = *(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      if ( i )
      {
        MiIncrementPageTableLockCheckWrap(v4, (__int64)CurrentPrcb, v7, v17);
      }
      else if ( !(unsigned int)MiIncrementPageTableLockCheckWrap(v4, (__int64)CurrentPrcb, v7, v17) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v6 = 0;
        goto LABEL_47;
      }
      if ( v18 >= 0x10000 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_47;
      }
      v19 = MiCaptureDirtyBitToPfn(v4);
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v19 )
      {
        MiReleasePageFileInfo(v21, v19, 1);
      }
      v4 = 48 * (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReturnResident(v21, v10 - i);
LABEL_43:
    v20 = v5;
    v7 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_44:
    v4 = 48 * (*v5 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  }
  v8 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(v4 + 24) < 0 );
  }
  if ( a2 == 1 )
  {
    v5 = v20;
    if ( v4 != 48 * (*v20 & 0xFFFFFFFFFFLL) - 0x220000000000LL )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_43;
    }
  }
  v7 = 0x3FFFFFFFFFFFFFFFLL;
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
