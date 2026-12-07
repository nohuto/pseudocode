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
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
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
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 25));
  *((_QWORD *)this + 25) = 0LL;
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 23));
  *((_QWORD *)this + 23) = 0LL;
  COffScreenRenderTarget::ReleaseRenderTargets(this);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 2600);
  CTargetDirtyBase<8>::~CTargetDirtyBase<8>((__int64)this + 320);
  CRenderTarget::~CRenderTarget(this);
}
