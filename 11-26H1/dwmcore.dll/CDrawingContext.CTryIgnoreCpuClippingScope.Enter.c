/*
 * XREFs of ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?DrawGenericInk@CDrawingContext@@QEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?DrawInk@CDrawingContext@@QEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0CCpuClip@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?HasCpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?Initialize@CCpuClip@@QEAAXPEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@IPEBVCCpuClipAntialiasSinkContext@@@Z
 *     ?IsPure2DRect@@YA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::CTryIgnoreCpuClippingScope::Enter(_QWORD *a1, _QWORD *a2, struct D2D_RECT_F *a3)
{
  signed __int32 v3; // esi
  CScopedClipStack *v7; // rbx
  __int64 v8; // rdx
  __int64 v10; // rdx
  const struct CMILMatrix *v11; // r9
  const struct CShape *v12; // rdx
  char v13; // bl
  const struct CMILMatrix *TopByReference; // rax
  signed __int32 v15; // eax
  __m128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  _BYTE v18[64]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+90h] [rbp-70h]
  _QWORD v20[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[96]; // [rsp+B0h] [rbp-50h] BYREF
  __m128 v22; // [rsp+110h] [rbp+10h] BYREF

  v3 = 0;
  v7 = (CScopedClipStack *)(a2 + 92);
  v8 = a2[93];
  if ( v8 != *(_QWORD *)v7 )
  {
    if ( *(_QWORD *)(v8 - 176) )
    {
      v19 = 0;
      if ( IsPure2DRect((__int64)a3) || CMILMatrix::ProducesUniformZ<1>(v10 - 84) )
      {
        if ( CCpuClippingData::CalcScopeTransformFromWorld(
               (const struct CMILMatrix *)(a2[93] - 84LL),
               v11,
               (struct CMILMatrix *)v18) )
        {
          v22 = 0LL;
          if ( IsPure2DRect((__int64)a3) )
          {
            CMILMatrix::Transform2DBoundsHelper<0>((__int64)v18, a3, v22.m128_f32);
          }
          else
          {
            v17 = 0LL;
            v16 = 0LL;
            CMILMatrix::Transform3DBoundsHelper<0>((__int64)v18, &a3->left, v16.m128_f32);
            v22 = v16;
          }
          CCpuClip::CCpuClip((CCpuClip *)v20);
          if ( CScopedClipStack::HasCpuClipsInScope(v7) )
          {
            v12 = *(const struct CShape **)(*((_QWORD *)v7 + 244) - 40LL);
          }
          else
          {
            v12 = 0LL;
          }
          CCpuClip::Initialize((CCpuClip *)v20, v12, 0LL, D2D1_ANTIALIAS_MODE_ALIASED, 0, 0LL);
          v13 = CCpuClip::FullyContains(v20, (const struct D2D_RECT_F *)&v22, 0LL);
          CShapePtr::~CShapePtr((CShapePtr *)v21);
          if ( v13 )
          {
            v22 = 0LL;
            TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a2 + 35));
            v15 = CDrawingContext::PushClippingScope(
                    (struct CDrawingContext *)a2,
                    0LL,
                    1,
                    1u,
                    (__int64)TopByReference,
                    v22.m128_f32);
            v3 = v15;
            if ( v15 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x19D4u, 0LL);
            }
            else
            {
              v3 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v22, 0LL, 1);
              if ( v3 < 0 )
              {
                CDrawingContext::PopClippingScope((CDrawingContext *)a2, 0);
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x19E1u, 0LL);
              }
              else
              {
                *a1 = a2;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
