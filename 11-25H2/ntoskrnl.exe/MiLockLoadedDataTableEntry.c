/*
 * XREFs of MiLockLoadedDataTableEntry
 * Callers:
 *     KasaniGetModuleFromAddress
 *     LdrpKrnGetDataTableEntry
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MmDiscardDriverSection
 *     MmLockLoadedDataTableEntry
 *     MmLockLoadedDataTableEntryShared
 *     MmVerifyCallbackFunctionCheckFlags
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     MiAcquireLoadLock
 *     MiLockLoaderEntry
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLockShared
 */

__int64 *__fastcall MiLockLoadedDataTableEntry(unsigned __int64 a1, int a2)
{
  __int64 *DataTableEntryByAddress; // rax
  struct _KTHREAD *v5; // r11
  __int64 *v6; // rbx

  MiAcquireLoadLock(0);
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
  v6 = DataTableEntryByAddress;
  if ( DataTableEntryByAddress )
  {
    MiLockLoaderEntry((__int64)DataTableEntryByAddress, a2 == 0 ? 2 : 0);
    return v6;
  }
  else
  {
    MmReleaseLoadLockShared(v5);
    return 0LL;
  }
}
