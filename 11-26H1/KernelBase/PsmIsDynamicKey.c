/*
 * XREFs of PsmIsDynamicKey @ 0x180107320
 * Callers:
 *     PsmIsChildKey @ 0x1801457C0 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
