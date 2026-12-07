/*
 * XREFs of ??4EPOINTQF@@QEAAXAEAVEPOINTFL@@@Z
 * Callers:
 *     ?vCharPos_G2@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJPEAJ@Z
 * Callees:
 *     vEfToLfx
 */

__int64 __fastcall EPOINTQF::operator=(__int64 *a1, int *a2)
{
  __int64 v2; // r10
  __int64 v3; // rdx

  vEfToLfx(a2, a1);
  return vEfToLfx((int *)(v2 + 4), (__int64 *)(v3 + 8));
}
