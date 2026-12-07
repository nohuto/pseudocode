/*
 * XREFs of IoSetShareAccessEx
 * Callers:
 *     <none>
 * Callees:
 *     IoSetLinkShareAccess
 */

void __stdcall IoSetShareAccessEx(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PBOOLEAN WritePermission)
{
  ULONG IoShareAccessFlags; // eax

  if ( !WritePermission || *WritePermission )
  {
    IoShareAccessFlags = 0;
  }
  else
  {
    IoShareAccessFlags = 0x80000000;
  }
  IoSetLinkShareAccess(DesiredAccess, DesiredShareAccess, FileObject, ShareAccess, 0LL, IoShareAccessFlags);
}
