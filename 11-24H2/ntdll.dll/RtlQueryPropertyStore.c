/*
 * XREFs of RtlQueryPropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS RtlQueryPropertyStore(ULONG_PTR Key, PULONG_PTR Context)
{
  NTSTATUS v4; // ebx
  _QWORD *v5; // rax

  RtlAcquireSRWLockShared(&RtlpPropStoreLock);
  v4 = 0;
  if ( RtlpPropStoreEntries
    && (v5 = bsearch(
               (const void *)Key,
               RtlpPropStoreEntries,
               (unsigned int)RtlpPropStoreEntriesActiveCount,
               0x18uLL,
               (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry)) != 0LL )
  {
    *Context = v5[2];
  }
  else
  {
    v4 = STATUS_NOT_FOUND;
  }
  RtlReleaseSRWLockShared(&RtlpPropStoreLock);
  return v4;
}
