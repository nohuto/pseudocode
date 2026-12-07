/*
 * XREFs of ?AddCheckMPOCache@CD3DDevice@@QEAAXPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N@Z
 * Callers:
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckMultiplaneOverlaySupport@CDDisplaySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?CheckMultiplaneOverlaySupport@CLegacySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@?$vector@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@1@$$QEAV21@@Z
 *     ??0CCheckMPOCache@@QEAA@PEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N_K@Z
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VCCheckMPOCache@@@std@@QEBAXPEAVCCheckMPOCache@@@Z
 */

void __fastcall CD3DDevice::AddCheckMPOCache(
        CD3DDevice *this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2,
        unsigned int a3,
        char a4)
{
  CCheckMPOCache *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // [rsp+40h] [rbp+8h] BYREF

  v8 = (CCheckMPOCache *)operator new(0x1F0uLL);
  if ( v8 )
  {
    v8 = CCheckMPOCache::CCheckMPOCache(v8, a2, a3, a4, *((_QWORD *)this + 216));
  }
  v10 = (__int64 *)v8;
  std::vector<std::unique_ptr<CCheckMPOCache>>::emplace_back<std::unique_ptr<CCheckMPOCache>>(
    (__int64 ***)this + 213,
    &v10);
  if ( v10 )
  {
    std::default_delete<CCheckMPOCache>::operator()(v9, v10);
  }
}
