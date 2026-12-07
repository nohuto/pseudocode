/*
 * XREFs of Menus::FindSystemMinimizeItem
 * Callers:
 *     ?RestoreSystemMinimizeState@Menus@@YAXPEAUtagWND@@@Z
 *     Menus::SetItemState
 * Callees:
 *     ??1UMenuTraversal@Menus@@QEAA@XZ
 *     Menus::FindSystemMinimizeItemWorker
 */

__int64 __fastcall Menus::FindSystemMinimizeItem(__int64 a1, __int64 *a2)
{
  __int64 SystemMinimizeItemWorker; // rbx
  PRTL_DYNAMIC_HASH_TABLE v6[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = 0LL;
  RtlCreateHashTable(v6, 0, 0);
  SystemMinimizeItemWorker = 0LL;
  if ( v6[0] )
  {
    SystemMinimizeItemWorker = Menus::FindSystemMinimizeItemWorker(a1, 25, a2, v6);
  }
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)v6);
  return SystemMinimizeItemWorker;
}
