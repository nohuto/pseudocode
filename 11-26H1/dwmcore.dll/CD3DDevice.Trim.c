/*
 * XREFs of ?Trim@CD3DDevice@@QEAAXXZ
 * Callers:
 *     ?AdvanceFrame@CDeviceManager@@IEAA_NXZ
 *     ?CreateConversionSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCLegacySwapChain@@@Z
 *     ?CreateLegacyStereoSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCLegacyStereoSwapChain@@@Z
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 *     ?DestroyAllResources@CD3DDevice@@AEAAXXZ
 *     ?SetSize@CCompSwapChain@@QEAAJAEBUD2D_SIZE_U@@I@Z
 *     ?TrimAllDevices@CDeviceManager@@QEAAXXZ
 * Callees:
 *     ?DestroyReleasedResources@CD3DResourceManager@@QEAAXXZ
 *     ?ReleaseCachedD2DTarget@CD2DContext@@IEAAXXZ
 *     ?ReleaseRenderTargetBitmaps@CRenderTargetBitmapCache@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::Trim(_SLIST_HEADER *this)
{
  ULONGLONG Region; // rcx
  ULONGLONG Alignment; // rcx

  CRenderTargetBitmapCache::ReleaseRenderTargetBitmaps((CRenderTargetBitmapCache *)((char *)&this[28].HeaderX64 + 8));
  CD2DContext::ReleaseCachedD2DTarget((CD2DContext *)&this[1]);
  CD3DResourceManager::DestroyReleasedResources(this + 71);
  Region = this[34].Region;
  if ( Region )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Region + 880LL))(Region);
  }
  Alignment = this[33].Alignment;
  if ( Alignment )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Alignment + 136LL))(Alignment);
  }
  *((_BYTE *)&this[110].HeaderX64 + 13) = 0;
}
