/*
 * XREFs of ??1CRemoteRenderTarget@@MEAA@XZ
 * Callers:
 *     ??_GCRemoteRenderTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1CRenderTarget@@MEAA@XZ
 *     ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

void __fastcall CRemoteRenderTarget::~CRemoteRenderTarget(CRemoteRenderTarget *this)
{
  CResource *v2; // rcx

  *(_QWORD *)this = &CRemoteRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CRemoteRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CRemoteRenderTarget::`vftable'{for `IRenderTarget's `CRenderTarget'};
  *((_QWORD *)this + 20) = &CRemoteRenderTarget::`vftable'{for `IPixelFormat's `IMonitorTarget'};
  *((_QWORD *)this + 21) = &CRemoteRenderTarget::`vftable'{for `IRenderTarget's `IMonitorTarget'};
  *((_QWORD *)this + 22) = &CRemoteRenderTarget::`vftable';
  CRemoteRenderTarget::ClearCursorVisual(this);
  v2 = (CResource *)*((_QWORD *)this + 277);
  if ( v2 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v2);
  }
  CTargetDirtyBase<8>::~CTargetDirtyBase<8>((__int64)this + 336);
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)this + 26);
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)this + 25);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 24);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 23);
  CRenderTarget::~CRenderTarget(this);
}
