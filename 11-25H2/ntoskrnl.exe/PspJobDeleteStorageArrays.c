/*
 * XREFs of PspJobDeleteStorageArrays
 * Callers:
 *     PspJobDelete
 * Callees:
 *     PspFreeStorage
 *     PspStorageEmptyArray
 */

void __fastcall PspJobDeleteStorageArrays(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 *v3; // rcx

  v1 = *(_QWORD *)(a1 + 1536);
  if ( v1 )
  {
    PspStorageEmptyArray(*(unsigned __int64 **)(a1 + 1536), 0x20u);
    v3 = *(unsigned __int64 **)(v1 + 512);
    if ( v3 )
    {
      PspStorageEmptyArray(v3, 0x100u);
    }
    PspFreeStorage(*(_QWORD **)(a1 + 1536));
    *(_QWORD *)(a1 + 1536) = 0LL;
  }
}
