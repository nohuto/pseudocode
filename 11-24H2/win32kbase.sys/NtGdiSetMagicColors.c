/*
 * XREFs of NtGdiSetMagicColors
 * Callers:
 *     <none>
 * Callees:
 *     GreSetMagicColors
 */

__int64 __fastcall NtGdiSetMagicColors(HDC a1, struct tagPALETTEENTRY a2, unsigned int a3)
{
  return GreSetMagicColors(a1, a2, a3);
}
