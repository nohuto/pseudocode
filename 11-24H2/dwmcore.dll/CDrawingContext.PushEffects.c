/*
 * XREFs of ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?ComputeExternalLayerOffsetAndBounds@CDrawingContext@@AEBAJPEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetColorSpace@CVisual@@QEBA?AW4DXGI_COLOR_SPACE_TYPE@@XZ
 *     ?GetColorTransform@CVisual@@QEBAPEAVCColorTransformResource@@XZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushColorSpaceLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 *     ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?PushNoOpLayer@CDrawingContext@@AEAAJPEBVCVisual@@@Z
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 CDrawingContext::PushEffects(
        CDrawingContext *this,
        _QWORD *a2,
        float *a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        ...)
{
  float v6; // xmm1_4
  unsigned __int32 v7; // edi
  _BYTE *v8; // rsi
  signed __int32 v12; // eax
  char v13; // r14
  void *v14; // r15
  CVisual *v16; // rcx
  CEffectBrush *EffectInternal; // rax
  signed __int32 v18; // eax
  CEffectBrush **v19; // rax
  CEffectBrush *v20; // rcx
  signed __int32 v21; // eax
  struct CColorTransformResource *ColorTransform; // rax
  signed __int32 v23; // eax
  enum DXGI_COLOR_SPACE_TYPE ColorSpace; // eax
  signed __int32 v25; // eax
  float v26; // xmm0_4
  float v27; // xmm0_4
  int v28; // r8d
  struct CVisual *v29; // rdx
  signed __int32 v30; // eax
  __int128 v31; // [rsp+48h] [rbp-51h] BYREF
  _OWORD v32[4]; // [rsp+58h] [rbp-41h] BYREF
  int v33; // [rsp+98h] [rbp-1h]
  __int64 v34; // [rsp+100h] [rbp+67h] BYREF
  _BYTE *v35; // [rsp+118h] [rbp+7Fh] BYREF
  va_list va; // [rsp+118h] [rbp+7Fh]
  va_list va1; // [rsp+120h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v35 = va_arg(va1, _BYTE *);
  v34 = a4;
  v6 = *((float *)a2 + 9);
  v7 = 0;
  v8 = v35;
  *v35 = 0;
  if ( COERCE_FLOAT(LODWORD(v6) & _xmm) < 0.0000011920929 )
  {
    *v8 = 1;
    return v7;
  }
  if ( a2[1]
    || *((_BYTE *)a2 + 185)
    || *((_BYTE *)a2 + 186)
    || *((_BYTE *)a2 + 187)
    || *((_BYTE *)a2 + 188)
    || *((_DWORD *)a2 + 8)
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v6 - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v12 = CDrawingContext::PushLocalSpaceClipAndAlphaInternal(this, (__int64)a3, (__int64)a2, (__int64)v8);
    v7 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xDF7u, 0LL);
      return v7;
    }
    if ( !*v8 )
    {
      v13 = 0;
      if ( *((_BYTE *)a2 + 185) )
      {
        ColorTransform = CVisual::GetColorTransform((CVisual *)*a2);
        CDrawingContext::PushColorTransformLayerForNode(
          (struct IDeviceTarget **)this,
          (const struct CVisual *)*a2,
          ColorTransform);
        v13 = 1;
      }
      v14 = a6;
      if ( *((_BYTE *)a2 + 186) )
      {
        v16 = (CVisual *)*a2;
        LOBYTE(v34) = 0;
        EffectInternal = CVisual::GetEffectInternal(v16);
        v18 = CDrawingContext::PushEffectLayer(
                (struct IDeviceTarget **)this,
                (struct CVisual *)*a2,
                a3,
                a5,
                v14,
                EffectInternal,
                (char *)&v34);
        v7 = v18;
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xE15u, 0LL);
          return v7;
        }
        v13 = 1;
        *v8 |= v34;
      }
      if ( *((_BYTE *)a2 + 187) )
      {
        v19 = (CEffectBrush **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 224LL))(*a2);
        v20 = 0LL;
        LOBYTE(v34) = 0;
        if ( v19 )
        {
          v20 = *v19;
        }
        v21 = CDrawingContext::PushEffectLayer(
                (struct IDeviceTarget **)this,
                (struct CVisual *)*a2,
                a3,
                a5,
                v14,
                v20,
                (char *)&v34);
        v7 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xE2Eu, 0LL);
          return v7;
        }
        v13 = 1;
        *v8 |= v34;
      }
      if ( *((_DWORD *)a2 + 8) )
      {
        v31 = 0LL;
        v25 = CDrawingContext::ComputeExternalLayerOffsetAndBounds(this, (struct D2D_POINTANDSIZE_L *)&v31);
        v7 = v25;
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xE37u, 0LL);
          return v7;
        }
        v33 = 10666;
        v32[0] = _xmm;
        v32[1] = _xmm;
        v32[2] = _xmm;
        v32[3] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
        CMatrixStack::Top((CDrawingContext *)((char *)this + 288), (struct CMILMatrix *)v32);
        LODWORD(v34) = 0;
        LODWORD(v35) = 0;
        CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)v32, (float *)&v34, (float *)va, 0LL);
        v26 = *(float *)&v34 <= 1.0 ? 1.0 - *(float *)&v34 : *(float *)&v34 - 1.0;
        if ( v26 > 0.0000099999997
          || (*(float *)&v35 <= 1.0 ? (v27 = 1.0 - *(float *)&v35) : (v27 = *(float *)&v35 - 1.0), v27 > 0.0000099999997) )
        {
          v28 = *((_DWORD *)a2 + 8);
          v29 = (struct CVisual *)*a2;
          HIDWORD(v34) = (_DWORD)v35;
          BYTE4(v35) = 0;
          v30 = CDrawingContext::PushResampleLayer(this, v29, v28, (__int64)&v31, (float *)&v34, (__int64 *)va);
          v7 = v30;
          if ( v30 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0xE46u, 0LL);
            return v7;
          }
          v13 = 1;
        }
      }
      if ( *((_BYTE *)a2 + 188) )
      {
        ColorSpace = (unsigned int)CVisual::GetColorSpace((CVisual *)*a2);
        CDrawingContext::PushColorSpaceLayer((struct IDeviceTarget **)this, (const struct CVisual *)*a2, ColorSpace);
      }
      else if ( !v13 )
      {
        return v7;
      }
      CMatrixStack::Top((CDrawingContext *)((char *)this + 288), (struct CMILMatrix *)(a2 + 5));
    }
  }
  else
  {
    v23 = CDrawingContext::PushNoOpLayer(this, (const struct CVisual *)*a2);
    v7 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xDF1u, 0LL);
    }
  }
  return v7;
}
