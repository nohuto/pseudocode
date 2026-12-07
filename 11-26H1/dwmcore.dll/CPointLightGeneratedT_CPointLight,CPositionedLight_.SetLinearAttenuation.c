/*
 * XREFs of ?SetLinearAttenuation@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?OnPropertyChanged@CPositionedLight@@IEAAXXZ
 */

__int64 __fastcall CPointLightGeneratedT<CPointLight,CPositionedLight>::SetLinearAttenuation(
        CPositionedLight *this,
        float a2)
{
  if ( a2 != *((float *)this + 66) )
  {
    *((float *)this + 66) = a2;
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 7u);
    }
    CPositionedLight::OnPropertyChanged(this);
  }
  return 0LL;
}
