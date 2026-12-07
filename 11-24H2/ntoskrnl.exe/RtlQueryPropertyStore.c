/*
 * XREFs of RtlQueryPropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     RtlpAcquirePropStoreLockShared
 *     RtlpReleasePropStoreLockShared
 */

NTSTATUS RtlQueryPropertyStore(ULONG_PTR Key, PULONG_PTR Context)
{
  NTSTATUS v4; // ebx
  unsigned __int8 v5; // di
  _QWORD *v6; // rax

  v4 = 0;
  v5 = RtlpAcquirePropStoreLockShared(&RtlpPropStoreLock);
  if ( RtlpPropStoreEntries
    && (v6 = bsearch(
               (const void *)Key,
               RtlpPropStoreEntries,
               (unsigned int)RtlpPropStoreEntriesActiveCount,
               0x18uLL,
               RtlpComparePropertyEntry)) != 0LL )
  {
    *Context = v6[2];
  }
  else
  {
    v4 = STATUS_NOT_FOUND;
  }
  RtlpReleasePropStoreLockShared(&RtlpPropStoreLock, v5);
  return v4;
}
