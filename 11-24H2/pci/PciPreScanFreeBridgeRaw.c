/*
 * XREFs of PciPreScanFreeBridgeRaw @ 0x14004F570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPreScanFreeBridgeRaw(void *a1)
{
  ExFreePoolWithTag(a1, 0x42696350u);
}
