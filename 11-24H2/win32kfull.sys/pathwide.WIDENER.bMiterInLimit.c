/*
 * XREFs of ?bMiterInLimit@WIDENER@pathwide@@IEAAHVEVECTORFX@@@Z
 * Callers:
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall pathwide::WIDENER::bMiterInLimit(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  EXFORMOBJ::bXform(a1 + 808, (__int64)&v4, (__int64)&v4, 1LL);
  return *(float *)(a1 + 1288) >= (float)((float)((float)SHIDWORD(v4) * (float)SHIDWORD(v4))
                                        + (float)((float)(int)v4 * (float)(int)v4));
}
