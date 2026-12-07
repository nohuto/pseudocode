/*
 * XREFs of MiDecommitHandleValidPte
 * Callers:
 *     MiDeleteEmptyPageTableWorker
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     MiDecommitAddToList
 *     MiDecommitLargePte
 *     MiGetProcessorFlushList
 *     MiReturnPagedPoolLockCharge
 */

void __fastcall MiDecommitHandleValidPte(__int64 a1, unsigned __int64 a2)
{
  char v2; // bl
  int v4; // esi
  __int64 *ProcessorFlushList; // rax
  __int64 v6; // r8
  BOOL v7; // ecx
  __int64 v8; // rcx

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 156) & 8) != 0 )
  {
    MiReturnPagedPoolLockCharge(a1, a2);
  }
  else
  {
    v4 = 0;
    if ( !*(_QWORD *)(a1 + 16) )
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      v6 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 16) = ProcessorFlushList;
      *((_DWORD *)ProcessorFlushList + 4) = 0;
      *((_DWORD *)ProcessorFlushList + 5) = 1;
      *ProcessorFlushList = v6;
      *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v6 + 184) & 0x800) != 0;
      if ( (*(_DWORD *)(v6 + 184) & 0xF) != 0
        || (struct _LIST_ENTRY **)v6 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
      {
        v7 = (*(_DWORD *)(v6 + 184) & 0xF) == 0;
      }
      else
      {
        *((_DWORD *)ProcessorFlushList + 4) |= 9u;
        v7 = 0;
      }
      *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
      *((_DWORD *)ProcessorFlushList + 2) = v7;
      *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
      *((_DWORD *)ProcessorFlushList + 7) = 0;
      ProcessorFlushList[4] = 0LL;
      ProcessorFlushList[5] = 0LL;
    }
    if ( (v2 >= 0 || !*(_DWORD *)(a1 + 96)) && (*(_QWORD *)(a1 + 192) == 1LL || *(_DWORD *)(a1 + 96)) )
    {
      LOBYTE(v4) = *(_DWORD *)(a1 + 96) != 0;
      ++v4;
    }
    if ( *(_DWORD *)(a1 + 136) )
    {
      if ( v4 == 2 )
      {
        goto LABEL_8;
      }
      v8 = *(_QWORD *)(a1 + 208);
      if ( !v8 )
      {
        v8 = *(_QWORD *)(a1 + 88);
        *(_QWORD *)(a1 + 208) = v8;
      }
      *(_QWORD *)(a1 + 216) = (*(_QWORD *)(a1 + 88) + 8LL * *(_QWORD *)(a1 + 192) - v8) >> 3;
    }
    if ( v4 )
    {
LABEL_8:
      MiDecommitAddToList(a1, *(_QWORD *)(a1 + 56));
      return;
    }
    MiDecommitLargePte(a1);
  }
}
