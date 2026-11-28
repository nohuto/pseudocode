/*
 * XREFs of ?GetLumColor@@YAKHH@Z @ 0x1801CAB18
 * Callers:
 *     ?_SetColors@CMenuBandMetrics@@QEAAXXZ @ 0x18022B6A4 (-_SetColors@CMenuBandMetrics@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall GetLumColor(__int64 a1, __int16 a2)
{
  COLORREF SysColor; // edi
  HDC DC; // rax
  HDC v5; // rbp
  int DeviceCaps; // esi
  WORD v7; // dx
  WORD pwLuminance[2]; // [rsp+20h] [rbp-28h] BYREF
  WORD pwSaturation; // [rsp+24h] [rbp-24h] BYREF
  WORD pwHue; // [rsp+28h] [rbp-20h] BYREF

  pwHue = 0;
  pwLuminance[0] = 0;
  pwSaturation = 0;
  SysColor = GetSysColor(4);
  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 12);
    ReleaseDC(0LL, v5);
    if ( DeviceCaps != 8 && DeviceCaps != 4 )
    {
      ColorRGBToHLS(SysColor, &pwHue, pwLuminance, &pwSaturation);
      if ( pwLuminance[0] <= 0xDCu )
      {
        if ( pwLuminance[0] <= 0x14u )
          a2 *= 2;
        v7 = a2 + pwLuminance[0];
      }
      else
      {
        v7 = pwLuminance[0] - a2;
      }
      pwLuminance[0] = v7;
      return ColorHLSToRGB(pwHue, v7, pwSaturation);
    }
  }
  return SysColor;
}
