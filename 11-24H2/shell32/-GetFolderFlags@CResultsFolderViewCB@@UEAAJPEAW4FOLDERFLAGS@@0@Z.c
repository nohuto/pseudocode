/*
 * XREFs of ?GetFolderFlags@CResultsFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180420160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolderViewCB::GetFolderFlags(
        CResultsFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a3 = FWF_NOENUMREFRESH;
  *a2 = FWF_NOENUMREFRESH;
  return 0LL;
}
