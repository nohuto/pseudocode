/*
 * XREFs of ExpDeleteTimer2
 * Callers:
 *     <none>
 * Callees:
 *     KeDisableTimer2
 */

char __fastcall ExpDeleteTimer2(__int64 a1)
{
  return KeDisableTimer2(a1, 1, 1, 0LL);
}
