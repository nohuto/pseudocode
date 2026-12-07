/*
 * XREFs of ?CalcDesktopPlaneClip@COverlayContext@@IEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 * Callers:
 *     ?InitCheckCandidatesList@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?IsCandidateSupportedSingleton@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAVOverlayPlaneInfo@1@@Z
 *     ?TrimCheckCandidatesList@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?CalcDesktopClip@COverlayContext@@IEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?CanFastDisableDesktopPlane@COverlayContext@@IEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 */

__int64 __fastcall COverlayContext::CalcDesktopPlaneClip(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __m128i v7; // xmm0
  bool v8; // zf
  char v9; // cl
  char *v10; // rdi
  __int64 result; // rax
  __m128i v12; // xmm0
  __m128i v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  if ( COverlayContext::CanFastDisableDesktopPlane(a1, a2) )
  {
    v10 = (char *)(a1 + 19052);
    v9 = 0;
  }
  else
  {
    if ( COverlayContext::CalcDesktopClip(a1, a2, (struct tagRECT *)&v13) )
    {
      if ( *(_BYTE *)(a1 + 47) )
      {
        v7 = *(__m128i *)(a1 + 19008);
      }
      else
      {
        v7 = _mm_loadu_si128(&v13);
      }
      v8 = *a2 == 0;
      v9 = 1;
      *(__m128i *)(a1 + 19024) = v7;
      *(_BYTE *)(a1 + 19053) = !v8;
    }
    else
    {
      v9 = 0;
    }
    v4 = a1;
    v10 = (char *)(a1 + 19052);
  }
  *v10 = v9;
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
             v4,
             v5,
             v6);
  if ( (_BYTE)result && !*v10 && *(_BYTE *)(a1 + 45) && *(_DWORD *)a1 > 1u )
  {
    if ( *(_DWORD *)(a1 + 19048) )
    {
      v12 = *(__m128i *)(a1 + 19008);
      *v10 = 1;
      *(_BYTE *)(a1 + 19053) = 1;
      v13.m128i_i64[0] = v12.m128i_i64[0];
      v13.m128i_i32[2] = _mm_cvtsi128_si32(v12) + 1;
      result = (unsigned int)(v12.m128i_i32[1] + 1);
      v13.m128i_i32[3] = v12.m128i_i32[1] + 1;
      *(__m128i *)(a1 + 19024) = v13;
    }
  }
  return result;
}
