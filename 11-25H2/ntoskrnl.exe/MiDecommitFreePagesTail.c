/*
 * XREFs of MiDecommitFreePagesTail
 * Callers:
 *     MiDecommitPagesTail
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiDecommitPagesCoalesce
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDeleteClusterPage
 *     MiDereferenceIoPages
 *     MiDoubleUnlockMdlPage
 *     MiGetContainingPageTable
 *     MiIsPfnLocked
 *     MiReduceShareCount
 *     MiShowBadMapper
 */

void __fastcall MiDecommitFreePagesTail(__int64 a1)
{
  __int64 v1; // r9
  unsigned int v2; // r15d
  int v3; // r11d
  unsigned __int64 v5; // rdi
  __int64 v6; // rbp
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbx
  ULONG_PTR v9; // r10
  unsigned __int64 v10; // r14
  int v11; // edx
  unsigned __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // rsi
  __int64 ContainingPageTable; // rsi
  unsigned __int64 v16; // r10
  unsigned int v17; // ebx
  unsigned __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  int v21; // [rsp+90h] [rbp+8h]
  char v22; // [rsp+98h] [rbp+10h]
  int v23; // [rsp+A0h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 160);
  v19 = -1LL;
  v5 = 0LL;
  v21 = 0;
  v22 = v3;
  v20 = v1;
  v6 = 0LL;
  v7 = (((*(_QWORD *)(v1 + 16480) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL;
  if ( !*(_DWORD *)(v1 + 16488) )
  {
    return;
  }
  do
  {
    v8 = *(_QWORD *)(v1 + 8 * v6 + 12384);
    v10 = (v8 >> 12) & 0xFFFFFFFFFFLL;
    v18 = v7 + 8LL * *(unsigned __int16 *)(v1 + 8 * v6 + 16498);
    v9 = v18;
    v11 = 0;
    v12 = (__int64)(v18 << 25) >> 16;
    if ( v12 < 0xFFFFF68000000000uLL || v12 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v13 = 0;
      if ( (v3 & 0x60) != 0
        || (v3 & 8) != 0 && (v10 > qword_140E2DE60 || ((*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0) )
      {
        v11 = 1;
      }
    }
    else
    {
      v13 = 1;
    }
    if ( v10 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v14 = 48 * v10 - 0x220000000000LL;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v11 )
    {
      if ( v14 )
      {
        if ( !MiIsPfnLocked(v14) )
        {
          MiShowBadMapper(v10, 0LL, 2);
        }
        if ( (v22 & 0x40) != 0 )
        {
          MiDoubleUnlockMdlPage(v14, 1);
        }
      }
      else
      {
        MiDereferenceIoPages(1, v10, 1uLL);
      }
      ContainingPageTable = MiGetContainingPageTable(v18);
      *(_BYTE *)(v20 + 8 * v6 + 16497) &= ~1u;
      goto LABEL_11;
    }
    if ( *(__int64 *)(v14 + 40) < 0 )
    {
      ContainingPageTable = MiGetContainingPageTable(v18);
      MiDecommitSharedPageTail(a1, v16, v8);
      goto LABEL_11;
    }
    ContainingPageTable = *(_QWORD *)(v14 + 40) & 0xFFFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 156) & 0x20) == 0 || v13 || ((v8 >> 12) & 0xF) != 0 || *(_DWORD *)(a1 + 40) )
    {
      goto LABEL_20;
    }
    if ( (unsigned int)(v6 + 16) > *(_DWORD *)(v1 + 16488) )
    {
      goto LABEL_54;
    }
    if ( !(unsigned int)MiDecommitPagesCoalesce(*(_QWORD *)(a1 + 8), v1, v6)
      || !(unsigned int)MiDeleteClusterPage(*(_QWORD *)(a1 + 8), v18, v10) )
    {
      v9 = v18;
LABEL_54:
      v2 = v21;
LABEL_20:
      MiDecommitPrivatePageTail(a1, v9, v8);
LABEL_11:
      if ( ContainingPageTable != v19 )
      {
        if ( v5 )
        {
          v23 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v23);
            }
            while ( *(__int64 *)(v5 + 24) < 0 );
          }
          MiReduceShareCount(v5, v2);
          _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v2 = 0;
        }
        v5 = 48 * ContainingPageTable - 0x220000000000LL;
        v19 = ContainingPageTable;
      }
      v21 = ++v2;
      goto LABEL_13;
    }
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 32) - 376LL), 0xFFFFFFFFFFFFFFF0uLL);
    if ( (unsigned int)v6 < (int)v6 + 16 )
    {
      LODWORD(v6) = v6 + 16;
    }
    v2 = v21;
    LODWORD(v6) = v6 - 1;
LABEL_13:
    v1 = v20;
    v6 = (unsigned int)(v6 + 1);
    LOBYTE(v3) = v22;
  }
  while ( (unsigned int)v6 < *(_DWORD *)(v20 + 16488) );
  if ( v2 )
  {
    v17 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v17 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v17);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v5 + 24) < 0 );
    }
    MiReduceShareCount(v5, v2);
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
}
