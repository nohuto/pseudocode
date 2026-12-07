/*
 * XREFs of ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CCaptureBorderVisual@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?BitmapInterpolationMode@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBitmapInterpolationMode@Composition@UI@Windows@3@@Z
 *     ?FillBrush@?$consume_Windows_UI_Composition_ICompositionSpriteShape@UICompositionSpriteShape@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?IsVisible@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@UShapeVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?Radius@?$consume_Windows_UI_Composition_ICompositionEllipseGeometry@UICompositionEllipseGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry@UICompositionRoundedRectangleGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?StrokeThickness@?$consume_Windows_UI_Composition_ICompositionSpriteShape@UICompositionSpriteShape@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 */

__int64 __fastcall CCaptureBorderVisual::_UpdateInstructions(CCaptureBorderVisual *this)
{
  float v2; // xmm6_4
  float v3; // xmm11_4
  __m128 v4; // xmm14
  __m128 v5; // xmm12
  bool IsHighContrastMode; // al
  char v7; // si
  float v8; // xmm1_4
  float v9; // xmm0_4
  __m128 v10; // xmm9
  __m128 v11; // xmm7
  __m128 v12; // xmm13
  __m128 v13; // xmm8
  __m128 v14; // xmm10
  DWORD SysColor; // ebx
  DWORD v16; // eax
  int v17; // eax
  float v18; // xmm15_4
  __int64 (__fastcall ****v19)(_QWORD, void *, __int64 *); // rcx
  __m128 v20; // xmm0
  __m128 v21; // xmm11
  __m128 v22; // xmm8
  __m128 v23; // xmm9
  __m128 v24; // xmm1
  __m128 v25; // xmm0
  __m128 v26; // xmm1
  float v27; // xmm8_4
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  float v30; // xmm9_4
  float v31; // xmm2_4
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __int64 v34; // rdx
  __int64 v35; // rdx
  const char *v37; // r9
  const char *v38; // r9
  unsigned __int64 v39; // [rsp+20h] [rbp-C8h] BYREF
  int v40; // [rsp+28h] [rbp-C0h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned __int64 v42; // [rsp+F0h] [rbp+8h] BYREF
  unsigned __int64 v43; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int64 v44; // [rsp+100h] [rbp+18h] BYREF
  unsigned __int64 v45; // [rsp+108h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 184) )
  {
    v2 = (float)*((int *)this + 42);
    v3 = (float)*((int *)this + 43);
    v4 = (__m128)COERCE_UNSIGNED_INT((float)(*((_DWORD *)this + 44) - *((_DWORD *)this + 42)));
    v5 = (__m128)COERCE_UNSIGNED_INT((float)(*((_DWORD *)this + 45) - *((_DWORD *)this + 43)));
    IsHighContrastMode = CDesktopManager::IsHighContrastMode();
    if ( *((_DWORD *)this + 47) || *((_BYTE *)this + 260) )
    {
      v7 = 1;
      v9 = FLOAT_2_0;
      v8 = FLOAT_2_0;
    }
    else
    {
      v7 = 0;
      v8 = FLOAT_3_0;
      v9 = FLOAT_2_0;
    }
    v10 = (__m128)*((unsigned int *)this + 66);
    v11 = v10;
    v11.m128_f32[0] = v10.m128_f32[0] * v8;
    if ( v7 )
    {
      v9 = FLOAT_1_0;
    }
    v12 = (__m128)*((unsigned int *)this + 66);
    v12.m128_f32[0] = v10.m128_f32[0] * v9;
    v13 = v11;
    v13.m128_f32[0] = v11.m128_f32[0] * 0.5;
    v14 = v12;
    v14.m128_f32[0] = (float)(v10.m128_f32[0] * v9) * 0.5;
    if ( IsHighContrastMode )
    {
      v11.m128_f32[0] = v11.m128_f32[0] + v11.m128_f32[0];
      v13.m128_f32[0] = v13.m128_f32[0] + v13.m128_f32[0];
      v12.m128_f32[0] = v12.m128_f32[0] + v12.m128_f32[0];
      v14.m128_f32[0] = v14.m128_f32[0] + v14.m128_f32[0];
      SysColor = GetSysColor(13);
      v16 = GetSysColor(5);
      LOBYTE(v42) = -1;
      *(_WORD *)((char *)&v42 + 1) = SysColor;
      BYTE3(v42) = BYTE2(SysColor);
      LODWORD(v43) = v42;
      LOBYTE(v42) = -1;
      *(_WORD *)((char *)&v42 + 1) = v16;
      BYTE3(v42) = BYTE2(v16);
      v17 = v42;
    }
    else if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 700LL) )
    {
      LODWORD(v43) = 472630527;
      v17 = -1;
    }
    else
    {
      LODWORD(v43) = -1533411329;
      v17 = 255;
    }
    try
    {
      LODWORD(v42) = v17;
      v18 = *((float *)this + 64) * *((float *)this + 66);
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::IsVisible(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
        1);
      v39 = __PAIR64__(LODWORD(v3), LODWORD(v2));
      v40 = 0;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ShapeVisual>::Offset(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
        (__int64 *)&v39);
      v44 = __PAIR64__(v5.m128_u32[0], v4.m128_u32[0]);
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
        &v44);
      winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::BitmapInterpolationMode(
        (__int64 *)this + 28,
        (unsigned int *)&v43);
      winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::BitmapInterpolationMode(
        (__int64 *)this + 31,
        (unsigned int *)&v42);
      v19 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 200);
      if ( v7 )
      {
        v42 = 0LL;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          v19,
          &v42);
        v39 = 0LL;
        v40 = 0;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ShapeVisual>::Offset(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 25,
          (__int64 *)&v39);
        v13.m128_f32[0] = v13.m128_f32[0] + v12.m128_f32[0];
        v31 = v14.m128_f32[0] + v14.m128_f32[0];
        v32 = v4;
        v32.m128_f32[0] = v4.m128_f32[0] - (float)(v14.m128_f32[0] + v14.m128_f32[0]);
        if ( v32.m128_f32[0] <= 0.0 )
        {
          v32 = 0LL;
        }
        v33 = v5;
        v33.m128_f32[0] = v5.m128_f32[0] - v31;
        if ( (float)(v5.m128_f32[0] - v31) <= 0.0 )
        {
          v33 = 0LL;
        }
        v44 = _mm_unpacklo_ps(v32, v33).m128_u64[0];
        v45 = _mm_unpacklo_ps(v14, v14).m128_u64[0];
        v30 = v18;
        v4.m128_f32[0] = v4.m128_f32[0] - (float)(v13.m128_f32[0] + v13.m128_f32[0]);
        if ( v4.m128_f32[0] <= 0.0 )
        {
          v4 = 0LL;
        }
        v5.m128_f32[0] = v5.m128_f32[0] - (float)(v13.m128_f32[0] + v13.m128_f32[0]);
        if ( v5.m128_f32[0] <= 0.0 )
        {
          v5 = 0LL;
        }
        v42 = _mm_unpacklo_ps(v4, v5).m128_u64[0];
        v43 = _mm_unpacklo_ps(v13, v13).m128_u64[0];
        v27 = v18;
      }
      else
      {
        v20 = v10;
        v20.m128_f32[0] = v10.m128_f32[0] + v11.m128_f32[0];
        v21 = v20;
        v21.m128_f32[0] = (float)(v10.m128_f32[0] + v11.m128_f32[0]) + v12.m128_f32[0];
        *(float *)&v42 = v21.m128_f32[0] + v21.m128_f32[0];
        *((float *)&v42 + 1) = v21.m128_f32[0] + v21.m128_f32[0];
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          v19,
          &v42);
        LODWORD(v39) = v21.m128_i32[0] ^ _xmm;
        HIDWORD(v39) = v21.m128_i32[0] ^ _xmm;
        v40 = 0;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ShapeVisual>::Offset(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 25,
          (__int64 *)&v39);
        v22 = v20;
        v22.m128_f32[0] = (float)((float)(v10.m128_f32[0] + v11.m128_f32[0]) * 0.5) + v10.m128_f32[0];
        v23 = v20;
        v23.m128_f32[0] = v20.m128_f32[0] + v14.m128_f32[0];
        v24 = v22;
        v24.m128_f32[0] = v22.m128_f32[0] + v22.m128_f32[0];
        v25 = v24;
        v25.m128_f32[0] = (float)(v22.m128_f32[0] + v22.m128_f32[0]) + v4.m128_f32[0];
        v24.m128_f32[0] = (float)(v22.m128_f32[0] + v22.m128_f32[0]) + v5.m128_f32[0];
        v42 = _mm_unpacklo_ps(v25, v24).m128_u64[0];
        v26 = v21;
        v26.m128_f32[0] = v21.m128_f32[0] - v22.m128_f32[0];
        v43 = _mm_unpacklo_ps(v26, v26).m128_u64[0];
        if ( v18 <= 0.0 )
        {
          v27 = 0.0;
        }
        else
        {
          v27 = v22.m128_f32[0] + v18;
        }
        v28 = v23;
        v28.m128_f32[0] = v23.m128_f32[0] + v23.m128_f32[0];
        v29 = v28;
        v29.m128_f32[0] = (float)(v23.m128_f32[0] + v23.m128_f32[0]) + v4.m128_f32[0];
        v28.m128_f32[0] = (float)(v23.m128_f32[0] + v23.m128_f32[0]) + v5.m128_f32[0];
        v44 = _mm_unpacklo_ps(v29, v28).m128_u64[0];
        v21.m128_f32[0] = v21.m128_f32[0] - v23.m128_f32[0];
        v45 = _mm_unpacklo_ps(v21, v21).m128_u64[0];
        if ( v18 <= 0.0 )
        {
          v30 = 0.0;
        }
        else
        {
          v30 = v23.m128_f32[0] + v18;
        }
      }
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Size(
        (__int64 *)this + 26,
        (__int64 *)&v42);
      winrt::impl::consume_Windows_UI_Composition_ICompositionEllipseGeometry<winrt::Windows::UI::Composition::ICompositionEllipseGeometry>::Radius(
        (__int64 *)this + 26,
        (__int64 *)&v43);
      *(float *)&v42 = v27;
      *((float *)&v42 + 1) = v27;
      winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::FillBrush(
        (__int64 *)this + 26,
        (__int64 *)&v42);
      winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::StrokeThickness(
        (__int64 *)this + 27,
        v34);
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Size(
        (__int64 *)this + 29,
        (__int64 *)&v44);
      winrt::impl::consume_Windows_UI_Composition_ICompositionEllipseGeometry<winrt::Windows::UI::Composition::ICompositionEllipseGeometry>::Radius(
        (__int64 *)this + 29,
        (__int64 *)&v45);
      *(float *)&v42 = v30;
      *((float *)&v42 + 1) = v30;
      winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::FillBrush(
        (__int64 *)this + 29,
        (__int64 *)&v42);
      winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::StrokeThickness(
        (__int64 *)this + 30,
        v35);
    }
    catch ( ... )
    {
      v37 = (const char *)*(unsigned int *)winrt::to_hresult(&v42);
      LODWORD(v42) = (_DWORD)v37;
      if ( (int)v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          271LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
          v37);
      }
      return (unsigned int)v42;
    }
  }
  else
  {
    try
    {
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::IsVisible(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
        0);
    }
    catch ( ... )
    {
      v38 = (const char *)*(unsigned int *)winrt::to_hresult(&v42);
      LODWORD(v42) = (_DWORD)v38;
      if ( (int)v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          283LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
          v38);
      }
      return (unsigned int)v42;
    }
  }
  return 0LL;
}
