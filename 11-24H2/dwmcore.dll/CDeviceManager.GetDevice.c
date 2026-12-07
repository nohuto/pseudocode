/*
 * XREFs of ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?CheckOcclusionState@CDDARenderTarget@@UEAAJ_N@Z
 *     ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAXPEAPEAVCDDisplaySwapChain@@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?EnsureSwapChain@CRemoteRenderTarget@@IEAAJXZ
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?GetD3DDeviceNoRef@CDeviceManager@CCaptureRenderTarget@@QEAAPEAVCD3DDevice@@AEBU_LUID@@PEAUIFlipProducer@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 *     ?Initialize@CHolographicInteropTarget@@QEAAJU_LUID@@@Z
 *     ?OpenSharedSurfaceRenderTarget@CMagnifierRenderTarget@@AEAAJPEAXU_LUID@@PEAUHMONITOR__@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDeviceManager::GetDevice(CDeviceManager *this, struct _LUID a2, struct CD3DDevice **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 *i; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  signed __int32 NewDevice; // eax
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  *a3 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *a3 = 0LL;
  for ( i = (__int64 *)*((_QWORD *)this + 7); i != *((__int64 **)this + 8); i += 2 )
  {
    if ( __PAIR64__(HighPart, a2.LowPart) == *(_QWORD *)(*i + 936) )
    {
      v8 = *i;
      if ( *(_DWORD *)(*i + 1112) )
      {
        v9 = -2003304307;
      }
      else
      {
        *a3 = (struct CD3DDevice *)v8;
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v8 + 8));
        v9 = 0;
      }
      goto LABEL_6;
    }
  }
  NewDevice = CDeviceManager::CreateNewDevice(this, a2, a3);
  v9 = NewDevice;
  if ( NewDevice < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, NewDevice, 0xF1u, 0LL);
  }
LABEL_6:
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v9;
}
