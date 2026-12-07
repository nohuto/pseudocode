/*
 * XREFs of MiCopyPfnEntryEx
 * Callers:
 *     MiCombineInitialInstance
 *     MiMigratePfn
 *     MiReplacePageTablePage
 *     MiReplaceTransitionPage
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPageNoDpc
 *     MiSwitchKstackPages
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiIsFreeZeroPfnCold
 *     MiPfnIsPageTable
 *     MiUpdatePageFileHighInPte
 */

__int128 *__fastcall MiCopyPfnEntryEx(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v5; // r8
  __int64 v6; // r9
  __int64 v7; // rsi
  __int128 *result; // rax
  __int64 v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rdx
  int IsFreeZeroPfnCold; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rbx
  __int128 v17; // [rsp+20h] [rbp-49h] BYREF
  __int128 v18; // [rsp+30h] [rbp-39h] BYREF
  __int128 v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h]
  __int128 v21; // [rsp+58h] [rbp-11h]
  __int128 v22; // [rsp+68h] [rbp-1h]
  signed __int64 v23; // [rsp+78h] [rbp+Fh]
  __int128 v24; // [rsp+80h] [rbp+17h]
  __int128 v25; // [rsp+90h] [rbp+27h]
  __int128 v26; // [rsp+A0h] [rbp+37h]
  int v27; // [rsp+E0h] [rbp+77h]

  v3 = 6LL;
  v17 = 0LL;
  v5 = (_QWORD *)a2;
  v6 = 6LL;
  v18 = 0LL;
  v19 = 0LL;
  do
  {
    *(_QWORD *)((char *)v5 + (_QWORD)&v17 - a2) = *v5;
    ++v5;
    --v6;
  }
  while ( v6 );
  BYTE3(v19) = BYTE3(v19) & 0x3F | HIBYTE(*(_DWORD *)(a1 + 32)) & 0x40;
  if ( ((*((_QWORD *)&v19 + 1) >> 60) & 7) == 3 )
  {
    v9 = *((_QWORD *)&v19 + 1);
    v20 = 0LL;
    v23 = *((_QWORD *)&v19 + 1);
    v21 = 0LL;
    v22 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v10 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)&v19 + 1,
            *((_QWORD *)&v19 + 1) & 0x8FFFFFFFFFFFFFFFuLL,
            *((signed __int64 *)&v19 + 1));
    *((_QWORD *)&v26 + 1) = v10;
    if ( v9 != v10 )
    {
      do
      {
        v23 = v10;
        v11 = v10;
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&v19 + 1, v10 & 0x8FFFFFFFFFFFFFFFuLL, v10);
        *((_QWORD *)&v26 + 1) = v10;
      }
      while ( v11 != v10 );
    }
  }
  v27 = v19;
  BYTE2(v27) = HIWORD(*(_DWORD *)(a1 + 32)) ^ (HIWORD(*(_DWORD *)(a1 + 32)) ^ BYTE2(v19)) & 0x3F;
  LODWORD(v19) = v27;
  *((_QWORD *)&v19 + 1) = ((unsigned __int64)(unsigned __int16)(*(_QWORD *)(a1 + 40) >> 43) << 43) ^ (*((_QWORD *)&v19 + 1) ^ ((unsigned __int64)(unsigned __int16)(*(_QWORD *)(a1 + 40) >> 43) << 43)) & 0xFFE007FFFFFFFFFFuLL;
  if ( (((unsigned __int16)(*(_QWORD *)(a1 + 40) >> 43) ^ (unsigned __int16)(*(_QWORD *)(a2 + 40) >> 43)) & 0x3FF) != 0
    && (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0
    && (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0
    && (*(_DWORD *)(a2 + 16) & 0x400LL) == 0 )
  {
    *(_QWORD *)&v18 = MiUpdatePageFileHighInPte(v18, 0LL) & 0xFFFFFFFFFFFF0FFFuLL;
  }
  if ( (BYTE2(v19) & 7) != 6 )
  {
    *((_QWORD *)&v18 + 1) = (*(_QWORD *)(a1 + 24) >> 59 << 59) ^ (*((_QWORD *)&v18 + 1) ^ (*(_QWORD *)(a1 + 24) >> 59 << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
  }
  if ( !MiPfnIsPageTable((__int64)&v17) || (DWORD1(v19) & 0x4000000) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 34) & 2) != 0 || (*(_BYTE *)(a1 + 34) & 7) == 4 )
    {
      v16 = *(_QWORD *)(a1 + 16) >> 3;
      if ( (*(_QWORD *)(a1 + 16) & 0x400LL) != 0 )
      {
        LOBYTE(v16) = *(_QWORD *)(a1 + 16) >> 11;
      }
      IsFreeZeroPfnCold = v16 & 1;
    }
    else
    {
      IsFreeZeroPfnCold = MiIsFreeZeroPfnCold(a1);
    }
    v13 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v18);
    if ( (v13 & 0x400) != 0 )
    {
      v14 = IsFreeZeroPfnCold != 0 ? 0x800 : 0;
      v15 = v13 & 0xFFFFFFFFFFFFF7FFuLL;
    }
    else
    {
      v14 = IsFreeZeroPfnCold != 0 ? 8 : 0;
      v15 = v13 & 0xFFFFFFFFFFFFFFF7uLL;
    }
    *(_QWORD *)&v18 = v15 | v14;
  }
  v7 = a1 - (_QWORD)&v17;
  result = &v17;
  do
  {
    *(_QWORD *)((char *)result + v7) = *(_QWORD *)result;
    result = (__int128 *)((char *)result + 8);
    --v3;
  }
  while ( v3 );
  return result;
}
