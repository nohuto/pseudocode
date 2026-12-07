/*
 * XREFs of ?hex@std@@YAAEAVios_base@1@AEAV21@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct std::ios_base *__fastcall std::hex(struct std::ios_base *a1)
{
  std::ios_base::setf((__int64)a1, 2048LL, 3584LL);
  return a1;
}
