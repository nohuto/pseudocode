/*
 * XREFs of RtlInsertInvertedFunctionTable
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpInitializeProcess
 *     LdrpProcessMappedModule
 * Callees:
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlImageDirectoryEntryToData
 *     RtlpInsertInvertedFunctionTableEntry
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlInsertInvertedFunctionTable(void *a1, int a2)
{
  PVOID v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  ULONG v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  v4 = RtlImageDirectoryEntryToData(a1, 1u, 3u, &v9);
  v5 = v4 != 0LL ? v9 : 0;
  RtlAcquireSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
  LdrProtectMrdata(0, v6);
  RtlpInsertInvertedFunctionTableEntry(v7, (unsigned __int64)a1, (__int64)v4, a2, v5);
  LdrProtectMrdata(1, v8);
  RtlReleaseSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
}
