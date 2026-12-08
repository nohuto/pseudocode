/*
 * XREFs of BiAreBootEntriesEqual
 * Callers:
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 * Callees:
 *     memcmp
 */

bool __fastcall BiAreBootEntriesEqual(_DWORD *a1, PBOOT_ENTRY a2)
{
  unsigned int v2; // eax

  v2 = a1[1];
  return v2 == a2->Length && !memcmp(a1, a2, v2);
}
