/*
 * XREFs of ??1CCompositionLight@@MEAA@XZ
 * Callers:
 *     ??1CCompositionDistantLight@@EEAA@XZ
 *     ??1CCompositionPointLight@@EEAA@XZ
 *     ??1CCompositionSpotLight@@EEAA@XZ
 *     ??_ECCompositionAmbientLight@@UEAAPEAXI@Z
 *     ??_GCCompositionEnvironmentLight@@UEAAPEAXI@Z
 *     ??_GCCompositionLight@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?RemoveAllTargets@CCompositionLight@@AEAAJW4LightBehavior@@@Z
 *     ?UnregisterSceneListener@CSceneResourceManager@@QEAAXPEAUISceneNotificationListener@@@Z
 */

void __fastcall CCompositionLight::~CCompositionLight(CCompositionLight *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 252) == 0;
  *(_QWORD *)this = &CCompositionLight::`vftable'{for `CPropertyChangeResource'};
  *((_QWORD *)this + 10) = &CCompositionSpotLight::`vftable'{for `ISceneNotificationListener'};
  if ( !v1 )
  {
    CSceneResourceManager::UnregisterSceneListener(
      *(const __m128i ***)(*((_QWORD *)this + 3) + 720LL),
      (CCompositionLight *)((char *)this + 80));
  }
  CCompositionLight::RemoveAllTargets((__int64)this, 0);
  CCompositionLight::RemoveAllTargets((__int64)this, 1);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 22);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 128);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 88);
  CResource::~CResource(this);
}
