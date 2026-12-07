/*
 * XREFs of sub_1409B5C3C
 * Callers:
 *     sub_14090896C
 *     sub_1409B3000
 *     sub_1409B3D48
 *     sub_1409B5B10
 * Callees:
 *     sub_140709150
 *     sub_140908F90
 */

__int64 __fastcall sub_1409B5C3C(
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
    sub_140908F90((__int64)a1, a4, a5, 0LL, (int *)&a6);
    v8 = a6;
  }
  return sub_140709150(a1, a2, a3, v8);
}
