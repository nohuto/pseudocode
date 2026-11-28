/*
 * XREFs of PciFreeMsiXResources @ 0x1400825B4
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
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
    ExFreePoolWithTag(v3, 0x42696350u);
    *(_QWORD *)(a1 + 1208) = 0LL;
  }
  v4 = *(void **)(a1 + 1216);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0x42696350u);
    *(_QWORD *)(a1 + 1216) = 0LL;
  }
}
