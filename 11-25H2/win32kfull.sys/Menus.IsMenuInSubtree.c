/*
 * XREFs of Menus::IsMenuInSubtree
 * Callers:
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     ??1UMenuTraversal@Menus@@QEAA@XZ
 *     Menus::IsMenuInSubtreeWorker
 */

char __fastcall Menus::IsMenuInSubtree(__int64 a1, __int64 a2)
{
  char IsMenuInSubtreeWorker; // bl
  PRTL_DYNAMIC_HASH_TABLE HashTable[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)HashTable = 0LL;
  RtlCreateHashTable(HashTable, 0, 0);
  if ( HashTable[0] )
  {
    IsMenuInSubtreeWorker = Menus::IsMenuInSubtreeWorker(a1, a2, HashTable);
  }
  else
  {
    IsMenuInSubtreeWorker = 1;
  }
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
  return IsMenuInSubtreeWorker;
}
