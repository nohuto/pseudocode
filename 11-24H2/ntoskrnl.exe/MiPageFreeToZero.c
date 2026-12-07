/*
 * XREFs of MiPageFreeToZero
 * Callers:
 *     MiMoveZeroedPages
 * Callees:
 *     KeBugCheckEx
 *     MI_PAGE_TO_FULL_COLOR
 *     MiColorHasSlists
 *     MiFreeListPageContentsChanged
 *     MiFreeZeroPageSlistSufficient
 *     MiInsertPageInFreeOrZeroedList
 *     MiLocatePageCollisionByPfn
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiSetFreeZeroPfnCold
 *     MiStopHugePageAccessor
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiPageFreeToZero(ULONG_PTR BugCheckParameter2, char a2, int a3)
{
  signed __int64 v3; // rbx
  ULONG_PTR v7; // rsi
  int v8; // ebp
  unsigned int v9; // eax
  __int64 v10; // r12
  unsigned __int64 BugCheckParameter4; // rbx
  ULONG_PTR v12; // rcx
  unsigned int v13; // r14d
  __int64 v14; // rbx
  __int64 v15; // r8
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  bool v18; // zf
  signed __int64 v19; // rax
  unsigned __int64 v20; // rcx
  signed __int64 v21; // rtt
  unsigned int v23; // eax
  unsigned __int64 v24; // rbx
  int v25; // [rsp+70h] [rbp+8h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  v3 = 48 * BugCheckParameter2;
  v7 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v8 = 3;
  if ( (*(_QWORD *)(v7 + 40) & 0x10000000000LL) != 0 )
  {
    v8 = 3 - ((*(_DWORD *)(v7 + 36) >> 27) & 3);
    if ( v8 == 3 )
    {
      v8 = 3;
    }
  }
  v9 = MiPageToNode(BugCheckParameter2);
  v26 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
  v10 = *(_QWORD *)(v26 + 16) + 57216LL * v9;
  if ( v7 < 0xFFFFDE0000000000uLL || v7 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL )
  {
    MiStopHugePageAccessor((__int64 *)v7, 0);
  }
  else
  {
    v25 = *(_DWORD *)(v7 + 32);
    BYTE2(v25) &= ~8u;
    *(_DWORD *)(v7 + 32) = v25;
    BugCheckParameter4 = 0xAAAAAAAAAAAAAAABuLL * (v3 >> 4);
    if ( !MiLocatePageCollisionByPfn(*(_QWORD *)(v7 + 16), BugCheckParameter4) )
    {
      KeBugCheckEx(0x1Au, 0x1502uLL, v7, v12, BugCheckParameter4);
    }
    *(_QWORD *)(v7 + 16) = MiMakeDemandZeroPte(4);
  }
  if ( (a2 & 2) != 0 )
  {
    MiFreeListPageContentsChanged(v10, BugCheckParameter2);
    return 0LL;
  }
  else
  {
    v13 = 1;
    if ( a3 )
    {
      if ( v8 != 3
        || ((v23 = MI_PAGE_TO_FULL_COLOR(BugCheckParameter2), v24 = v23, !MiColorHasSlists(v23))
         || (unsigned int)MiFreeZeroPageSlistSufficient(v10, v24, 0))
        && *(_QWORD *)(*(_QWORD *)(v10 + 8 * ((v24 >> 18) & 3) + 5120) + 8LL * (unsigned __int8)v24) >= (unsigned __int64)(unsigned int)(4 * *(_DWORD *)(v26 + 16976)) )
      {
        a2 |= 0x80u;
        v13 = 1025;
      }
    }
    v14 = 15200LL;
    v15 = 15200LL;
    if ( v8 == 3 )
    {
      v15 = 15192LL;
    }
    v16 = *(_QWORD *)(v15 + v10);
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v15 + v10),
              (v16 + 1) ^ (v16 ^ (v16 + 1)) & 0xFFFFFFFFFFFF0000uLL,
              v16);
    }
    while ( v17 != v16 );
    MiUnlinkFreeOrZeroedPage(BugCheckParameter2, 0LL, 0);
    MiInsertPageInFreeOrZeroedList(BugCheckParameter2, v13);
    v18 = v8 == 3;
    if ( v8 != 3 )
    {
      if ( a2 < 0 )
      {
        MiSetFreeZeroPfnCold(v7, 1);
      }
      v18 = v8 == 3;
    }
    if ( v18 )
    {
      v14 = 15192LL;
    }
    v19 = *(_QWORD *)(v14 + v10);
    do
    {
      v20 = (v19 - 1) ^ (v19 ^ (v19 - 1)) & 0xFFFFFFFFFFFF0000uLL;
      if ( (_WORD)v19 == 1 )
      {
        v20 ^= (v20 ^ (v20 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
      }
      v21 = v19;
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + v10), v20, v19);
    }
    while ( v21 != v19 );
    return v13;
  }
}
