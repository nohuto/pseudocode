/*
 * XREFs of ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18022DB44
 * Callers:
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18012C0CC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ @ 0x1801DD1E0 (-OnAnimationTimer@CWallpaperWindow@@IEAAXXZ.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804C2A74 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 * Callees:
 *     <none>
 */

COLORREF __fastcall StartMenuColor::ApplyLuminanceCap(StartMenuColor *this)
{
  WORD pwSaturation; // [rsp+38h] [rbp+10h] BYREF
  WORD pwHue; // [rsp+40h] [rbp+18h] BYREF
  WORD pwLuminance; // [rsp+48h] [rbp+20h] BYREF

  pwHue = 0;
  pwLuminance = 0;
  pwSaturation = 0;
  ColorRGBToHLS((COLORREF)this, &pwHue, &pwLuminance, &pwSaturation);
  return ColorHLSToRGB(pwHue, 0x37u, pwSaturation);
}
