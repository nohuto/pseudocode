/*
 * XREFs of RtlpTraceDatabaseAllocate
 * Callers:
 *     RtlpTraceDatabaseInternalAdd
 *     RtlTraceDatabaseCreate
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall RtlpTraceDatabaseAllocate(SIZE_T NumberOfBytes, char a2, ULONG a3)
{
  bool v3; // zf
  POOL_FLAGS v5; // rcx

  v3 = (a2 & 4) == 0;
  v5 = POOL_FLAG_NON_PAGED;
  if ( v3 )
  {
    v5 = POOL_FLAG_PAGED;
  }
  return ExAllocatePool2(v5, NumberOfBytes, a3);
}
