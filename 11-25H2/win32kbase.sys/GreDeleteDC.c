/*
 * XREFs of GreDeleteDC
 * Callers:
 *     <none>
 * Callees:
 *     GrepDeleteDC
 */

__int64 __fastcall GreDeleteDC(HDC a1, __int64 a2, __int64 a3, __int64 a4)
{
  return GrepDeleteDC(a1, 0x400000LL, a3, a4);
}
