/*
 * XREFs of IoCheckLinkShareAccess
 * Callers:
 *     FsRtlpCheckSharingAgainstOplockOwner
 *     IoCheckShareAccess
 *     IoCheckShareAccessEx
 *     RawCreate
 * Callees:
 *     <none>
 */

NTSTATUS IoCheckLinkShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PLINK_SHARE_ACCESS LinkShareAccess,
        ULONG IoShareAccessFlags)
{
  BOOLEAN v7; // di
  BOOLEAN v8; // si
  ACCESS_MASK v9; // r10d
  BOOLEAN v10; // r9
  BOOLEAN v11; // r12
  BOOLEAN v12; // r13
  BOOLEAN v13; // bp
  _DWORD *FileObjectExtension; // rax
  bool v15; // al
  bool v16; // zf
  char v18; // al

  v7 = (DesiredAccess & 0x21) != 0;
  v8 = (DesiredAccess & 6) != 0;
  v9 = DesiredAccess & 0x10000;
  v10 = (DesiredAccess & 0x10000) != 0;
  if ( !ShareAccess
    && ((IoShareAccessFlags & 0xC) != 0xC
     || (IoShareAccessFlags & 0x10) == 0 && (!LinkShareAccess || (IoShareAccessFlags & 0x40) != 0)) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (IoShareAccessFlags & 2) == 0 )
  {
    FileObject->ReadAccess = v7;
    FileObject->WriteAccess = v8;
    FileObject->DeleteAccess = v10;
  }
  if ( (DesiredAccess & 0x21) == 0 && (DesiredAccess & 6) == 0 && !v9 && (IoShareAccessFlags & 0x20) == 0 )
  {
    return 0;
  }
  v11 = (DesiredShareAccess & 2) != 0;
  v12 = (DesiredShareAccess & 4) != 0;
  v13 = DesiredShareAccess & 1;
  if ( (IoShareAccessFlags & 0x80000000) != 0 )
  {
    v18 = DesiredShareAccess & 1;
    if ( !v13 )
    {
      v18 = 1;
    }
    v13 = v18;
  }
  if ( (IoShareAccessFlags & 2) == 0 )
  {
    FileObject->SharedRead = v13;
    FileObject->SharedWrite = v11;
    FileObject->SharedDelete = v12;
  }
  if ( FileObject )
  {
    FileObjectExtension = FileObject->FileObjectExtension;
    if ( FileObjectExtension )
    {
      if ( (*FileObjectExtension & 1) != 0 )
      {
        return 0;
      }
    }
  }
  v15 = 0;
  if ( (IoShareAccessFlags & 4) == 0 )
  {
    v15 = (DesiredAccess & 0x21) != 0 && ShareAccess->SharedRead < ShareAccess->OpenCount
       || ShareAccess->Readers && !v13;
  }
  if ( (IoShareAccessFlags & 8) == 0 && !v15 )
  {
    v15 = (DesiredAccess & 6) != 0 && ShareAccess->SharedWrite < ShareAccess->OpenCount
       || ShareAccess->Writers && (DesiredShareAccess & 2) == 0;
  }
  if ( (IoShareAccessFlags & 0x10) != 0 )
  {
    if ( !v15 )
    {
LABEL_28:
      if ( (IoShareAccessFlags & 1) != 0 )
      {
        ++ShareAccess->OpenCount;
        ShareAccess->Readers += v7;
        ShareAccess->Writers += v8;
        ShareAccess->SharedRead += v13;
        ShareAccess->SharedWrite += v11;
        ShareAccess->SharedDelete += v12;
        ShareAccess->Deleters += v10;
        if ( LinkShareAccess )
        {
          ++LinkShareAccess->OpenCount;
          if ( (IoShareAccessFlags & 0x80u) == 0 )
          {
            LinkShareAccess->Deleters += v10;
          }
          LinkShareAccess->SharedDelete += v12;
        }
      }
      return 0;
    }
    return STATUS_SHARING_VIOLATION;
  }
  if ( v15 )
  {
    return STATUS_SHARING_VIOLATION;
  }
  if ( !LinkShareAccess || (IoShareAccessFlags & 0x40) != 0 )
  {
    if ( v9 && ShareAccess->SharedDelete < ShareAccess->OpenCount )
    {
      return STATUS_SHARING_VIOLATION;
    }
    v16 = ShareAccess->Deleters == 0;
  }
  else
  {
    if ( v9 && LinkShareAccess->SharedDelete < LinkShareAccess->OpenCount )
    {
      return STATUS_SHARING_VIOLATION;
    }
    v16 = LinkShareAccess->Deleters == 0;
  }
  if ( v16 || (DesiredShareAccess & 4) != 0 )
  {
    goto LABEL_28;
  }
  return STATUS_SHARING_VIOLATION;
}
