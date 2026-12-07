/*
 * XREFs of RtlIsPartialPlaceholderFileInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlIsPartialPlaceholderFileInfo(
        PVOID InfoBuffer,
        FILE_INFORMATION_CLASS InfoClass,
        PBOOLEAN IsPartialPlaceholder)
{
  bool v3; // zf
  int v4; // eax
  NTSTATUS result; // eax

  if ( InfoClass <= FileStatInformation )
  {
    if ( InfoClass == FileStatInformation )
    {
      goto LABEL_22;
    }
    if ( InfoClass != FileFullDirectoryInformation && InfoClass != FileBothDirectoryInformation )
    {
      if ( InfoClass == FileAttributeTagInformation )
      {
        v4 = *(_DWORD *)InfoBuffer;
LABEL_23:
        *IsPartialPlaceholder = (v4 & 0x440000) != 0;
        return 0;
      }
      if ( InfoClass != FileIdBothDirectoryInformation && InfoClass != FileIdFullDirectoryInformation )
      {
        if ( InfoClass != FileIdExtdDirectoryInformation )
        {
          v3 = InfoClass == FileIdExtdBothDirectoryInformation;
          goto LABEL_18;
        }
LABEL_22:
        v4 = *((_DWORD *)InfoBuffer + 14);
        goto LABEL_23;
      }
    }
    v4 = *((_DWORD *)InfoBuffer + 14);
    goto LABEL_23;
  }
  if ( InfoClass == FileStatLxInformation
    || InfoClass == (FileMaximumInformation|FileDirectoryInformation)
    || InfoClass == (FileMaximumInformation|FileFullDirectoryInformation)
    || InfoClass == (FileMaximumInformation|FileBothDirectoryInformation)
    || InfoClass == (FileDispositionInformationEx|FileModeInformation) )
  {
    goto LABEL_22;
  }
  v3 = InfoClass == (FileRenameInformationEx|FileModeInformation);
LABEL_18:
  if ( v3 )
  {
    goto LABEL_22;
  }
  result = STATUS_NOT_SUPPORTED;
  if ( InfoClass >= (FileStatInformation|FileModeInformation) )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  return result;
}
