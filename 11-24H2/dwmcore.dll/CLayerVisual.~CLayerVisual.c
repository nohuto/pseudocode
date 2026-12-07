/*
 * XREFs of ??1CLayerVisual@@UEAA@XZ
 * Callers:
 *     ??_GCLayerVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 *     ?ClearTreeEffect@CLayerVisual@@AEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CLayerVisual::~CLayerVisual(CLayerVisual *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 86) == 0LL;
  *(_QWORD *)this = &CLayerVisual::`vftable';
  if ( !v1 )
  {
    CLayerVisual::ClearTreeEffect((struct CResource ***)this);
  }
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 85));
  *((_QWORD *)this + 85) = 0LL;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 87);
  CVisual::~CVisual(this);
}
