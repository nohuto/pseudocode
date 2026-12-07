/*
 * XREFs of CmSiEventTupleCleanup
 * Callers:
 *     CmpHiveCacheEntryCleanup
 *     CmpOpenHiveFile
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ZwClose
 */

NTSTATUS __fastcall CmSiEventTupleCleanup(__int64 a1)
{
  void *v2; // rcx
  NTSTATUS result; // eax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    result = ObfDereferenceObjectWithTag(v2, 'tlfD');
  }
  if ( *(_QWORD *)a1 )
  {
    return ZwClose(*(HANDLE *)a1);
  }
  return result;
}
