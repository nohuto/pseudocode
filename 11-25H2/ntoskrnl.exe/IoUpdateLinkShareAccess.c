/*
 * XREFs of IoUpdateLinkShareAccess
 * Callers:
 *     <none>
 * Callees:
 *     IoUpdateLinkShareAccessEx
 */

void IoUpdateLinkShareAccess(PFILE_OBJECT FileObject, PSHARE_ACCESS ShareAccess, PLINK_SHARE_ACCESS LinkShareAccess)
{
  IoUpdateLinkShareAccessEx(FileObject, ShareAccess, LinkShareAccess, 0);
}
