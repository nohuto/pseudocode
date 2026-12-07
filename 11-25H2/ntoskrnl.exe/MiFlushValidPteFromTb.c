/*
 * XREFs of MiFlushValidPteFromTb
 * Callers:
 *     MiTransformValidPteUsingAccessedBit
 * Callees:
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertRecursiveTbFlushEntries
 *     MiReleaseProcessorFlushList
 *     MiVaToFlushVm
 */

__int64 *__fastcall MiFlushValidPteFromTb(unsigned __int64 a1, char a2, int a3, int a4)
{
  unsigned __int64 LeafVa; // rax
  char *v9; // rdi
  __int64 *ProcessorFlushList; // rbp
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8

  LeafVa = MiGetLeafVa(a1);
  v9 = MiVaToFlushVm(LeafVa);
  ProcessorFlushList = MiGetProcessorFlushList();
  MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v9, *((_DWORD *)ProcessorFlushList + 3), 8, a3);
  if ( a2 < 0 )
  {
    MiInsertLargeTbFlushEntry(v11, a4, a1);
  }
  else
  {
    MiInsertRecursiveTbFlushEntries(v11, a4, a1);
  }
  MiFlushTbList(ProcessorFlushList, v12, v13);
  return MiReleaseProcessorFlushList();
}
