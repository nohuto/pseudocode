/*
 * XREFs of MmMarkImageForHiberPhase
 * Callers:
 *     MiMarkHiberProtectedImages
 *     PoSetHiberRange
 * Callees:
 *     MiMarkHotPatchesForHiberPhase
 *     MiMarkNonPagedHiberPhasePages
 *     MmFindDataTableEntryByAddress
 *     MmGetLoadedModuleImageAdditionalTablesAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

__int64 __fastcall MmMarkImageForHiberPhase(unsigned __int64 a1)
{
  __int64 *DataTableEntryByAddress; // rdi
  unsigned __int8 v3; // r11
  unsigned __int64 LoadedModuleImageAdditionalTablesAddress; // rbx
  __int64 result; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  MmLockLoadedModuleListShared();
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
  MmUnlockLoadedModuleListShared(v3);
  LoadedModuleImageAdditionalTablesAddress = MmGetLoadedModuleImageAdditionalTablesAddress(
                                               (__int64)DataTableEntryByAddress,
                                               &v6);
  result = MiMarkNonPagedHiberPhasePages(
             DataTableEntryByAddress[6],
             DataTableEntryByAddress[6] + (unsigned int)(*((_DWORD *)DataTableEntryByAddress + 16) - 1),
             0);
  if ( v6 )
  {
    MiMarkNonPagedHiberPhasePages(
      LoadedModuleImageAdditionalTablesAddress,
      LoadedModuleImageAdditionalTablesAddress + (unsigned int)(v6 - 1),
      0);
    return MiMarkHotPatchesForHiberPhase((__int64)DataTableEntryByAddress);
  }
  return result;
}
