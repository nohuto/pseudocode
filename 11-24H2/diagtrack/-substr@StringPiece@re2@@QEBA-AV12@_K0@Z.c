/*
 * XREFs of ?substr@StringPiece@re2@@QEBA?AV12@_K0@Z @ 0x1801A2B00
 * Callers:
 *     re2::trunc @ 0x1801A28C0 (re2--trunc.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall re2::StringPiece::substr(__int64 *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  _QWORD *result; // rax

  v4 = a1[1];
  v5 = *a1;
  if ( a3 > v4 )
    a3 = v4;
  v6 = v4 - a3;
  if ( a4 > v6 )
    a4 = v6;
  *a2 = a3 + v5;
  result = a2;
  a2[1] = a4;
  return result;
}
