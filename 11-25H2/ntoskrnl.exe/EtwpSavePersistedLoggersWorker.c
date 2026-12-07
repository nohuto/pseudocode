/*
 * XREFs of EtwpSavePersistedLoggersWorker
 * Callers:
 *     EtwpSavePersistedLoggers
 * Callees:
 *     EtwpSavePersistedLogger
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 EtwpSavePersistedLoggersWorker()
{
  char *Pool2; // rax
  __int64 v1; // rdx
  _QWORD *v2; // rbx
  int v3; // esi
  __int64 i; // rdi
  int Metadata; // eax
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * *(unsigned int *)(EtwpHostSiloState + 16) + 4112, 'KwtE');
  v2 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)Pool2 = 0;
  *((_QWORD *)Pool2 + 1) = Pool2 + 4112;
  v3 = KsrEnumeratePersistedMemory((__int64)EtwpKsrGuid, (__int64)EtwpKsrMemoryEnumCallback, (__int64)Pool2);
  if ( v3 >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)v2; i = (unsigned int)(i + 1) )
    {
      Metadata = KsrQueryMetadata(
                   (__int64)EtwpKsrGuid,
                   *(_QWORD *)(v2[1] + 8 * i),
                   (__int64)(v2 + 2),
                   4096LL,
                   (__int64)&v7);
      if ( Metadata >= 0 )
      {
        EtwpSavePersistedLogger((__int64)(v2 + 2), *(_QWORD *)(v2[1] + 8 * i));
      }
      else
      {
        v3 = Metadata;
      }
    }
  }
  ExFreePoolWithTag(v2, 0);
  if ( v3 < 0 )
  {
LABEL_9:
    LOBYTE(v1) = 1;
    KsrFreePersistedMemory((__int64)EtwpKsrGuid, v1);
  }
  return (unsigned int)_InterlockedExchange(&EtwpLoggerSaveState, 2);
}
