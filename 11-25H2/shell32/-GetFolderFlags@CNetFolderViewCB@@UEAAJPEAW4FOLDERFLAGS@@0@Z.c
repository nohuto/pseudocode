/*
 * XREFs of ?GetFolderFlags@CNetFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x18048B3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolderViewCB::GetFolderFlags(CNetFolderViewCB *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_USESEARCHFOLDER;
  return 0LL;
}
