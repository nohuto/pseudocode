/*
 * XREFs of PciRomTestWriteAccessToBuffer @ 0x140065094
 * Callers:
 *     PciReadRomImage @ 0x140085248 (PciReadRomImage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRomTestWriteAccessToBuffer(_BYTE *a1, int a2)
{
  _BYTE *v2; // rdx

  v2 = &a1[a2 - 1];
  while ( a1 <= v2 )
  {
    *a1 = 0;
    a1 += 4096;
  }
  *v2 = 0;
  return 0LL;
}
