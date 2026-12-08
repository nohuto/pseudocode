/*
 * XREFs of MiUnlockWsle
 * Callers:
 *     MiDecommitAddToList
 *     MiTerminateWsle
 *     MiUnlockVa
 *     MmUnmapViewInSystemCache
 * Callees:
 *     KeYieldProcessorEx
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiGetWsleContents
 *     MiReturnCommit
 *     MiSetVaAgeList
 *     MiUnlockPageTableCharges
 */

__int64 __fastcall MiUnlockWsle(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int EffectivePagePriorityThread; // eax
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // r9
  __int64 ContainingPageTable; // rax
  __int64 v13; // rbx
  int v14; // ebp
  int v15; // [rsp+58h] [rbp+20h] BYREF

  if ( *(__int64 *)(a3 + 40) < 0 && (*(_DWORD *)(a3 + 16) & 0x400LL) != 0 && (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
  {
    v13 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a3 + 40) >> 43) & 0x3FFLL));
    MiReturnCommit(v13, 1uLL, 0);
    _InterlockedDecrement64((volatile signed __int64 *)(v13 + 19632));
  }
  if ( a4 )
  {
    MiGetWsleContents(a1, a2);
    if ( *(__int64 *)(a3 + 40) >= 0 )
    {
      v15 = 0;
      v14 = 1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v15);
        }
        while ( *(__int64 *)(a3 + 24) < 0 );
      }
      *(_QWORD *)(a3 + 24) |= 0x4000000000000000uLL;
    }
    else
    {
      v14 = 0;
    }
    a4 = MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED(
           (volatile signed __int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
           CLFS_LSN_NULL_EXT,
           0);
    if ( v14 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
    v10 = v9;
    if ( EffectivePagePriorityThread < 5 )
    {
      v10 = 7;
    }
    MiSetVaAgeList(a1, a2, 1u, v10);
  }
  if ( a2 < 0xFFFF800000000000uLL )
  {
    if ( *(__int64 *)(a3 + 40) < 0 )
    {
      MiUnlockPageTableCharges(48 * (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
    }
    ContainingPageTable = MiGetContainingPageTable(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    MiUnlockPageTableCharges(48 * ContainingPageTable - 0x220000000000LL, 2);
  }
  return a4;
}
