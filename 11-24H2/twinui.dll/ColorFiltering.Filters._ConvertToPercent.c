/*
 * XREFs of ?_ConvertToPercent@Filters@ColorFiltering@@YAMK@Z
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 * Callees:
 *     <none>
 */

float __fastcall ColorFiltering::Filters::_ConvertToPercent(ColorFiltering::Filters *this)
{
  if ( !(_DWORD)this )
  {
    return 0.0;
  }
  if ( (unsigned int)this <= 0x64 )
  {
    return (float)(int)this / 100.0;
  }
  return FLOAT_1_0;
}
