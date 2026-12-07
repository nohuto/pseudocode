/*
 * XREFs of MiTransferPartitionPageRun
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     MiDrainZeroLookasides
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiInvalidPteConforms
 *     MiIsPageOnBadList
 *     MiMoveBadPageChargesCrossPartition
 *     MiMoveBadPagePartition
 *     MiReleaseSpinLockExclusive
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdatePartitionChildPageCounts
 */

ULONG_PTR __fastcall MiTransferPartitionPageRun(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4)
{
  LONG *v4; // rbx
  __int64 v5; // r15
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rdi
  int v9; // r14d
  LONG *v10; // rbp
  unsigned __int8 v11; // r12
  unsigned __int64 v12; // rbx
  unsigned int v13; // edx
  unsigned __int64 v14; // rcx
  int PfnPageSizeIndex; // esi
  ULONG_PTR v16; // r14
  int v17; // r12d
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rsi
  int v21; // [rsp+30h] [rbp-78h] BYREF
  int v22; // [rsp+34h] [rbp-74h] BYREF
  int v23; // [rsp+38h] [rbp-70h]
  int v24; // [rsp+3Ch] [rbp-6Ch]
  ULONG_PTR v25; // [rsp+40h] [rbp-68h]
  ULONG_PTR v26; // [rsp+48h] [rbp-60h]
  ULONG_PTR v27; // [rsp+50h] [rbp-58h]
  KIRQL v29; // [rsp+B8h] [rbp+10h]
  unsigned __int16 v30; // [rsp+C0h] [rbp+18h]
  __int16 v31; // [rsp+C8h] [rbp+20h]

  v4 = (LONG *)(a1 + 200);
  v31 = *(_WORD *)a1;
  v5 = a1;
  v6 = 0LL;
  v30 = *(_WORD *)a2;
  v25 = 0LL;
  v26 = a3 + a4;
  v7 = a3;
  v9 = 0;
  v10 = (LONG *)(a2 + 200);
  v29 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  v11 = v29;
  ExAcquireSpinLockExclusiveAtDpcLevel(v10);
  while ( v7 != v26 )
  {
    v24 = ++v9;
    if ( (v9 & 0xF) == 0 && (*v4 & 0x40000000) != 0 || KeShouldYieldProcessor() )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v10);
      MiReleaseSpinLockExclusive(v4, v11);
      --v7;
      ExAcquireSpinLockExclusive(v4);
      ExAcquireSpinLockExclusiveAtDpcLevel(v10);
      goto LABEL_44;
    }
    v12 = 48 * v7 - 0x220000000000LL;
    v21 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v21);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    if ( ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FF) == v31 )
    {
      v13 = *(_BYTE *)(v12 + 34) & 7;
      if ( v13 == 5 )
      {
        if ( !MiIsPageOnBadList(48 * v7 - 0x220000000000LL) )
        {
          if ( !MiInvalidPteConforms(*(_QWORD *)(v12 + 16)) )
          {
            goto LABEL_45;
          }
          if ( qword_140E2DE00 )
          {
            if ( (v14 & 0x10) != 0 )
            {
              v14 &= ~0x10uLL;
            }
            else
            {
              v14 &= ~qword_140E2DE00;
            }
          }
          if ( HIDWORD(v14) != 4294967294 )
          {
LABEL_45:
            _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            KeBugCheckEx(0x1Au, 0x41000uLL, v7, v13, 0LL);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiDrainZeroLookasides(v5, 0LL, 0LL, 0);
          --v7;
          goto LABEL_43;
        }
        MiMoveBadPagePartition(v5, (ULONG *)a2, 48 * v7 - 0x220000000000LL);
        ++v6;
      }
      else
      {
        if ( v13 > 1 )
        {
          goto LABEL_45;
        }
        PfnPageSizeIndex = MiGetPfnPageSizeIndex(48 * v7 - 0x220000000000LL);
        v16 = MiPageSizes[PfnPageSizeIndex];
        v27 = v16;
        MiUnlinkFreeOrZeroedPage(v7, 0LL, 0LL);
        if ( (ULONG *)a2 != &MiSystemPartition )
        {
          *(_QWORD *)(a2 + 18512) += v16;
          *(_BYTE *)(a2 + 12) = 1;
        }
        *(_QWORD *)(v5 + 18512) -= v16;
        *(_BYTE *)(v5 + 12) = 1;
        v17 = ((*(_QWORD *)(v12 + 16) & 0x3E0LL) != 0) + 1;
        v23 = v17;
        if ( PfnPageSizeIndex == 3 )
        {
          if ( (*(_DWORD *)(v12 + 32) & 0x40000000) != 0 )
          {
            MiMoveBadPageChargesCrossPartition(48 * v7 - 0x220000000000LL, v5, a2);
          }
          *(_QWORD *)(v12 + 40) = ((unsigned __int64)v30 << 43) ^ (*(_QWORD *)(v12 + 40) ^ ((unsigned __int64)v30 << 43)) & 0xFFE007FFFFFFFFFFuLL;
          MiInsertPageInFreeOrZeroedList(v7);
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v18 = v12 + 48 * v16 - 48;
          if ( v18 >= v12 )
          {
            v19 = v18 + 24;
            do
            {
              v22 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v22);
                }
                while ( *(__int64 *)v19 < 0 );
              }
              if ( (*(_DWORD *)(v19 + 8) & 0x40000000) != 0 )
              {
                MiMoveBadPageChargesCrossPartition(v18, a1, a2);
              }
              *(_QWORD *)(v19 + 16) = ((unsigned __int64)v30 << 43) ^ (*(_QWORD *)(v19 + 16) ^ ((unsigned __int64)v30 << 43)) & 0xFFE007FFFFFFFFFFuLL;
              _InterlockedAnd64((volatile signed __int64 *)v19, 0x7FFFFFFFFFFFFFFFuLL);
              v18 -= 48LL;
              v19 -= 48LL;
            }
            while ( v18 >= v12 );
            v16 = v27;
            v17 = v23;
            v5 = a1;
          }
          MiInsertPossiblyBadPage(v7, v17);
          v10 = (LONG *)(a2 + 200);
        }
        MiUpdatePartitionChildPageCounts((ULONG *)a2, (ULONG *)v5, v7, v16);
        v11 = v29;
        v7 = v16 + v7 - 1;
        v6 = v16 + v25;
        v9 = v24;
      }
      v25 = v6;
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
LABEL_43:
    v4 = (LONG *)(v5 + 200);
LABEL_44:
    ++v7;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  MiReleaseSpinLockExclusive(v4, v11);
  return v6;
}
