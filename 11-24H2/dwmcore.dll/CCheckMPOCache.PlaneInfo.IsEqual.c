/*
 * XREFs of ?IsEqual@PlaneInfo@CCheckMPOCache@@QEBA_NAEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 * Callers:
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsInfinite@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCheckMPOCache::PlaneInfo::IsEqual(
        CCheckMPOCache::PlaneInfo *this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2)
{
  const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *v2; // r8
  int v5; // edx
  __m128i v6; // xmm0
  int v7; // edx
  int v8; // ecx
  int v9; // r11d
  __int64 v10; // rcx
  int v11; // edx
  _DWORD *v12; // rcx
  int v13; // r9d
  int v14; // r10d
  int v15; // r11d
  __int128 v16; // [rsp+20h] [rbp-10h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 2) )
  {
    return 0;
  }
  if ( !*((_DWORD *)this + 3) )
  {
    return 0;
  }
  if ( *(_DWORD *)this != *(_DWORD *)a2 )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 1) != *((_DWORD *)a2 + 4) )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 6) != *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 7) )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 7) != *((_DWORD *)a2 + 10) - *((_DWORD *)a2 + 8) )
  {
    return 0;
  }
  v5 = *((_DWORD *)a2 + 11);
  if ( *((_DWORD *)this + 8) != *((_DWORD *)v2 + 13) - v5
    || *((_DWORD *)this + 9) != *((_DWORD *)v2 + 14) - *((_DWORD *)v2 + 12) )
  {
    return 0;
  }
  v6 = *(__m128i *)((char *)v2 + 60);
  v7 = -v5;
  v8 = -*((_DWORD *)v2 + 12);
  DWORD1(v16) = v6.m128i_i32[1] - *((_DWORD *)v2 + 12);
  DWORD2(v16) = v7 + v6.m128i_i32[2];
  v9 = v7 + _mm_cvtsi128_si32(v6);
  LODWORD(v16) = v9;
  HIDWORD(v16) = v8 + v6.m128i_i32[3];
  if ( *(_OWORD *)((char *)this + 40) != __PAIR128__(
                                           __PAIR64__(v8 + v6.m128i_i32[3], v7 + v6.m128i_i32[2]),
                                           __PAIR64__(DWORD1(v16), v9))
    && (!TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty((_DWORD *)this + 10)
     || v14 > v15 && v11 > v13)
    && (!TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsInfinite(v12)
     || !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsInfinite(&v16)) )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 14) == *((_DWORD *)v2 + 19)
    && *((_DWORD *)this + 15) == *((_DWORD *)v2 + 6)
    && *((_DWORD *)this + 16) == *((_DWORD *)v2 + 20)
    && *((_DWORD *)this + 17) == *((_DWORD *)v2 + 25)
    && *((_DWORD *)this + 18) == *((_DWORD *)v2 + 32)
    && (v10 = *((_QWORD *)v2 + 1),
        v16 = 0uLL,
        (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 32LL))(v10, &v16) >= 0)
    && v16 == *(_OWORD *)((char *)this + 8) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
