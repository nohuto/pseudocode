/*
 * XREFs of ulColorRefToRGB
 * Callers:
 *     <none>
 * Callees:
 *     ulIndexToRGB
 */

__int64 __fastcall ulColorRefToRGB(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( (a3 & 0x10FF0000) == 0x10FF0000 )
  {
    return ulIndexToRGB(a1, a2, (unsigned __int8)a3, 285147136LL);
  }
  else
  {
    return a3;
  }
}
