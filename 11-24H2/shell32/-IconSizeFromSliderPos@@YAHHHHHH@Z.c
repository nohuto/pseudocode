/*
 * XREFs of ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x180361150
 * Callers:
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x180362148 (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 * Callees:
 *     _o_ceilf_0 @ 0x180237778 (_o_ceilf_0.c)
 *     _o_expf_0 @ 0x180237784 (_o_expf_0.c)
 *     _o_log_0 @ 0x1802377B4 (_o_log_0.c)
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
