/*
 * XREFs of MiPfnShareCountIsZero
 * Callers:
 *     MiReduceShareCount
 *     MiUnlockPageTableCharges
 *     MiWsleFree
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertProtectedStandbyPage
 *     MiMapPageInHyperSpaceWorker
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiPfnShareCountIsZero(unsigned __int64 a1, __int64 a2)
{
  __int64 v5; // rbp
  __int64 v6; // rdi
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // edx
  char v15; // al
  int v16; // [rsp+80h] [rbp+8h]
  unsigned __int64 v17; // [rsp+90h] [rbp+18h]

  v16 = *(_DWORD *)(a1 + 32);
  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    v5 = *(_QWORD *)(a1 + 16) >> 5;
    v6 = ((unsigned int)*(_QWORD *)(a1 + 8) >> 3) & 0x1FF;
    v7 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL);
    v8 = (*(_QWORD *)(v7 + 8 * v6) >> 12) & 0xFFFFFFFFFFLL;
    if ( 48 * v8 - 0x220000000000LL != a1 )
    {
      KeBugCheckEx(
        0x4Eu,
        6uLL,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4),
        v7 + 8 * v6,
        *(_QWORD *)(v7 + 8 * v6));
    }
    v9 = 32 * ((v8 << 7) | v5 & 0x1F | 0x40);
    if ( qword_140E2DE00 )
    {
      if ( (v9 & qword_140E2DE00) != 0 )
      {
        v9 |= 0x10uLL;
      }
      else
      {
        v9 |= qword_140E2DE00;
      }
    }
    *(_QWORD *)(v7 + 8 * v6) = v9;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    *(_QWORD *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  }
  v10 = (*(_QWORD *)(a1 + 24) >> 62) & 1LL;
  LOWORD(v16) = v16 - 1;
  if ( !(_WORD)v16 )
  {
    if ( (_DWORD)v10 )
    {
      if ( (v16 & 0x10000000) != 0 )
      {
        HIBYTE(v16) &= ~0x10u;
      }
      *(_DWORD *)(a1 + 32) = v16;
      v17 = *(_QWORD *)(a1 + 16);
      if ( (v17 & 0x400) == 0 && ((v17 & 4) != 0 || (v17 & 2) != 0) )
      {
        if ( v17 )
        {
          MiReleasePageFileInfo(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)), v17, 1);
        }
      }
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4));
      return 4LL;
    }
    v12 = MI_READ_PTE_LOCK_FREE(a1 + 16);
    v13 = -9LL;
    if ( (v12 & 0x400) != 0 )
    {
      v13 = -2049LL;
    }
    *(_QWORD *)(a1 + 16) = v12 & v13;
    if ( (v16 & 0x100000) != 0 )
    {
      v14 = 8;
      *(_DWORD *)(a1 + 32) = v16;
    }
    else
    {
      BYTE2(v16) = BYTE2(v16) & 0xF8 | 2;
      *(_DWORD *)(a1 + 32) = v16;
      if ( a2 && (unsigned int)MiGetPfnPriority(a1) < 5 )
      {
        MiInsertProtectedStandbyPage(a2, a1);
        return 4LL;
      }
      v14 = 4;
    }
    MiInsertPageInList(a1, v14);
    return 4LL;
  }
  if ( (_DWORD)v10 )
  {
    BYTE2(v16) |= 7u;
  }
  else
  {
    if ( (v16 & 0x100000) != 0 )
    {
      v15 = BYTE2(v16) & 0xF8 | 3;
    }
    else if ( (v16 & 0x80000) != 0 )
    {
      v15 = BYTE2(v16) & 0xF8 | 3;
    }
    else
    {
      v15 = BYTE2(v16) & 0xF8 | 2;
    }
    BYTE2(v16) = v15;
  }
  *(_DWORD *)(a1 + 32) = v16;
  if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(a1 + 16)) )
  {
    *(_BYTE *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
  }
  return 3LL;
}
