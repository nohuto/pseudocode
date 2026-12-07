/*
 * XREFs of MiIsDriverPage
 * Callers:
 *     MiAddWorkingSetEntries
 *     MiCompleteProtoPteFault
 *     MiProbeLeafPteAccess
 *     MiRemoveWsle
 *     MiRemoveWsleList
 * Callees:
 *     MiImageContainsVa
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

__int64 *__fastcall MiIsDriverPage(__int64 a1, int a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 *DataTableEntryByAddress; // rbx
  char v6; // r11

  v3 = a1 << 25 >> 16;
  MmLockLoadedModuleListShared();
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(v3);
  if ( !DataTableEntryByAddress && a2 )
  {
    for ( DataTableEntryByAddress = (__int64 *)qword_140E2DA08;
          DataTableEntryByAddress != &qword_140E2DA08;
          DataTableEntryByAddress = (__int64 *)*DataTableEntryByAddress )
    {
      if ( MiImageContainsVa((__int64)DataTableEntryByAddress, v3) )
      {
        goto LABEL_2;
      }
    }
    DataTableEntryByAddress = 0LL;
  }
LABEL_2:
  LOBYTE(v4) = v6;
  MmUnlockLoadedModuleListShared(v4);
  return DataTableEntryByAddress;
}
