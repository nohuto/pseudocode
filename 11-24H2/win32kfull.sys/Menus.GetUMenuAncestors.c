/*
 * XREFs of Menus::GetUMenuAncestors
 * Callers:
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     ??1UMenuTraversal@Menus@@QEAA@XZ
 *     Menus::GetUMenuAncestorsWorker
 */

__int64 __fastcall Menus::GetUMenuAncestors(__int64 a1)
{
  unsigned int UMenuAncestorsWorker; // ebx
  PRTL_DYNAMIC_HASH_TABLE HashTable[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)HashTable = 0LL;
  RtlCreateHashTable(HashTable, 0, 0);
  if ( HashTable[0] )
  {
    UMenuAncestorsWorker = Menus::GetUMenuAncestorsWorker(a1, 25, HashTable);
  }
  else
  {
    UMenuAncestorsWorker = 25;
  }
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
  return UMenuAncestorsWorker;
}
