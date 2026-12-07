/*
 * XREFs of ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 * Callers:
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     IoReadPartitionTable
 *     IoWritePartitionTable
 * Callees:
 *     ExAllocatePoolWithTag
 */

PVOID __fastcall SC_ENV::Allocate(SIZE_T NumberOfBytes, __int64 a2, __int64 a3, char a4)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(4 * (a4 & 1) + 512), NumberOfBytes, 'TPoI');
}
