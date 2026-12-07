/*
 * XREFs of GreDeleteDC
 * Callers:
 *     <none>
 * Callees:
 *     GrepDeleteDC
 */

__int64 __fastcall GreDeleteDC(HDC a1)
{
  return GrepDeleteDC(a1, 0x400000u);
}
