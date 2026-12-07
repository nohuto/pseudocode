/*
 * XREFs of RtlInsertInvertedFunctionTable
 * Callers:
 *     MiUpdateDriverLoadInProgress
 * Callees:
 *     MmLockLoadedModuleListExclusive
 *     MmUnlockLoadedModuleListExclusive
 *     RtlImageDirectoryEntryToData
 *     RtlpInsertInvertedFunctionTableEntry
 */

void __fastcall RtlInsertInvertedFunctionTable(void *a1, int a2)
{
  PVOID v4; // rsi
  unsigned int v5; // ebx
  unsigned __int8 v6; // di
  __int64 v7; // rcx
  ULONG v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0;
  v4 = RtlImageDirectoryEntryToData(a1, 1u, 3u, &v8);
  v5 = v4 != 0LL ? v8 : 0;
  v6 = MmLockLoadedModuleListExclusive();
  RtlpInsertInvertedFunctionTableEntry(v7, (unsigned __int64)a1, (__int64)v4, a2, v5);
  MmUnlockLoadedModuleListExclusive(v6);
}
