/*
 * XREFs of ?SetContent@CRedirectVisual@@MEAAJPEAVCContent@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1152901434@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 */

__int64 __fastcall CRedirectVisual::SetContent(struct CResource **this, struct CContent *a2)
{
  unsigned int v4; // ebx
  signed __int32 v5; // eax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1152901434>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1152901434>::GetImpl'::`2'::impl) )
  {
    v4 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x42u, 0LL);
  }
  else
  {
    v5 = CVisual::SetContent(this, a2);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x46u, 0LL);
    }
  }
  return v4;
}
