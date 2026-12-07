/*
 * XREFs of ?IsEqual@PlaneInfo@CCheckMPOCache@@QEBA_NAEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 * Callers:
 *     ?Matches@CCheckMPOCache@@QEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I@Z
 * Callees:
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCheckMPOCache::PlaneInfo::IsEqual(
        CCheckMPOCache::PlaneInfo *this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2)
{
  int v4; // edx
  int v5; // ecx
  __m128i v6; // xmm0
  int v7; // ecx
  int v8; // edx
  __int64 v9; // r10
  __int64 v10; // rcx
  __m128i v12; // [rsp+20h] [rbp-10h] BYREF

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
  v4 = *((_DWORD *)a2 + 11);
  if ( *((_DWORD *)this + 8) != *((_DWORD *)a2 + 13) - v4 )
  {
    return 0;
  }
  v5 = *((_DWORD *)a2 + 12);
  if ( *((_DWORD *)this + 9) != *((_DWORD *)a2 + 14) - v5 )
  {
    return 0;
  }
  v7 = -v5;
  v8 = -v4;
  v12 = *(__m128i *)((char *)a2 + 60);
  v6 = v12;
  v12.m128i_i32[1] += v7;
  v12.m128i_i32[2] += v8;
  v12.m128i_i32[3] += v7;
  v12.m128i_i32[0] = v8 + _mm_cvtsi128_si32(v6);
  if ( !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEquivalentTo((_DWORD *)this + 10, &v12) )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 15) == *(_DWORD *)(v9 + 76)
    && *((_DWORD *)this + 14) == *(_DWORD *)(v9 + 24)
    && *((_DWORD *)this + 16) == *(_DWORD *)(v9 + 80)
    && *((_DWORD *)this + 17) == *(_DWORD *)(v9 + 100)
    && *((_DWORD *)this + 18) == *(_DWORD *)(v9 + 128)
    && (v10 = *(_QWORD *)(v9 + 8),
        v12 = 0uLL,
        (*(int (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 32LL))(v10, &v12) >= 0)
    && *(_OWORD *)&v12 == *(_OWORD *)((char *)this + 8) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
