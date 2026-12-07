/*
 * XREFs of AlpcpDeleteView
 * Callers:
 *     AlpcpCaptureViewAttribute
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpReleaseViewAttribute
 *     NtAlpcCreateSectionView
 *     NtAlpcDeleteSectionView
 * Callees:
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 */

char __fastcall AlpcpDeleteView(_QWORD *BugCheckParameter2)
{
  if ( !AlpcpDeleteBlob(BugCheckParameter2) )
  {
    return 0;
  }
  AlpcpDereferenceBlobEx((ULONG_PTR)BugCheckParameter2);
  return 1;
}
