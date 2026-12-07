/*
 * XREFs of ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z
 * Callees:
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z
 */

__int64 __fastcall AicpCreateBindingHandle(unsigned __int16 *a1, unsigned __int16 *a2, void **a3)
{
  return AicpCreateBindingHandleEx(a1, a2, (__int64)a3, a3);
}
