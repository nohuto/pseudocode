/*
 * XREFs of ?SetConstantAttenuation@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?OnPropertyChanged@CPositionedLight@@IEAAXXZ
 */

__int64 __fastcall CPointLightGeneratedT<CPointLight,CPositionedLight>::SetConstantAttenuation(
        CPositionedLight *this,
        float a2)
{
  if ( a2 != *((float *)this + 64) )
  {
    *((float *)this + 64) = a2;
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 5u);
    }
    CPositionedLight::OnPropertyChanged(this);
  }
  return 0LL;
}
