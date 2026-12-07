/*
 * XREFs of sub_1409B8FCC
 * Callers:
 *     sub_14090BA9C
 *     sub_1409B6390
 *     sub_1409B70D8
 *     sub_1409B8EA0
 * Callees:
 *     sub_14070C150
 *     sub_14090C0C0
 */

__int64 __fastcall sub_1409B8FCC(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v8; // r9d

  v8 = a6;
  if ( a6 == -1 )
  {
    sub_14090C0C0((__int64)a1, a4, a5, 0LL, (int *)&a6);
    v8 = a6;
  }
  return sub_14070C150(a1, a2, a3, v8);
}
