/*
 * XREFs of ?IsValidPtrOut@@YAHPEAX_K@Z @ 0x1800A572C
 * Callers:
 *     StringFromGUID2 @ 0x1800A56D4 (StringFromGUID2.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidPtrOut(void *a1, __int64 a2)
{
  return !a2 || a1;
}
