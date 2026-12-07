/*
 * XREFs of PciFpbFdoFreeStartNonMemoryResources
 * Callers:
 *     PciFpbFdoDestroyNode
 *     PciFpbFdoSaveStartNonMemoryResources
 * Callees:
 *     <none>
 */

void __fastcall PciFpbFdoFreeStartNonMemoryResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    v2 = *(void **)(a1 + 56);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'BicP');
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_DWORD *)(a1 + 64) = 0;
    }
    v3 = *(void **)(a1 + 72);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'BicP');
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_DWORD *)(a1 + 80) = 0;
    }
  }
}
