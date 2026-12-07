/*
 * XREFs of MiProbeUnlockPage
 * Callers:
 *     MiUnlockPhysicalPageByVa
 *     MmUnlockPages
 * Callees:
 *     ExReleaseRundownProtectionCacheAware
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCanPfnOriginalPteBeLost
 *     MiClearPageFileReservation
 *     MiDereferenceControlAreaProbe
 *     MiFinishLargePageFree
 *     MiGetBaseResidentPage
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTableCharges
 */

void __fastcall MiProbeUnlockPage(__int64 a1, __int16 a2, __int64 *a3, int *a4)
{
  char v4; // r15
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // r13
  __int64 v12; // r12
  unsigned __int64 v13; // rbx
  unsigned int v14; // ebp
  __int64 v15; // r14
  char v16; // bp
  __int64 v17; // rax
  __int64 BaseResidentPage; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+78h] [rbp+10h]

  v4 = a2;
  if ( (a2 & 0x100) != 0
    && (*(_QWORD *)(a1 + 40) & 0x10000000000LL) == 0
    && ((*(_QWORD *)(a1 + 40) >> 60) & 7) != 1
    && (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL )
  {
    v8 = *a3;
    if ( *a3 != (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) )
    {
      if ( v8 != 0x3FFFFFFFFFLL )
      {
        MiUnlockPageTableCharges(48 * v8 - 0x220000000000LL, *a4);
      }
      if ( *(__int64 *)(a1 + 40) < 0 )
      {
        v9 = 1;
      }
      else
      {
        v9 = 2;
      }
      *a4 = v9;
      *a3 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL;
    }
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v14);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  v15 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  if ( (*(_DWORD *)(a1 + 32) & 0x200000) != 0
    && (*(_DWORD *)(a1 + 32) & 0x80000) == 0
    && (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    v12 = *(_QWORD *)a1 - 32LL;
    _InterlockedDecrement64((volatile signed __int64 *)(v12 + 264));
  }
  if ( v4 < 0 )
  {
    if ( !v12 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 && (*(_BYTE *)(a1 + 34) & 8) == 0 )
      {
        v20 = *(_QWORD *)(a1 + 16);
        if ( (v20 & 4) != 0 )
        {
          *(_QWORD *)(a1 + 16) &= ~4uLL;
          MiClearPageFileReservation((__int64 *)&v20);
          v13 = v20;
        }
        else
        {
          v20 = 0LL;
        }
      }
      v21 = *(_DWORD *)(a1 + 32);
      v16 = BYTE2(v21);
      if ( (v21 & 0x80000) != 0
        && (unsigned int)MiCanPfnOriginalPteBeLost(a1)
        && (((*(_QWORD *)(a1 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(a1 + 34) >> 4)) != 0 )
      {
        *(_QWORD *)(a1 + 16) &= ~4uLL;
      }
      BYTE2(v21) = v16 | 0x10;
      *(_DWORD *)(a1 + 32) = v21;
    }
    if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(a1 + 40) < 0 )
    {
      v17 = *(_QWORD *)(a1 + 16);
      if ( (v17 & 0x400) != 0 )
      {
        if ( qword_140E2DD00 && (v17 & 0x10) == 0 )
        {
          v17 &= ~qword_140E2DD00;
        }
        v11 = *(_QWORD *)(v17 >> 16);
      }
    }
  }
  MiRemoveLockedPageChargeAndDecRef(a1);
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0
    && (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0
    && (unsigned __int16)*(_DWORD *)(a1 + 32) == 2 )
  {
    *(_QWORD *)(a1 + 24) &= ~0x4000000000000000uLL;
    BaseResidentPage = MiGetBaseResidentPage(a1);
    v19 = (*(_QWORD *)BaseResidentPage & 0xFFFFFFFFFFLL) - 1;
    *(_QWORD *)BaseResidentPage = v19 ^ (v19 ^ *(_QWORD *)BaseResidentPage) & 0xFFFFFF0000000000uLL;
    if ( BaseResidentPage != a1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v19 )
    {
      BaseResidentPage = 0LL;
    }
    v10 = BaseResidentPage;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v13 )
  {
    MiReleasePageFileInfo(v15, v13, 1);
  }
  if ( v10 )
  {
    MiFinishLargePageFree(v10, 1, 1, 16);
  }
  if ( v11 )
  {
    MiDereferenceControlAreaProbe(v11, 1);
  }
  if ( (ULONG *)v15 != &MiSystemPartition )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 2800));
  }
}
