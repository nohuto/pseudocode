/*
 * XREFs of ?Trim@CD3DDevice@@QEAAXXZ
 * Callers:
 *     ?AdvanceFrame@CD3DDevice@@QEAAJXZ
 *     ?CreateConversionSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCLegacySwapChain@@@Z
 *     ?CreateLegacyStereoSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCLegacyStereoSwapChain@@@Z
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 *     ?DestroyAllResources@CD3DDevice@@AEAAXXZ
 *     ?SetSize@CCompSwapChain@@QEAAJAEBUD2D_SIZE_U@@I@Z
 * Callees:
 *     ?DestroyReleasedResources@CD3DResourceManager@@QEAAXXZ
 *     ?ReleaseCachedD2DTarget@CD2DContext@@IEAAXXZ
 *     ?ReleaseRenderTargetBitmaps@CRenderTargetBitmapCache@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::Trim(_SLIST_HEADER *this)
{
  ULONGLONG Alignment; // rcx
  ULONGLONG Region; // rcx

  CRenderTargetBitmapCache::ReleaseRenderTargetBitmaps((CRenderTargetBitmapCache *)&this[29]);
  CD2DContext::ReleaseCachedD2DTarget((CD2DContext *)&this[1]);
  CD3DResourceManager::DestroyReleasedResources(this + 70);
  Alignment = this[35].Alignment;
  if ( Alignment )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Alignment + 880LL))(Alignment);
  }
  Region = this[33].Region;
  if ( Region )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Region + 136LL))(Region);
  }
  *((_BYTE *)&this[109].HeaderX64 + 12) = 0;
}
