/*
 * XREFs of ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 * Callers:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcLocalSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?CalcWorldSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetShadowBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsAutomaticBoundsToLocalSpaceEnabled@CLayerVisual@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 */

__int64 __fastcall CTreeEffectLayer::CalcDeviceTransformDelta(
        CTreeEffectLayer *this,
        const void **a2,
        struct CMILMatrix *a3)
{
  char *v3; // r15
  unsigned __int32 v7; // r14d
  __int64 v8; // rcx
  signed __int32 ShadowBounds; // eax
  _EVENT_DATA_DESCRIPTOR *v10; // r8
  __int64 v11; // r11
  FLOAT v12; // xmm0_4
  FLOAT v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm6_4
  float v16; // xmm0_4
  int v17; // eax
  __int128 v18; // xmm1
  int v19; // eax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  unsigned int v23; // eax
  __m128i v24; // xmm2
  int v25; // eax
  const struct CVisual *v26; // r11
  signed __int32 v27; // eax
  char v28; // al
  struct D2D_RECT_F v29; // [rsp+38h] [rbp-39h] BYREF
  __m128 v30; // [rsp+48h] [rbp-29h] BYREF
  __int128 v31; // [rsp+58h] [rbp-19h]
  __int128 v32; // [rsp+68h] [rbp-9h]
  __int128 v33; // [rsp+78h] [rbp+7h]
  int v34; // [rsp+88h] [rbp+17h]
  FLOAT v35; // [rsp+D8h] [rbp+67h] BYREF
  FLOAT v36; // [rsp+E0h] [rbp+6Fh] BYREF

  v3 = (char *)this + 128;
  v35 = 0.0;
  v36 = 0.0;
  v7 = 0;
  CMatrixStack::Top((CMatrixStack *)(a2 + 36), (CTreeEffectLayer *)((char *)this + 128));
  v8 = *((_QWORD *)this + 32);
  if ( v8 )
  {
    v29 = 0LL;
    ShadowBounds = CLayerVisual::GetShadowBounds(v8, &v29);
    v7 = ShadowBounds;
    if ( ShadowBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShadowBounds, 0x24Eu, 0LL);
      return v7;
    }
    if ( v29.right <= v29.left || v29.bottom <= v29.top )
    {
      *(_OWORD *)((char *)this + 212) = DirectX::g_XMZero;
    }
    else
    {
      v10 = (_EVENT_DATA_DESCRIPTOR *)((char *)this + 212);
      if ( *(_BYTE *)(*((_QWORD *)this + 32) + 705LL) )
      {
        CDrawingContext::CalcLocalSpaceClippedBounds((__int64)a2, &v29, v10);
      }
      else
      {
        CDrawingContext::CalcWorldSpaceClippedBounds((__int64)a2, &v29.left, (float *)v10);
      }
    }
  }
  if ( CLayerVisual::IsAutomaticBoundsToLocalSpaceEnabled(*((CLayerVisual **)this + 32)) )
  {
    v34 = 10496;
    v31 = _xmm;
    v23 = -*((_DWORD *)this + 5);
    v33 = *(__int128 *)&_xmm.r;
    v30 = (__m128)_xmm;
    v32 = _xmm;
    v24 = _mm_cvtsi32_si128(v23);
    v25 = -*((_DWORD *)this + 4);
    LOBYTE(v34) = -86;
    CMILMatrix::Translate((CMILMatrix *)&v30, (float)v25, _mm_cvtepi32_ps(v24).m128_f32[0]);
    CMILMatrix::Scale((CMILMatrix *)&v30, *((float *)this + 70), *((float *)this + 70), 1.0);
    v27 = CDrawingContext::PushTransformInternal(a2, v26, &v30, 0, 1);
    v7 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x275u, 0LL);
    }
    else
    {
      CVisual::GetEffectiveSize(*((CVisual **)this + 32), &v35, &v36);
      *(_QWORD *)&v29.left = 0LL;
      v29.bottom = v36;
      v29.right = v35;
      CMILMatrix::Transform2DBoundsHelper<1>((__int64)&v30, &v29, (float *)this + 49);
      *(_QWORD *)((char *)a3 + 60) = 1065353216LL;
      *(_QWORD *)a3 = 1065353216LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *((_DWORD *)a3 + 4) = 0;
      *(_QWORD *)((char *)a3 + 20) = 1065353216LL;
      *(_QWORD *)((char *)a3 + 28) = 0LL;
      *((_DWORD *)a3 + 9) = 0;
      *((_QWORD *)a3 + 5) = 1065353216LL;
      *((_QWORD *)a3 + 6) = 0LL;
      *((_DWORD *)a3 + 14) = 0;
      v28 = *((_BYTE *)a3 + 65) & 0xE9;
      *((_BYTE *)a3 + 64) = -86;
      *((_BYTE *)a3 + 65) = v28 | 0x29;
    }
  }
  else
  {
    v12 = *(float *)(v11 + 144);
    v13 = *(float *)(v11 + 148);
    *(_QWORD *)&v29.left = 0LL;
    v29.right = v12;
    v29.bottom = v13;
    CMILMatrix::Transform2DBoundsHelper<1>((__int64)v3, &v29, (float *)this + 49);
    v14 = *((float *)this + 51) - *((float *)this + 49);
    v15 = *((float *)this + 70);
    v34 = 10666;
    *((float *)this + 51) = (float)(v14 * v15) + *((float *)this + 49);
    v16 = (float)((float)(*((float *)this + 52) - *((float *)this + 50)) * v15) + *((float *)this + 50);
    v31 = _xmm;
    v33 = *(__int128 *)&_xmm.r;
    *((float *)this + 52) = v16;
    v17 = -*((_DWORD *)this + 5);
    v30 = (__m128)_xmm;
    v32 = _xmm;
    CMILMatrix::Translate((CMILMatrix *)&v30, (float)-*((_DWORD *)this + 4), (float)v17);
    CMILMatrix::Scale((CMILMatrix *)&v30, v15, v15, 1.0);
    v18 = v31;
    v19 = v34;
    *(__m128 *)a3 = v30;
    v20 = v32;
    *((_OWORD *)a3 + 1) = v18;
    v21 = v33;
    *((_OWORD *)a3 + 2) = v20;
    *((_OWORD *)a3 + 3) = v21;
    *((_DWORD *)a3 + 16) = v19;
  }
  return v7;
}
