/*
 * XREFs of RtlCompareExchangePropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     qsort
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlpReleasePropStoreLockExclusive
 */

NTSTATUS RtlCompareExchangePropertyStore(ULONG_PTR Key, PULONG_PTR Comperand, PULONG_PTR Exchange, PULONG_PTR Context)
{
  int v4; // r12d
  void *v6; // r15
  _OWORD *i; // rdi
  unsigned __int8 v9; // bp
  char *v10; // rax
  char *Pool2; // rbx
  int v12; // edi
  unsigned int v13; // esi
  unsigned __int8 v14; // al
  void *v15; // rdi
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  NTSTATUS v19; // ebx

  v4 = 0;
  v6 = 0LL;
  for ( i = (_OWORD *)Key; ; i = (_OWORD *)Key )
  {
    v9 = RtlpAcquirePropStoreLockExclusive(&RtlpPropStoreLock);
    if ( RtlpPropStoreEntries )
    {
      v10 = (char *)bsearch(
                      i,
                      RtlpPropStoreEntries,
                      (unsigned int)RtlpPropStoreEntriesActiveCount,
                      0x18uLL,
                      RtlpComparePropertyEntry);
      if ( v10 )
      {
        break;
      }
    }
    if ( v9 > 2u )
    {
      v19 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_30;
    }
    Pool2 = (char *)RtlpPropStoreEntries;
    if ( RtlpPropStoreEntries && (_DWORD)RtlpPropStoreEntriesActiveCount + 1 != RtlpPropStoreEntriesTotalCount )
    {
      goto LABEL_16;
    }
    v12 = RtlpPropStoreEntriesTotalCount;
    if ( RtlpPropStoreEntriesTotalCount )
    {
      v13 = 2 * RtlpPropStoreEntriesTotalCount;
      if ( 2 * RtlpPropStoreEntriesTotalCount < (unsigned int)RtlpPropStoreEntriesTotalCount )
      {
        goto LABEL_28;
      }
    }
    else
    {
      v13 = 16;
    }
    RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v9);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * v13, 'prPR');
    if ( !Pool2 )
    {
LABEL_28:
      v19 = STATUS_NO_MEMORY;
      goto LABEL_30;
    }
    v14 = RtlpAcquirePropStoreLockExclusive(&RtlpPropStoreLock);
    v9 = v14;
    if ( v12 == RtlpPropStoreEntriesTotalCount )
    {
      v15 = RtlpPropStoreEntries;
      if ( RtlpPropStoreEntries )
      {
        memmove(Pool2, RtlpPropStoreEntries, 24LL * (unsigned int)RtlpPropStoreEntriesActiveCount);
        v6 = v15;
      }
      i = (_OWORD *)Key;
      RtlpPropStoreEntries = Pool2;
      RtlpPropStoreEntriesTotalCount = v13;
LABEL_16:
      v4 = 1;
      v16 = 3LL * (unsigned int)RtlpPropStoreEntriesActiveCount;
      LODWORD(RtlpPropStoreEntriesActiveCount) = RtlpPropStoreEntriesActiveCount + 1;
      v10 = &Pool2[8 * v16];
      if ( Exchange )
      {
        v17 = *Exchange;
      }
      else
      {
        v17 = 0LL;
      }
      *((_QWORD *)v10 + 2) = v17;
      *(_OWORD *)v10 = *i;
      break;
    }
    RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v14);
    ExFreePoolWithTag(Pool2, 0);
  }
  v18 = *((_QWORD *)v10 + 2);
  if ( !Exchange || v18 == *Exchange )
  {
    *((_QWORD *)v10 + 2) = Comperand;
  }
  if ( Context )
  {
    *Context = v18;
  }
  if ( v4 )
  {
    qsort(RtlpPropStoreEntries, (unsigned int)RtlpPropStoreEntriesActiveCount, 0x18uLL, RtlpComparePropertyEntry);
    v19 = 0;
  }
  else
  {
    v19 = STATUS_OBJECT_NAME_EXISTS;
  }
LABEL_30:
  RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v9);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v19;
}
