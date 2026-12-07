/*
 * XREFs of RtlRemovePropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     memmove
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlpReleasePropStoreLockExclusive
 */

NTSTATUS RtlRemovePropertyStore(ULONG_PTR Key, PULONG_PTR Context)
{
  NTSTATUS v4; // edi
  unsigned __int8 v5; // si
  unsigned __int64 *v6; // rax
  unsigned int v7; // ebx

  v4 = 0;
  v5 = RtlpAcquirePropStoreLockExclusive(&RtlpPropStoreLock);
  if ( RtlpPropStoreEntries
    && (v6 = (unsigned __int64 *)bsearch(
                                   (const void *)Key,
                                   RtlpPropStoreEntries,
                                   (unsigned int)RtlpPropStoreEntriesActiveCount,
                                   0x18uLL,
                                   RtlpComparePropertyEntry)) != 0LL )
  {
    v7 = RtlpPropStoreEntriesActiveCount;
    *Context = v6[2];
    memmove(v6, v6 + 3, 24 * (v7 - 0xAAAAAAAAAAAAAAABuLL * (((char *)v6 - (_BYTE *)RtlpPropStoreEntries) >> 3)) - 24);
    LODWORD(RtlpPropStoreEntriesActiveCount) = v7 - 1;
  }
  else
  {
    v4 = STATUS_NOT_FOUND;
  }
  RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v5);
  return v4;
}
