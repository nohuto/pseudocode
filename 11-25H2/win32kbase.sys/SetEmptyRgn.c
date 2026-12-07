/*
 * XREFs of SetEmptyRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreSetRectRgn
 */

__int64 __fastcall SetEmptyRgn(__int64 a1)
{
  struct _RECTL *v2; // [rsp+20h] [rbp-18h]

  LODWORD(v2) = 0;
  return GreSetRectRgn(a1, 0, 0, 0, v2);
}
