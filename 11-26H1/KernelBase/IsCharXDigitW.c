/*
 * XREFs of IsCharXDigitW @ 0x180136E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharXDigitW(unsigned __int16 a1)
{
  unsigned __int8 *v1; // rdx

  if ( a1 < 0x100u )
  {
    v1 = (unsigned __int8 *)&unk_1802ABCD8;
  }
  else
  {
    v1 = abIndex;
    if ( HIBYTE(a1) == 255 )
      v1 = (unsigned __int8 *)&unk_1802ABCE0;
  }
  return ((unsigned int)adwData[v1[((unsigned __int64)a1 >> 5) & 7]] >> (a1 & 0x1F)) & 1;
}
