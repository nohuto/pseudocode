/*
 * XREFs of AlpcpReleaseViewAttribute
 * Callers:
 *     AlpcpReleaseAttributes
 *     AlpcpReleaseMessageAttributesOnCancel
 * Callees:
 *     AlpcpDeleteView
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockBlob
 */

__int64 __fastcall AlpcpReleaseViewAttribute(ULONG_PTR BugCheckParameter2, int a2)
{
  ULONG_PTR v4; // rcx

  AlpcpLockForCachedReferenceBlob(*(_QWORD *)(BugCheckParameter2 + 16));
  v4 = *(_QWORD *)(BugCheckParameter2 + 16);
  --*(_DWORD *)(BugCheckParameter2 + 76);
  AlpcpUnlockBlob(v4);
  if ( a2 )
  {
    AlpcpDeleteView((_QWORD *)BugCheckParameter2);
  }
  return AlpcpDereferenceBlobEx(BugCheckParameter2);
}
