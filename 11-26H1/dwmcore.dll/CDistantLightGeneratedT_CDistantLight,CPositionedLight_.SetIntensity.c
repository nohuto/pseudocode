/*
 * XREFs of ?SetIntensity@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?OnPropertyChanged@CPositionedLight@@IEAAXXZ
 */

__int64 __fastcall CDistantLightGeneratedT<CDistantLight,CPositionedLight>::SetIntensity(
        CPositionedLight *this,
        float a2)
{
  if ( a2 != *((float *)this + 67) )
  {
    *((float *)this + 67) = a2;
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 6u);
    }
    CPositionedLight::OnPropertyChanged(this);
  }
  return 0LL;
}
