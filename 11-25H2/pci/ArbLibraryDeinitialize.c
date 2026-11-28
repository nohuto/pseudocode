/*
 * XREFs of ArbLibraryDeinitialize @ 0x140033F34
 * Callers:
 *     PciDriverUnload @ 0x14005FA30 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void ArbLibraryDeinitialize()
{
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 0x4E627241u);
    ArbMmConfigRange = 0LL;
  }
}
