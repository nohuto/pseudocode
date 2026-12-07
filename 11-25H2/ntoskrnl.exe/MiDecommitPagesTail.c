/*
 * XREFs of MiDecommitPagesTail
 * Callers:
 *     MiDecommitPages
 *     MiDeleteEmptyPageTableTail
 *     MiDeleteVaDirect
 *     MiDeleteVaTail
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     MiDecayPfnFullyInitialized
 *     MiDecommitFreePagesTail
 *     MiFlushGraphicsPtes
 *     MiFlushTbList
 *     MiReducePteUseCount
 *     MiReleaseProcessorFlushList
 *     MiRemoveWsleList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiDecommitPagesTail(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdi
  ULONG_PTR v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v2 = *(unsigned int *)(a1 + 112);
  if ( (_DWORD)v2 )
  {
    a2 = *(_QWORD *)(a1 + 88) - 8LL;
    if ( (a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL) && (unsigned int)MiReducePteUseCount(a1, a2, v2) )
    {
      *(_DWORD *)(a1 + 132) = 1;
    }
    *(_DWORD *)(a1 + 112) = 0;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    MiFlushTbList(*(_QWORD *)(a1 + 16), a2, v2);
    if ( *(_DWORD *)(a1 + 136) )
    {
      v7 = *(_QWORD *)(a1 + 216);
      if ( v7 )
      {
        MiFlushGraphicsPtes(*(_QWORD *)(a1 + 208), v7);
        *(_QWORD *)(a1 + 208) = 0LL;
        *(_QWORD *)(a1 + 216) = 0LL;
      }
    }
    MiDecommitFreePagesTail(a1);
    if ( *(_DWORD *)(v4 + 16488) )
    {
      if ( (*(_DWORD *)(a1 + 160) & 0x100) == 0 )
      {
        MiRemoveWsleList(*(_QWORD *)(a1 + 32), v4);
      }
      *(_DWORD *)(v4 + 16488) = 0;
    }
    *(_DWORD *)(v4 + 12376) = 0;
    MiReleaseProcessorFlushList();
    v5 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v5 )
    {
      MiDecayPfnFullyInitialized(v5, 1);
      *(_QWORD *)(a1 + 120) = 0LL;
    }
  }
  if ( *(_BYTE *)(a1 + 44) != 17 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( v6 )
    {
      MiUnlockPageTable(*(_QWORD *)(a1 + 32), v6);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    LOBYTE(v6) = *(_BYTE *)(a1 + 44);
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 32), v6);
    *(_BYTE *)(a1 + 44) = 17;
  }
}
