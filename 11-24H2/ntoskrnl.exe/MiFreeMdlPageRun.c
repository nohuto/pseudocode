/*
 * XREFs of MiFreeMdlPageRun
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 *     MiDeleteAweInfoPages
 *     MiFreePagesFromMdl
 *     MiFreePartitionPageRun
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiConvertSmallPageRangeToLarge
 *     MiFreeLargePageMemory
 *     MiFreeSmallPageFromMdl
 *     MiGetPfnSlabType
 *     MiIsPfnRangeFromSlabAllocation
 *     MiLockPageInline
 *     MiResidentPageDangleFree
 *     MiUnlockPage
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiFreeMdlPageRun(ULONG_PTR BugCheckParameter2, unsigned __int64 a2, char a3, char a4, __int64 a5)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // r12
  char v7; // r15
  int v9; // r11d
  unsigned __int8 CurrentIrql; // al
  char v11; // r14
  unsigned int v12; // ebp
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 v17; // r10
  __int64 v18; // rsi
  __int64 *v19; // r10
  ULONG_PTR v20; // rbx
  unsigned __int8 v21; // al
  __int64 v22; // rax
  ULONG_PTR *v23; // rcx
  unsigned int v24; // r13d
  __int64 v25; // [rsp+20h] [rbp-48h]
  ULONG_PTR v26; // [rsp+28h] [rbp-40h]
  int v27; // [rsp+78h] [rbp+10h]
  int v29; // [rsp+88h] [rbp+20h]

  v5 = -1LL;
  v6 = a2;
  v26 = -1LL;
  v7 = a3;
  v9 = a3 & 1;
  v27 = v9;
  CurrentIrql = KeGetCurrentIrql();
  v11 = 12;
  if ( CurrentIrql != 2 )
  {
    v11 = 4;
  }
  v12 = ((a3 & 1) + 6) | 0x10;
  if ( CurrentIrql != 2 )
  {
    v12 = (a3 & 1) + 6;
  }
  if ( (a4 & 1) != 0 )
  {
    v12 |= 0x20u;
    v11 |= 0x10u;
  }
  v13 = 0LL;
  v25 = 0LL;
  if ( a2 )
  {
    v14 = a5;
    while ( 1 )
    {
      if ( (BugCheckParameter2 & 0xF) != 0 )
      {
        goto LABEL_10;
      }
      v18 = !_bittest64(&KeFeatureBits, 0x25u);
      v19 = &MiPageSizes[v18];
      do
      {
        v15 = *v19;
        if ( v6 >= *v19
          && ((v15 - 1) & BugCheckParameter2) == 0
          && !(unsigned int)MiIsPfnRangeFromSlabAllocation(BugCheckParameter2, *v19)
          && (unsigned int)MiResidentPageDangleFree(BugCheckParameter2, v18) )
        {
          break;
        }
        v18 = (unsigned int)(v18 + 1);
        ++v19;
      }
      while ( (unsigned int)v18 < 3 );
      if ( (unsigned int)v18 >= 3 )
      {
        break;
      }
      if ( v9 && v14 )
      {
        MiConvertSmallPageRangeToLarge(BugCheckParameter2, v18);
        v20 = 48 * BugCheckParameter2 - 0x220000000000LL;
        if ( (v11 & 8) != 0 )
        {
          v24 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v24 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v24);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v20 + 24) < 0 );
          }
          v21 = 17;
        }
        else
        {
          v21 = MiLockPageInline(48 * BugCheckParameter2 - 0x220000000000LL);
        }
        v29 = *(_DWORD *)(v20 + 32);
        BYTE2(v29) = BYTE2(v29) & 0xF8 | 5;
        *(_DWORD *)(v20 + 32) = v29;
        MiUnlockPage(48 * BugCheckParameter2 - 0x220000000000LL, v21);
        v22 = a5 + 24 * v18;
        v23 = *(ULONG_PTR **)(v22 + 8);
        if ( *v23 != v22 )
        {
          __fastfail(3u);
        }
        v14 = a5;
        *(_QWORD *)v20 = v22;
        *(_QWORD *)(v20 + 8) = v23;
        *v23 = v20;
        *(_QWORD *)(v22 + 8) = v20;
        ++*(_QWORD *)(v22 + 16);
        v13 = v25;
      }
      else
      {
        v13 += MiFreeLargePageMemory(BugCheckParameter2, v18, v12);
        v25 = v13;
      }
      v6 -= v15;
LABEL_12:
      BugCheckParameter2 += v15;
      if ( !v6 )
      {
        return v13;
      }
      v9 = v27;
      v5 = v26;
      v7 = a3;
    }
    v5 = v26;
    v7 = a3;
LABEL_10:
    if ( v5 != (BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL) )
    {
      v26 = BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL;
      if ( (unsigned int)MiGetPfnSlabType(48 * BugCheckParameter2 - 0x220000000000LL) == 9 )
      {
        MiUpdateLargePageBitMap(v17, BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL, 0x200uLL, 0);
      }
    }
    v14 = a5;
    v13 += MiFreeSmallPageFromMdl(BugCheckParameter2, v7, v11, a5);
    v25 = v13;
    --v6;
    v15 = 1LL;
    goto LABEL_12;
  }
  return v13;
}
