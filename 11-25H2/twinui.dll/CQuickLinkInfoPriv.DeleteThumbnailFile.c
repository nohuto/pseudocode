/*
 * XREFs of ?DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CQuickLinkInfoPriv::DeleteThumbnailFile(CQuickLinkInfoPriv *this)
{
  const WCHAR *v1; // rcx

  v1 = (const WCHAR *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    DeleteFileW(v1);
  }
}
