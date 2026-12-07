/*
 * XREFs of MiWriteLargePte
 * Callers:
 *     MiHugePageOperation
 *     MiInitializeNewUltraHugeContext
 *     MiInsertLargeUserMapping
 *     MiMapMdlWithLargePages
 *     MiMapWithLargePages
 *     MiReleaseProcessorHugeMappingAtDpc
 *     MiScrubLargePage
 *     MiUseProcessorHugeMappingAtDpc
 *     MiZeroLargePage
 *     MiZeroWithUltraSpace
 *     MxMapVa
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiRewritePteWithLockBit
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiWriteLargePte(unsigned __int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rbp
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  int v11; // r8d
  int v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  __int64 v16; // rbx
  unsigned int v17; // esi
  ULONG_PTR v18; // rbx
  __int64 v19; // rax
  ULONG_PTR *v20; // r14
  unsigned __int64 v22; // rbx
  unsigned int v23; // esi
  __int64 v24; // rax
  volatile __int64 *v25; // rcx
  __int64 v26; // rcx

  v4 = a3;
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( a3 <= 1 )
  {
    v26 = 2 - a3;
    do
    {
      v6 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v26;
    }
    while ( v26 );
  }
  if ( a4 )
  {
    v7 = a4 & 0x1F;
    v8 = (a2 & 0xFFFFFFFFFFLL) << 12;
    v9 = v8 | MmProtectToPteMask[v7] & 0xFFF0000000000E7FuLL | 0x21;
    if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v9 = v8 | MmProtectToPteMask[v7] & 0xFFF0000000000E7FuLL | 0x121;
      v11 = a4 & 0x4000000;
LABEL_20:
      if ( a4 < 0 && (v7 & 5) == 4 )
      {
        v9 |= 0x42uLL;
      }
      v13 = v9 & 0xFFFFFFFFFFFFFFFBuLL;
      if ( (a4 & 0x40000000) == 0 )
      {
        v13 = v9;
      }
      if ( (a4 & 0x20000000) != 0 )
      {
        v13 = ((unsigned __int64)(unsigned __int8)word_140E2EF04 << 8) ^ (((unsigned __int64)(unsigned __int8)word_140E2EF04 << 8) ^ v13) & 0xFFFFFFFFFFFFFEFFuLL;
      }
      v14 = MiPtesToSupportLargePageSizes[v4];
      v15 = v13 & 0xFFFFFFFFFFFFFEFFuLL;
      if ( (a4 & 0x8000000) == 0 )
      {
        v15 = v13;
      }
      v16 = v15 | 0x80;
      if ( !v11 )
      {
        v16 = v15;
      }
      v17 = 0;
      v18 = v16 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
      if ( v14 )
      {
        v19 = 0LL;
        do
        {
          v20 = (ULONG_PTR *)(v6 + 8 * v19);
          if ( _bittest64(&MiFlags, 0x24u) && (v18 & 0x20) == 0 && (unsigned __int64)v20 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v20, v18, 128);
          }
          *v20 = v18;
          v19 = ++v17;
          v18 = (v18 + 4096) ^ ((v18 + 4096) ^ v18) & 0xFFF0000000000FFFuLL;
        }
        while ( v17 < v14 );
      }
      return v6;
    }
    if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      if ( v6 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v9 = v8 | MmProtectToPteMask[v7] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL;
      }
      else if ( (a4 & 0x4000000) == 0 )
      {
        v9 = v8 & 0x7FFFFFFFFFFFFFFFLL | MmProtectToPteMask[v7] & 0x7FF0000000000E7FLL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(v6) )
      {
        v9 |= 4uLL;
      }
    }
    v10 = (__int64)(v6 << 25) >> 16;
    v11 = a4 & 0x4000000;
    if ( (a4 & 0x4000000) != 0 && v10 >= 0xFFFFF68000000000uLL )
    {
      do
      {
        if ( v10 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v10 = (__int64)(v10 << 25) >> 16;
      }
      while ( v10 >= 0xFFFFF68000000000uLL );
    }
    if ( v10 <= 0x7FFFFFFEFFFFLL )
    {
      v9 |= 4uLL;
    }
    else if ( v10 >= 0xFFFF800000000000uLL )
    {
      if ( v10 >= 0xFFFFF68000000000uLL && v10 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        goto LABEL_20;
      }
      if ( v10 < qword_140E2F400 || v10 > qword_140E2F410 )
      {
        v12 = (unsigned __int8)word_140E2EF04;
      }
      else
      {
        v12 = HIBYTE(word_140E2EF04);
      }
LABEL_17:
      if ( v12 )
      {
        v9 |= 0x100uLL;
      }
      goto LABEL_20;
    }
    v12 = HIBYTE(word_140E2EF04);
    goto LABEL_17;
  }
  v22 = MiPtesToSupportLargePageSizes[a3];
  v23 = 0;
  if ( v22 )
  {
    v24 = 0LL;
    do
    {
      v25 = (volatile __int64 *)(v6 + 8 * v24);
      if ( *v25 )
      {
        if ( (unsigned int)v4 <= 1 )
        {
          MiRewritePteWithLockBit(0LL, 0, v25, CLFS_LSN_NULL_EXT);
        }
        else
        {
          *v25 = CLFS_LSN_NULL_EXT;
        }
      }
      v24 = ++v23;
    }
    while ( v23 < v22 );
  }
  return v6;
}
