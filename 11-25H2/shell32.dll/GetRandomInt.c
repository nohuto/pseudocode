/*
 * XREFs of ?GetRandomInt@@YAKK@Z
 * Callers:
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 * Callees:
 *     _o_rand_0
 */

__int64 __fastcall GetRandomInt(int a1)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( a1 )
  {
    return (a1 - 1) * o_rand_0() / 0x7FFFu;
  }
  return v1;
}
