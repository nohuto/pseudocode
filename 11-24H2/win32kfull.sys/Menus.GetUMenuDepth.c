/*
 * XREFs of Menus::GetUMenuDepth
 * Callers:
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     ??1UMenuTraversal@Menus@@QEAA@XZ
 *     Menus::GetUMenuDepthWorker
 */

__int64 __fastcall Menus::GetUMenuDepth(__int64 a1)
{
  unsigned int UMenuDepthWorker; // ebx
  PRTL_DYNAMIC_HASH_TABLE HashTable[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)HashTable = 0LL;
  RtlCreateHashTable(HashTable, 0, 0);
  if ( HashTable[0] )
  {
    UMenuDepthWorker = Menus::GetUMenuDepthWorker(a1, 25, HashTable);
  }
  else
  {
    UMenuDepthWorker = 25;
  }
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
  return UMenuDepthWorker;
}
