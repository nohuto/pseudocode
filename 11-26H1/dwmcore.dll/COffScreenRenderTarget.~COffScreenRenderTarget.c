/*
 * XREFs of ??1COffScreenRenderTarget@@MEAA@XZ
 * Callers:
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ??1CIndirectSwapchainRenderTarget@@EEAA@XZ
 *     ??1CMagnifierRenderTarget@@EEAA@XZ
 *     ??1CVisualCapture@@UEAA@XZ
 *     ??_ECOffScreenRenderTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CRenderTarget@@MEAA@XZ
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall COffScreenRenderTarget::~COffScreenRenderTarget(COffScreenRenderTarget *this)
{
  *(_QWORD *)this = &COffScreenRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &COffScreenRenderTarget::`vftable'{for `IRenderTarget'};
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 24));
  *((_QWORD *)this + 24) = 0LL;
  COffScreenRenderTarget::ReleaseRenderTargets(this);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 2272);
  CTargetDirtyBase<8>::~CTargetDirtyBase<8>((__int64)this + 408);
  CRenderTarget::~CRenderTarget(this);
}
