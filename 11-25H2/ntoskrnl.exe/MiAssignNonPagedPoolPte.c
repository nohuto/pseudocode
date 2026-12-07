/*
 * XREFs of MiAssignNonPagedPoolPte
 * Callers:
 *     MiFillPoolCommitPageTable
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChangePageAttribute
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetContainingPageTable
 *     MiIsAddressGlobal
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiAssignNonPagedPoolPte(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // r14
  __int64 ContainingPageTable; // r10
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // r11
  int IsAddressGlobal; // eax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  unsigned int v15; // r15d
  __int64 v16; // rax
  bool v17; // zf
  unsigned __int64 v18; // rbp
  signed __int64 v19; // rdx
  volatile signed __int64 *v20; // r12
  signed __int64 v21; // r8
  signed __int64 v22; // rcx
  unsigned int v23; // edi
  ULONG_PTR v24; // rsi
  __int64 v25; // rbx
  unsigned int v27; // [rsp+60h] [rbp+8h]
  int v28; // [rsp+68h] [rbp+10h]
  int v29; // [rsp+68h] [rbp+10h]
  __int64 v30; // [rsp+70h] [rbp+18h]

  v4 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  ContainingPageTable = MiGetContainingPageTable(v4);
  v30 = ContainingPageTable;
  v6 = 128LL;
  if ( qword_140E2DE00 )
  {
    if ( (qword_140E2DE00 & 0x80) != 0 )
    {
      v6 = 144LL;
    }
    else
    {
      v6 = qword_140E2DE00 | 0x80;
    }
  }
  v7 = (*(unsigned __int16 *)(a1 + 100) >> 3) & 0x1F;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 < 0xFFFFF68000000000uLL || v4 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v11 = MmProtectToPteMask[v7] & 0xFFF0000000000E5EuLL | 0x121;
  }
  else
  {
    if ( v4 >= 0xFFFFF6FB40000000uLL && v4 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      MiUserPdeOrAbove(v4);
    }
    IsAddressGlobal = MiIsAddressGlobal((__int64)(v4 << 25) >> 16);
    v11 = v10 | 0x100;
    if ( !IsAddressGlobal )
    {
      v11 = v10;
    }
  }
  v12 = v11 | 0x42;
  if ( (v7 & 5) != 4 )
  {
    v12 = v11;
  }
  v13 = (((unsigned __int64)(unsigned __int8)word_140E2F004 << 8) ^ (((unsigned __int64)(unsigned __int8)word_140E2F004 << 8) ^ v12) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( (*(_WORD *)(a1 + 100) & 0x100) != 0 )
  {
    v27 = 1;
    v15 = 0;
    v18 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * ((a2 - *(_QWORD *)a1) >> 12));
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 16);
    v15 = 0;
    if ( v14 )
    {
      v16 = *(_QWORD *)v14;
      v17 = (*(_QWORD *)(a1 + 32))-- == 1LL;
      *(_QWORD *)(a1 + 16) = v16;
      if ( v17 )
      {
        *(_QWORD *)(a1 + 24) = 0LL;
      }
    }
    v18 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v14 + 0x220000000000LL) >> 4);
    if ( (*(_BYTE *)(v14 + 35) & 0x10) != 0 )
    {
      v27 = 0;
    }
    else
    {
      *(_QWORD *)(v14 + 16) = v6;
      v27 = 1;
      *(_QWORD *)(v14 + 40) &= v8;
    }
    v19 = *(_QWORD *)(v14 + 40);
    v20 = (volatile signed __int64 *)(v14 + 40);
    v21 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v14 + 40),
            ContainingPageTable ^ (ContainingPageTable ^ v19) & 0xFFFFFF0000000000uLL,
            v19);
    if ( v19 != v21 )
    {
      do
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange64(
                v20,
                ContainingPageTable ^ (ContainingPageTable ^ v21) & 0xFFFFFF0000000000uLL,
                v21);
      }
      while ( v22 != v21 );
    }
    v23 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v23 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v23);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v14 + 24) < 0 );
    }
    *(_QWORD *)(v14 + 40) = *v20 & 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)v14 = 0LL;
    if ( (HIWORD(*(_DWORD *)(v14 + 32)) & 0xC0) != 0x40 )
    {
      MiChangePageAttribute(v14, 1, 1LL);
    }
    *(_QWORD *)(v14 + 24) = *(_QWORD *)(v14 + 24) & 0xC000000000000000uLL | 1;
    HIWORD(v28) = HIWORD(*(_DWORD *)(v14 + 32));
    LOWORD(v28) = 1;
    *(_DWORD *)(v14 + 32) = v28;
    *(_QWORD *)(v14 + 8) = v4;
    v29 = *(_DWORD *)(v14 + 32);
    BYTE2(v29) = BYTE2(v29) & 0xF8 | 6;
    *(_DWORD *)(v14 + 32) = v29;
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ContainingPageTable = v30;
  }
  v24 = (v18 << 12) ^ ((v18 << 12) ^ v13) & 0xFFF0000000000FFFuLL;
  if ( _bittest64(&MiFlags, 0x24u) && (v24 & 0x20) == 0 && v4 >= 0xFFFFF6C000000000uLL )
  {
    MiCheckLinearProtectedPteAccessedBit(v4, v24, 128);
    ContainingPageTable = v30;
  }
  *(_QWORD *)v4 = v24;
  v25 = 48 * ContainingPageTable - 0x220000000000LL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(v25 + 24) < 0 );
  }
  *(_QWORD *)(v25 + 24) = (*(_QWORD *)(v25 + 24) + 1LL) ^ (*(_QWORD *)(v25 + 24) ^ (*(_QWORD *)(v25 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v27;
}
