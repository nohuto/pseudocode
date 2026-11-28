/*
 * XREFs of PciIsVgaResource @ 0x14007617C
 * Callers:
 *     PciBridgeProcessStartResources @ 0x14005306C (PciBridgeProcessStartResources.c)
 *     PciProcessStartResources @ 0x140075EC0 (PciProcessStartResources.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsVgaResource(char *a1)
{
  char v1; // dl
  __int64 v3; // rax

  v1 = *a1;
  if ( *a1 == 3 )
  {
    v3 = *(_QWORD *)(a1 + 4);
    if ( v3 == 655360 )
      return *((_DWORD *)a1 + 3) == 0x20000;
  }
  else
  {
    if ( v1 != 1 )
      return 0;
    v3 = *(_QWORD *)(a1 + 4);
    if ( v3 == 944 )
      return *((_DWORD *)a1 + 3) == 12;
  }
  if ( v1 != 1 || v3 != 960 )
    return 0;
  return *((_DWORD *)a1 + 3) == 32;
}
