/*
 * XREFs of ??1CRemoteAppRenderTarget@@MEAA@XZ
 * Callers:
 *     ??_ECRemoteAppRenderTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCCompSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1CRenderTarget@@MEAA@XZ
 *     ?ReleaseSwapChain@CRemoteAppRenderTarget@@IEAAXXZ
 */

void __fastcall CRemoteAppRenderTarget::~CRemoteAppRenderTarget(CRemoteAppRenderTarget *this)
{
  *(_QWORD *)this = &CRemoteAppRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CRemoteAppRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CRemoteAppRenderTarget::`vftable'{for `IRenderTarget'};
  *((_QWORD *)this + 20) = &CRemoteAppRenderTarget::`vftable'{for `IDeviceResourceNotify'};
  *((_QWORD *)this + 21) = &CRemoteAppRenderTarget::`vftable'{for `IVailRenderTarget'};
  CRemoteAppRenderTarget::ReleaseSwapChain(this);
  CTargetDirtyBase<8>::~CTargetDirtyBase<8>((__int64)this + 280);
  wil::com_ptr_t<CCompSwapChain,wil::err_returncode_policy>::~com_ptr_t<CCompSwapChain,wil::err_returncode_policy>((__int64 *)this + 22);
  CRenderTarget::~CRenderTarget(this);
}
