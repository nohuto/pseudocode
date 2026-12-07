/*
 * XREFs of IoRemoveLinkShareAccessEx
 * Callers:
 *     IoRemoveLinkShareAccess
 *     IoRemoveShareAccess
 *     RawCleanup
 * Callees:
 *     <none>
 */

void IoRemoveLinkShareAccessEx(
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PLINK_SHARE_ACCESS LinkShareAccess,
        ULONG IoShareAccessFlags)
{
  _DWORD *FileObjectExtension; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  if ( (!FileObjectExtension || (*FileObjectExtension & 1) == 0)
    && (FileObject->ReadAccess || FileObject->WriteAccess || FileObject->DeleteAccess) )
  {
    --ShareAccess->OpenCount;
    if ( FileObject->ReadAccess )
    {
      --ShareAccess->Readers;
    }
    if ( FileObject->WriteAccess )
    {
      --ShareAccess->Writers;
    }
    if ( FileObject->SharedRead )
    {
      --ShareAccess->SharedRead;
    }
    if ( FileObject->SharedWrite )
    {
      --ShareAccess->SharedWrite;
    }
    if ( FileObject->DeleteAccess )
    {
      --ShareAccess->Deleters;
    }
    if ( FileObject->SharedDelete )
    {
      --ShareAccess->SharedDelete;
    }
    if ( LinkShareAccess )
    {
      --LinkShareAccess->OpenCount;
      if ( (IoShareAccessFlags & 0x80u) == 0 && FileObject->DeleteAccess )
      {
        --LinkShareAccess->Deleters;
      }
      if ( FileObject->SharedDelete )
      {
        --LinkShareAccess->SharedDelete;
      }
    }
  }
}
