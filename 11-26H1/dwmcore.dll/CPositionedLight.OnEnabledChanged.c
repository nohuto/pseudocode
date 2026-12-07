/*
 * XREFs of ?OnEnabledChanged@CPositionedLight@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnEnabledChanged@CLight@@MEAAXXZ
 *     ?RegisterLightCoordspace@CPreWalkVisual@@SAXPEAVCVisual@@PEAVCPositionedLight@@@Z
 *     ?UnregisterLightCoordspace@CPreWalkVisual@@SAXPEAVCVisual@@PEAVCPositionedLight@@@Z
 */

void __fastcall CPositionedLight::OnEnabledChanged(CPositionedLight *this)
{
  struct CVisual *v2; // rcx

  v2 = (struct CVisual *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 80) )
    {
      CPreWalkVisual::RegisterLightCoordspace(v2, this);
    }
    else
    {
      CPreWalkVisual::UnregisterLightCoordspace(v2, this);
    }
  }
  CLight::OnEnabledChanged(this);
}
