/*
 * XREFs of IoGetOplockKeyContextEx
 * Callers:
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockStoreKeyForDeleteOperation
 * Callees:
 *     <none>
 */

POPLOCK_KEY_CONTEXT IoGetOplockKeyContextEx(PFILE_OBJECT FileObject)
{
  _QWORD *FileObjectExtension; // rcx
  __int64 v2; // rcx
  POPLOCK_KEY_CONTEXT result; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  if ( !FileObjectExtension )
  {
    return 0LL;
  }
  v2 = FileObjectExtension[7];
  if ( !v2 )
  {
    return 0LL;
  }
  result = 0LL;
  if ( (*(_BYTE *)(v2 + 2) & 3) != 0 )
  {
    return (POPLOCK_KEY_CONTEXT)v2;
  }
  return result;
}
