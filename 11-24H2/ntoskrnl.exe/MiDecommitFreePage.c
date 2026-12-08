/*
 * XREFs of MiDecommitFreePage
 * Callers:
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadShareCount
 *     MiGetLeafVa
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertProtectedStandbyPage
 *     MiMapPageInHyperSpaceWorker
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiDecommitFreePage(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v4; // r12
  __int64 v7; // rax
  int v8; // r13d
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  __int64 *v13; // r10
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r9d
  unsigned __int64 v18; // rbp
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // edx
  char v23; // al
  int v24; // [rsp+90h] [rbp+8h]
  __int64 v25; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v26; // [rsp+A8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 120);
  if ( (*(_BYTE *)(a3 + 34) & 7) != 6 )
  {
    MiBadShareCount(a3);
  }
  v7 = *(_QWORD *)(a3 + 24);
  v8 = 0;
  *(_QWORD *)(a3 + 24) = ((v7 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v7 ^ ((v7 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
  if ( (v7 & 0x3FFFFFFFFFFFFFFFLL) != 1 )
  {
    v17 = 2;
    goto LABEL_19;
  }
  v24 = *(_DWORD *)(a3 + 32);
  if ( *(__int64 *)(a3 + 40) < 0 )
  {
    v25 = *(_QWORD *)(a3 + 16) >> 5;
    v10 = ((unsigned int)*(_QWORD *)(a3 + 8) >> 3) & 0x1FF;
    v11 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
    v12 = v11;
    v13 = (__int64 *)(v11 + 8 * v10);
    v14 = ((unsigned __int64)*v13 >> 12) & 0xFFFFFFFFFFLL;
    if ( 48 * v14 - 0x220000000000LL != a3 )
    {
      KeBugCheckEx(
        0x4Eu,
        6uLL,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(a3 + 0x220000000000LL) >> 4),
        (ULONG_PTR)v13,
        *(_QWORD *)(v11 + 8 * v10));
    }
    v15 = 32 * ((v14 << 7) | v25 & 0x1F | 0x40);
    if ( qword_140E2DD00 )
    {
      if ( (v15 & qword_140E2DD00) != 0 )
      {
        v15 |= 0x10uLL;
      }
      else
      {
        v15 |= qword_140E2DD00;
      }
    }
    *v13 = v15;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    *(_QWORD *)(((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  }
  v16 = (*(_QWORD *)(a3 + 24) >> 62) & 1LL;
  LOWORD(v24) = v24 - 1;
  if ( (_WORD)v24 )
  {
    if ( (_DWORD)v16 )
    {
      BYTE2(v24) |= 7u;
    }
    else
    {
      if ( (v24 & 0x100000) != 0 )
      {
        v23 = BYTE2(v24) & 0xF8 | 3;
      }
      else if ( (v24 & 0x80000) != 0 )
      {
        v23 = BYTE2(v24) & 0xF8 | 3;
      }
      else
      {
        v23 = BYTE2(v24) & 0xF8 | 2;
      }
      BYTE2(v24) = v23;
    }
    *(_DWORD *)(a3 + 32) = v24;
    if ( (*(_DWORD *)(a3 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(a3 + 16)) )
    {
      *(_BYTE *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a3 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
    }
    v17 = 3;
  }
  else
  {
    if ( !(_DWORD)v16 )
    {
      v20 = MI_READ_PTE_LOCK_FREE(a3 + 16);
      v21 = -9LL;
      if ( (v20 & 0x400) != 0 )
      {
        v21 = -2049LL;
      }
      *(_QWORD *)(a3 + 16) = v20 & v21;
      if ( (v24 & 0x100000) != 0 )
      {
        v22 = 8;
        *(_DWORD *)(a3 + 32) = v24;
      }
      else
      {
        BYTE2(v24) = BYTE2(v24) & 0xF8 | 2;
        *(_DWORD *)(a3 + 32) = v24;
        if ( v4 && (unsigned int)MiGetPfnPriority(a3) < 5 )
        {
          MiInsertProtectedStandbyPage(v4, a3);
          v17 = 4;
          goto LABEL_19;
        }
        v22 = 4;
      }
      MiInsertPageInList(a3, v22);
      v17 = 4;
      goto LABEL_19;
    }
    if ( (v24 & 0x10000000) != 0 )
    {
      HIBYTE(v24) &= ~0x10u;
    }
    *(_DWORD *)(a3 + 32) = v24;
    v26 = *(_QWORD *)(a3 + 16);
    if ( (v26 & 0x400) == 0 && ((v26 & 4) != 0 || (v26 & 2) != 0) && v26 )
    {
      MiReleasePageFileInfo(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a3 + 40) >> 43) & 0x3FFLL)), v26, 1);
    }
    MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a3 + 0x220000000000LL) >> 4), 2);
    v17 = 4;
  }
LABEL_19:
  if ( (*(_DWORD *)(a1 + 156) & 0x20) != 0 )
  {
    v18 = a2 << 25 >> 16;
    if ( v18 >= 0xFFFFF68000000000uLL && v18 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v8 = 1;
    }
    if ( v17 == 2 )
    {
      if ( v8 )
      {
        *(_QWORD *)a3 &= ~1uLL;
      }
    }
    else if ( v17 == 3 )
    {
      if ( !*(_DWORD *)(a1 + 128) && v8 && !*(_DWORD *)(a1 + 40) && MiGetLeafVa(v18) <= 0x7FFFFFFEFFFFLL )
      {
        *(_DWORD *)(a1 + 128) = 1;
      }
      if ( *(__int64 *)(a3 + 40) < 0 )
      {
        return 4;
      }
    }
  }
  return v17;
}
