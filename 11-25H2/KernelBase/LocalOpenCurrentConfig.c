/*
 * XREFs of LocalOpenCurrentConfig @ 0x180125E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __fastcall LocalOpenCurrentConfig(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  return OpenCurrentConfigInternal(a1, a2, a3);
}
