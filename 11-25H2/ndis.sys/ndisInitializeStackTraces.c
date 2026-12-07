/*
 * XREFs of ?ndisInitializeStackTraces@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void ndisInitializeStackTraces(void)
{
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  HashTable = &::HashTable;
  KeInitializeSpinLock(&ndisStackTraces);
  unk_1401247EB = 4;
  dword_140124818 = 0;
  unk_1401247E9 = 0;
  unk_1401247E8 = RtlCreateHashTable(&HashTable, 0, 0);
}
