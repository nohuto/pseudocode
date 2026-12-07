/*
 * XREFs of ?GetReferenceWhiteLevelForColorSpace@@YAMW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?NeedsHDRWorkingSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     <none>
 */

float __fastcall GetReferenceWhiteLevelForColorSpace(enum DXGI_COLOR_SPACE_TYPE a1)
{
  if ( (unsigned int)(a1 - 20) <= 4 )
  {
    return FLOAT_100_0;
  }
  else
  {
    return FLOAT_80_0;
  }
}
