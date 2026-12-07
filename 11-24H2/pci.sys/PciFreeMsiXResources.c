/*
 * XREFs of PciFreeMsiXResources
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 * Callees:
 *     <none>
 */

void __fastcall PciFreeMsiXResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)(a1 + 1192);
  if ( v2 )
  {
    MmUnmapIoSpace(v2, 16LL * *(unsigned int *)(a1 + 1316));
    *(_QWORD *)(a1 + 1192) = 0LL;
  }
  v3 = *(void **)(a1 + 1208);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'BicP');
    *(_QWORD *)(a1 + 1208) = 0LL;
  }
  v4 = *(void **)(a1 + 1216);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'BicP');
    *(_QWORD *)(a1 + 1216) = 0LL;
  }
}
