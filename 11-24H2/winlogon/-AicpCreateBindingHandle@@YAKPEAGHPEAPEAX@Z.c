/*
 * XREFs of ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z @ 0x1400AC400
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400AC114 (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall AicpCreateBindingHandle(unsigned __int16 *a1, unsigned __int16 *a2, void **a3)
{
  return AicpCreateBindingHandleEx(a1, a2, (int)a3, a3);
}
