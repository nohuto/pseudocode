/*
 * XREFs of ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ
 */

__int64 __fastcall CNetFolderViewCB::_OnDefViewMode(CNetFolderViewCB *this, __int64 a2, enum FOLDERVIEWMODE *a3)
{
  *a3 = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? FVM_DETAILS : FVM_TILE;
  return 0LL;
}
