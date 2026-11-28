/*
 * XREFs of FixGdiPixelAlpha @ 0x18028CA88
 * Callers:
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801E30D0 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     FixGdiAlphaInBitmap @ 0x18028C9B0 (FixGdiAlphaInBitmap.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall FixGdiPixelAlpha(_BYTE *a1)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  result = 0LL;
  if ( !a1[3] && (a1[2] || a1[1] || *a1) )
    a1[3] = -1;
  return result;
}
