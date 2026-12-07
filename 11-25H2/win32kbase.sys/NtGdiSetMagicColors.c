/*
 * XREFs of NtGdiSetMagicColors
 * Callers:
 *     <none>
 * Callees:
 *     GreSetMagicColors
 */

__int64 __fastcall NtGdiSetMagicColors(HDC a1, struct tagPALETTEENTRY a2, __int64 a3, __int64 a4)
{
  return GreSetMagicColors(a1, a2, a3, a4);
}
