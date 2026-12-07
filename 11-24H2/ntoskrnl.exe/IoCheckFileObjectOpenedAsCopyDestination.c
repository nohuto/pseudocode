/*
 * XREFs of IoCheckFileObjectOpenedAsCopyDestination
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN IoCheckFileObjectOpenedAsCopyDestination(PFILE_OBJECT FileObject)
{
  _DWORD *FileObjectExtension; // rax
  BOOLEAN v2; // cl

  FileObjectExtension = FileObject->FileObjectExtension;
  v2 = 0;
  if ( FileObjectExtension )
  {
    return (*FileObjectExtension & 0x40) != 0;
  }
  return v2;
}
