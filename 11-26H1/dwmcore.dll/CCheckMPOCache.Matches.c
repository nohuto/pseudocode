/*
 * XREFs of ?Matches@CCheckMPOCache@@QEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I@Z
 * Callers:
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callees:
 *     ?IsEqual@PlaneInfo@CCheckMPOCache@@QEBA_NAEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 */

char __fastcall CCheckMPOCache::Matches(
        CCheckMPOCache *this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2,
        unsigned int a3)
{
  __int64 i; // rbx

  if ( a3 != 0x86BCA1AF286BCA1BuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2) )
  {
    return 0;
  }
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    if ( !CCheckMPOCache::PlaneInfo::IsEqual(
            (CCheckMPOCache::PlaneInfo *)(*(_QWORD *)this + 76LL * (unsigned int)i),
            (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)((char *)a2 + 144 * i)) )
    {
      return 0;
    }
  }
  return 1;
}
