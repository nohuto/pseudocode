/*
 * XREFs of PiSwFreeGenericTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiSwFreeGenericTableEntry(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 'WpnP');
}
