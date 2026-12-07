/*
 * XREFs of ?ValidateGlyphDataAndBitmap@@YA_NJKPEAX@Z
 * Callers:
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall ValidateGlyphDataAndBitmap(int a1, int a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // ecx
  _DWORD v6[4]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 == -1 )
  {
    return 0;
  }
  v3 = 0;
  if ( a1 < 0 )
  {
    return 0;
  }
  if ( a3 && a2 == 1 )
  {
    if ( (unsigned int)a1 < 0x10 )
    {
      return 0;
    }
    v4 = a3[2];
    if ( v4 < 0 || (int)a3[3] < 0 )
    {
      v6[2] = 0;
      v6[0] = 49925596;
      LOBYTE(v3) = v4 >= 0;
      v6[1] = v3 + 7;
      RtlLogUnexpectedCodepath((__int64)v6);
      return 0;
    }
  }
  return 1;
}
