/*
 * XREFs of MiStoreGetVadForAddress
 * Callers:
 *     MmStoreDecommitVirtualMemory
 *     MmStoreIsVirtualAddressPoisoned
 * Callees:
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

struct _LIST_ENTRY *__fastcall MiStoreGetVadForAddress(unsigned __int64 a1)
{
  struct _LIST_ENTRY *Address; // rbx
  unsigned __int8 v3; // r11

  MiLockVadTree(0);
  Address = MiLocateAddress(a1);
  MiUnlockVadTree(0, v3);
  return Address;
}
