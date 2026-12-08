/*
 * XREFs of FixGdiPixelAlpha
 * Callers:
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z
 *     FixGdiAlphaInBitmap
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall FixGdiPixelAlpha(struct tagRGBQUAD *a1)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  result = 0LL;
  if ( !a1->rgbReserved && (a1->rgbRed || a1->rgbGreen || a1->rgbBlue) )
  {
    a1->rgbReserved = -1;
  }
  return result;
}
