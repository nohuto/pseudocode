/*
 * XREFs of MiLargePagePromote
 * Callers:
 *     MiCoalesceActivePagesIntoFree
 *     MiCoalesceFreeLargePages
 * Callees:
 *     MiConvertBaseLargePage
 *     MiDetermineCoalescedLargePageHeatState
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsFreeZeroPfnCold
 *     MiPageToNode
 *     MiSetFreeZeroPfnCold
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiLargePagePromote(ULONG_PTR a1, unsigned int a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v5; // rbp
  int PfnPageSizeIndex; // eax
  __int64 v8; // rdi
  int v9; // r15d
  unsigned int v10; // esi
  int v11; // r14d
  unsigned __int64 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // r8
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  unsigned int v18; // ebp
  unsigned __int64 v19; // r14
  int v20; // r10d
  int v21; // esi
  __int64 v22; // rdi
  BOOL v23; // eax
  __int64 v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+48h] [rbp-40h]
  int v30; // [rsp+A0h] [rbp+18h]
  int v31; // [rsp+A0h] [rbp+18h]

  v5 = a2;
  *a5 = 0;
  v27 = 48 * a1 - 0x220000000000LL;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(v27);
  v8 = v27;
  v9 = 0;
  v10 = 0;
  v11 = MiLargePageShifts[PfnPageSizeIndex];
  v12 = MiPageSizes[v5];
  v25 = MiPageSizes[PfnPageSizeIndex];
  v13 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FFLL));
  v14 = *(_QWORD *)(v13 + 16) + 57216LL * (unsigned int)MiPageToNode(a1);
  v26 = v14;
  v15 = (unsigned int)v5 < 2 ? 8 : 0;
  v16 = *(_QWORD *)(v15 + v14 + 15192);
  do
  {
    v17 = v16;
    v16 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v15 + v14 + 15192),
            (v16 + 1) ^ (v16 ^ (v16 + 1)) & 0xFFFFFFFFFFFF0000uLL,
            v16);
  }
  while ( v17 != v16 );
  v18 = 0;
  v19 = v12 >> v11;
  if ( v19 )
  {
    do
    {
      if ( !a4 )
      {
        MiUnlinkFreeOrZeroedPage(0xAAAAAAAAAAAAAAABuLL * ((v8 + 0x220000000000LL) >> 4), 0LL, 0LL);
      }
      v10 |= ((*(_QWORD *)(v8 + 16) & 0x3E0LL) != 0) + 1;
      if ( (unsigned int)MiIsFreeZeroPfnCold(v8) )
      {
        v9 |= 1u;
      }
      else
      {
        v9 |= v20;
      }
      if ( v18 )
      {
        *(_QWORD *)(v8 + 8) = 0LL;
        *(_DWORD *)(v8 + 36) &= 0xE7FFFFFF;
        v30 = *(_DWORD *)(v8 + 32);
        BYTE2(v30) = BYTE2(v30) & 0xF8 | 6;
        *(_DWORD *)(v8 + 32) = v30;
        if ( !a4 )
        {
          *(_QWORD *)(v8 + 24) = *(_QWORD *)(v8 + 24) & 0xC000000000000000uLL | 1;
          HIWORD(v31) = HIWORD(*(_DWORD *)(v8 + 32));
          LOWORD(v31) = v20;
          *(_DWORD *)(v8 + 32) = v31;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 36) = ((unsigned __int8)~(_BYTE)a2 << 27) ^ (*(_DWORD *)(v8 + 36) ^ ((unsigned __int8)~(_BYTE)a2 << 27)) & 0xE7FFFFFF;
      }
      ++v18;
      v8 += 48 * v25;
    }
    while ( v18 < v19 );
    v14 = v26;
  }
  v21 = (v10 >> 1) & 1;
  v22 = v8 - 48 * v12;
  if ( a4 )
  {
    v23 = 1;
  }
  else
  {
    v23 = MiDetermineCoalescedLargePageHeatState(a2, v9, v21, v14, a5);
  }
  MiSetFreeZeroPfnCold(v22, !v23);
  if ( a4 )
  {
    MiConvertBaseLargePage(v27, 0);
  }
  return MiInsertPageInFreeOrZeroedList(a1);
}
