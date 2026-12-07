/*
 * XREFs of IoRemoveLinkShareAccess
 * Callers:
 *     <none>
 * Callees:
 *     IoRemoveLinkShareAccessEx
 */

void IoRemoveLinkShareAccess(PFILE_OBJECT FileObject, PSHARE_ACCESS ShareAccess, PLINK_SHARE_ACCESS LinkShareAccess)
{
  IoRemoveLinkShareAccessEx(FileObject, ShareAccess, LinkShareAccess, 0);
}
