/*
 * XREFs of ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x1803686E0
 * Callers:
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803696D8 (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 * Callees:
 *     _o_ceilf_0 @ 0x180234040 (_o_ceilf_0.c)
 *     _o_expf_0 @ 0x180234058 (_o_expf_0.c)
 *     _o_log_0 @ 0x180234094 (_o_log_0.c)
 */

__int64 __fastcall IconSizeFromSliderPos()
{
  float v0; // xmm0_4
  __int64 result; // rax

  o_log_0(16.0);
  o_log_0(256.0);
  v0 = o_expf_0();
  result = (unsigned int)(int)o_ceilf_0(v0);
  if ( (int)result >= 256 )
    return 256LL;
  if ( (int)result <= 16 )
    result = 16LL;
  if ( (int)result <= 16 )
    return 16LL;
  return result;
}
