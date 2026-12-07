/*
 * XREFs of NtGdiCombineRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreCombineRgn
 */

__int64 __fastcall NtGdiCombineRgn(HRGN a1, HRGN a2, HRGN a3, __int64 a4)
{
  return GreCombineRgn(a1, a2, a3, a4);
}
