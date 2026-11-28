/*
 * XREFs of PsmIsChildKey @ 0x1801457C0
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsDynamicKey @ 0x180107320 (PsmIsDynamicKey.c)
 *     PsmEqualApplication @ 0x180145640 (PsmEqualApplication.c)
 */

bool __fastcall PsmIsChildKey(const wchar_t *a1, const wchar_t *a2)
{
  return PsmEqualApplication(a1, a2) && !PsmIsDynamicKey(a1) && PsmIsDynamicKey(a2);
}
