/*
 * XREFs of Menus::GetMenuStateByCommand
 * Callers:
 *     ?GetSysMenuItemState@Menus@@YAIPEAUtagWND@@I@Z
 *     Menus::AccelerateMenu
 *     Menus::FindTopLevelMenuIndex
 * Callees:
 *     ??1UMenuTraversal@Menus@@QEAA@XZ
 *     Menus::GetMenuStateByCommandWorker
 */

__int64 __fastcall Menus::GetMenuStateByCommand(__int64 a1, unsigned int a2)
{
  unsigned int MenuStateByCommandWorker; // ebx
  PRTL_DYNAMIC_HASH_TABLE HashTable[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)HashTable = 0LL;
  RtlCreateHashTable(HashTable, 0, 0);
  if ( HashTable[0] )
  {
    MenuStateByCommandWorker = Menus::GetMenuStateByCommandWorker(a1, a2, HashTable);
  }
  else
  {
    MenuStateByCommandWorker = -1;
  }
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
  return MenuStateByCommandWorker;
}
