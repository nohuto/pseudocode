/*
 * XREFs of ??1CCompositionSpotLight@@EEAA@XZ
 * Callers:
 *     ??_GCCompositionSpotLight@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CCompositionLight@@MEAA@XZ
 *     ?UnregisterLightCoordspace@CPreWalkVisual@@SAXPEAVCVisual@@PEAVCCompositionLight@@@Z
 */

void __fastcall CCompositionSpotLight::~CCompositionSpotLight(CCompositionSpotLight *this)
{
  bool v1; // zf
  struct CVisual **v2; // rdi

  v1 = *((_BYTE *)this + 253) == 0;
  *(_QWORD *)this = &CCompositionSpotLight::`vftable'{for `CPropertyChangeResource'};
  v2 = (struct CVisual **)((char *)this + 304);
  *((_QWORD *)this + 10) = &CCompositionSpotLight::`vftable'{for `ISceneNotificationListener'};
  if ( !v1 )
  {
    CPreWalkVisual::UnregisterLightCoordspace(*v2, this);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v2);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 256);
  CCompositionLight::~CCompositionLight(this);
}
