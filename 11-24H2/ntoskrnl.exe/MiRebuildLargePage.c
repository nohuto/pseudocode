/*
 * XREFs of MiRebuildLargePage
 * Callers:
 *     MiRebuildLargePages
 *     MmBuildLargePages
 *     MmManagePartitionCreateLargePages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertSmallPageRangeToLarge
 *     MiDereferencePageRuns
 *     MiFindContiguousPagesEx
 *     MiFindRebuildCandidate
 *     MiGetNodeStandbyPageCount
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiNodeFreeZeroPages
 *     MiNodeLargeFreeZeroPagesRange
 *     MiReferencePageRuns
 *     MiReleaseNonPagedResources
 *     MiUpdateLargePageBitMap
 */

unsigned __int64 __fastcall MiRebuildLargePage(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        int a5)
{
  char v5; // di
  __int64 v6; // rbx
  unsigned __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned int *v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  char *v14; // r14
  char *v15; // rax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // rdi
  unsigned __int8 v20; // si
  __int64 v21; // r15
  ULONG_PTR v22; // rdi
  unsigned __int8 CurrentIrql; // r15
  int v24; // edx
  unsigned int v25; // esi
  unsigned __int8 i; // r8
  char v27; // r8
  char v29; // [rsp+70h] [rbp-88h]
  int v30; // [rsp+74h] [rbp-84h]
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-80h] BYREF
  ULONG_PTR v32; // [rsp+80h] [rbp-78h]
  __int64 v33; // [rsp+88h] [rbp-70h]
  char *v34; // [rsp+90h] [rbp-68h]
  unsigned int *v35; // [rsp+98h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp-58h]
  char v37; // [rsp+100h] [rbp+8h]

  v5 = 0;
  v6 = a2;
  BugCheckParameter2 = 0LL;
  v8 = 0LL;
  v9 = (unsigned __int8)MmNumberOfChannels;
  v29 = MmNumberOfChannels;
  v10 = a3;
  CurrentThread = KeGetCurrentThread();
  v11 = (unsigned int *)MiReferencePageRuns(a1, 1u);
  v12 = BugCheckParameter3;
  v13 = MiPageSizes[v10];
  v35 = v11;
  v33 = *(_QWORD *)(a1 + 16) + 57216 * v6;
  v32 = BugCheckParameter3;
  v37 = 0;
  v14 = (char *)(v33 + 15233);
  if ( (unsigned __int8)v9 <= 1u )
  {
    v14 = 0LL;
  }
  else
  {
    v5 = *v14;
    v37 = *v14;
  }
  v15 = &v14[v9];
  v34 = &v14[v9];
LABEL_5:
  if ( v14 != v15 )
  {
    while ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0 )
    {
      BugCheckParameter2 = MiFindRebuildCandidate(a1, v6, v5, v13, v12, v35, a5);
      if ( BugCheckParameter2 == -1LL )
      {
        goto LABEL_23;
      }
      v16 = 1082130432;
      if ( v13 == 512 )
      {
        v16 = 1115684864;
      }
      else if ( v13 == 16 )
      {
        v16 = 1098907648;
      }
      v17 = v16 | 0x8000000;
      if ( !a5 )
      {
        v17 = v16;
      }
      if ( (int)MiFindContiguousPagesEx(
                  a1,
                  BugCheckParameter2,
                  BugCheckParameter2 + v13 - 1,
                  v13,
                  0,
                  v13,
                  1,
                  v6,
                  v5,
                  v17,
                  0,
                  0LL,
                  0LL,
                  &BugCheckParameter2) >= 0 )
      {
        if ( v13 >= 0x200 )
        {
          MiUpdateLargePageBitMap(a1, BugCheckParameter2, v13, 2);
        }
        MiConvertSmallPageRangeToLarge(BugCheckParameter2, v10);
        v22 = 48 * BugCheckParameter2 - 0x220000000000LL;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        v24 = 0;
        if ( KiIrqlFlags )
        {
          LOBYTE(v24) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v24);
        }
        v25 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v25 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v25);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v22 + 24) < 0 );
        }
        *(_QWORD *)(v22 + 24) &= 0xC000000000000000uLL;
        HIWORD(v30) = HIWORD(*(_DWORD *)(v22 + 32));
        LOWORD(v30) = 0;
        *(_DWORD *)(v22 + 32) = v30;
        if ( (*(_QWORD *)(v22 + 40) & 0x20000000000LL) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiInsertPossiblyBadPage(BugCheckParameter2, 2);
        }
        else
        {
          MiInsertPageInFreeOrZeroedList(BugCheckParameter2, 2);
          _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        MiReleaseNonPagedResources(a1, v13);
        v8 += v13;
        if ( v8 >= a4 )
        {
          break;
        }
        LOBYTE(v9) = v29;
      }
      v19 = 0LL;
      v20 = 0;
      if ( MmNumberOfChannels )
      {
        v21 = v33;
        do
        {
          v19 += MiNodeFreeZeroPages(v21, v20++, 0);
        }
        while ( v20 < (unsigned __int8)MmNumberOfChannels );
        LODWORD(v6) = a2;
        LOBYTE(v9) = v29;
      }
      LODWORD(v10) = a3;
      if ( v13 > 0x10 )
      {
        v19 += MiNodeLargeFreeZeroPagesRange(v33, v18, a3 + 1);
      }
      if ( v19 < 0x1000 )
      {
        for ( i = 0; i < (unsigned __int8)v9; i = v27 + 1 )
        {
          v19 += MiGetNodeStandbyPageCount(a1, v6, i);
        }
        if ( v19 < a4 - v8 + 0x8000 )
        {
          break;
        }
      }
      v5 = v37;
      if ( !BugCheckParameter2 )
      {
LABEL_23:
        v15 = v34;
        ++v14;
        v12 = v32;
        if ( (unsigned __int8)v9 > 1u )
        {
          v5 = *v14;
          v37 = *v14;
        }
        goto LABEL_5;
      }
      v12 = BugCheckParameter2 - 1;
      v32 = BugCheckParameter2 - 1;
    }
  }
  MiDereferencePageRuns((__int64)v35);
  return v8;
}
