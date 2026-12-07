/*
 * XREFs of BiAreBootEntriesEqual
 * Callers:
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 * Callees:
 *     memcmp
 */

bool __fastcall BiAreBootEntriesEqual(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // eax

  v2 = a1[1];
  return v2 == a2[1] && !memcmp(a1, a2, v2);
}
