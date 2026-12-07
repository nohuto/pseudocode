/*
 * XREFs of CmSiAllocateMemory
 * Callers:
 *     CmpGetCompleteFileName
 *     CmpHiveCachePopulateHiveEntry
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpInitHiveFromFile
 *     CmpQueryFileSecurityDescriptor
 *     CmpVolumeContextCreate
 *     HvpViewMapCreateView
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CmSiAllocateMemory(SIZE_T NumberOfBytes, ULONG Tag)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, Tag);
}
