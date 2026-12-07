/*
 * XREFs of NtGdiSetRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreSetRectRgn
 */

__int64 __fastcall NtGdiSetRectRgn(__int64 a1, signed int a2, unsigned int a3, signed int a4, struct _RECTL *a5)
{
  struct _RECTL *v6; // [rsp+20h] [rbp-18h]

  LODWORD(v6) = (_DWORD)a5;
  return GreSetRectRgn(a1, a2, a3, a4, v6);
}
