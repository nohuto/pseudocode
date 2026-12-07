/*
 * XREFs of IoGetInitiatorProcess
 * Callers:
 *     IoIsInitiator32bitProcess
 *     IopCheckInitiatorHint
 * Callees:
 *     <none>
 */

PEPROCESS IoGetInitiatorProcess(PFILE_OBJECT FileObject)
{
  _QWORD *FileObjectExtension; // rax
  __int64 v2; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  if ( FileObjectExtension && (v2 = FileObjectExtension[2]) != 0 )
  {
    return *(PEPROCESS *)(v2 + 8);
  }
  else
  {
    return 0LL;
  }
}
