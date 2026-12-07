/*
 * XREFs of ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?CheckOcclusionState@CDDARenderTarget@@UEAAJ_N@Z
 *     ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?CreateCachedTarget@CCachedVisualImage@@IEAAJUD2D_SIZE_U@@AEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@PEAXPEAPEAVCDDisplaySwapChain@@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?EnsureSwapChain@CRemoteRenderTarget@@IEAAJXZ
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?EnsureTexture@CSwapChainRealization@@IEAAJXZ
 *     ?GetD2DBitmap@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD3DDeviceNoRef@CDeviceManager@CCaptureRenderTarget@@QEAAPEAVCD3DDevice@@AEBU_LUID@@PEAUIFlipProducer@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetDeviceTexture@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 *     ?OpenOnAdapter@CCrossAdapterTexture@@UEBAJU_LUID@@PEAPEAVICrossAdapterTexture@@@Z
 *     ?OpenSharedSurfaceRenderTarget@CMagnifierRenderTarget@@AEAAJPEAXU_LUID@@PEAUHMONITOR__@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?Transcode@CSwapChainRealization@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCTranscodeBitmap@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetAvailableDevice@CDeviceManager@@AEBA?AW4DeviceStatus@1@U_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDeviceManager::GetDevice(CDeviceManager *this, struct _LUID a2, struct CD3DDevice **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  int AvailableDevice; // eax
  unsigned int v8; // ebx
  signed __int32 NewDevice; // eax

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  *a3 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  AvailableDevice = CDeviceManager::GetAvailableDevice((__int64)this, *(_QWORD *)&a2, a3);
  if ( AvailableDevice )
  {
    v8 = -2003304307;
    if ( AvailableDevice != 2 )
    {
      v8 = 0;
    }
  }
  else
  {
    NewDevice = CDeviceManager::CreateNewDevice(this, a2, a3);
    v8 = NewDevice;
    if ( NewDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F8470, 2u, NewDevice, 0x107u, 0LL);
    }
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v8;
}
