/*
 * XREFs of ?UsesExtendedSRGBBlending@Shader@ColorConversion@@QEBA_NXZ
 * Callers:
 *     AppendColorConversion
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall ColorConversion::Shader::UsesExtendedSRGBBlending(ColorConversion::Shader *this)
{
  __int64 v2; // rcx
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl);
  result = 0;
  if ( *((_DWORD *)this + 2) <= 0x3Au )
  {
    v2 = 0x410044404000400LL;
    if ( _bittest64(&v2, *((unsigned int *)this + 2)) )
    {
      return 1;
    }
  }
  return result;
}
