/*
 * XREFs of ??1CPositionedLight@@MEAA@XZ
 * Callers:
 *     ??1CSpotLight@@UEAA@XZ
 *     ??_ECDistantLight@@UEAAPEAXI@Z
 *     ??_GCPointLight@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CPositionedLightGeneratedT@VCPositionedLight@@VCLight@@@@MEAA@XZ
 *     ?UnregisterLightCoordspace@CPreWalkVisual@@SAXPEAVCVisual@@PEAVCPositionedLight@@@Z
 */

void __fastcall CPositionedLight::~CPositionedLight(CPositionedLight *this)
{
  struct CVisual *v2; // rcx

  if ( *((_BYTE *)this + 80) )
  {
    v2 = (struct CVisual *)*((_QWORD *)this + 29);
    if ( v2 )
    {
      CPreWalkVisual::UnregisterLightCoordspace(v2, this);
    }
  }
  CPositionedLightGeneratedT<CPositionedLight,CLight>::~CPositionedLightGeneratedT<CPositionedLight,CLight>((struct CResource **)this);
}
