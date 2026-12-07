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

__int64 CDrawingContext::PushEffects(CDrawingContext *this, _QWORD *a2, float *a3, ...)
{
  float v3; // xmm1_4
  unsigned __int32 v4; // edi
  _BYTE *v5; // rsi
  signed __int32 v9; // eax
  char v10; // r14
  void *v11; // r15
  CVisual *v13; // rcx
  CEffectBrush *EffectInternal; // rax
  signed __int32 v15; // eax
  CEffectBrush **v16; // rax
  CEffectBrush *v17; // rcx
  signed __int32 v18; // eax
  struct CColorTransformResource *ColorTransform; // rax
  signed __int32 v20; // eax
  enum DXGI_COLOR_SPACE_TYPE ColorSpace; // eax
  signed __int32 v22; // eax
  float v23; // xmm0_4
  float v24; // xmm0_4
  int v25; // r8d
  struct CVisual *v26; // rdx
  signed __int32 v27; // eax
  __int128 v28; // [rsp+48h] [rbp-51h] BYREF
  _OWORD v29[4]; // [rsp+58h] [rbp-41h] BYREF
  int v30; // [rsp+98h] [rbp-1h]
  __int64 v31; // [rsp+100h] [rbp+67h] BYREF
  va_list va; // [rsp+100h] [rbp+67h]
  __int64 v33; // [rsp+108h] [rbp+6Fh]
  void *v34; // [rsp+110h] [rbp+77h]
  _BYTE *v35; // [rsp+118h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+118h] [rbp+7Fh]
  va_list va2; // [rsp+120h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v31 = va_arg(va1, _QWORD);
  v33 = va_arg(va1, _QWORD);
  v34 = va_arg(va1, void *);
  va_copy(va2, va1);
  v35 = va_arg(va2, _BYTE *);
  v3 = *((float *)a2 + 9);
  v4 = 0;
  v5 = v35;
  *v35 = 0;
  if ( COERCE_FLOAT(LODWORD(v3) & _xmm) < 0.0000011920929 )
  {
    *v5 = 1;
    return v4;
  }
  if ( a2[1]
    || *((_BYTE *)a2 + 185)
    || *((_BYTE *)a2 + 186)
    || *((_BYTE *)a2 + 187)
    || *((_BYTE *)a2 + 188)
    || *((_DWORD *)a2 + 8)
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v3 - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v9 = CDrawingContext::PushLocalSpaceClipAndAlphaInternal(this, (__int64)a3, (__int64)a2, (__int64)v5);
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xDF7u, 0LL);
      return v4;
    }
    if ( !*v5 )
    {
      v10 = 0;
      if ( *((_BYTE *)a2 + 185) )
      {
        ColorTransform = CVisual::GetColorTransform((CVisual *)*a2);
        CDrawingContext::PushColorTransformLayerForNode(
          (struct IDeviceTarget **)this,
          (const struct CVisual *)*a2,
          ColorTransform);
        v10 = 1;
      }
      v11 = v34;
      if ( *((_BYTE *)a2 + 186) )
      {
        v13 = (CVisual *)*a2;
        LOBYTE(v31) = 0;
        EffectInternal = CVisual::GetEffectInternal(v13);
        v15 = CDrawingContext::PushEffectLayer(
                (struct IDeviceTarget **)this,
                (struct CVisual *)*a2,
                a3,
                v33,
                v11,
                EffectInternal,
                va);
        v4 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xE15u, 0LL);
          return v4;
        }
        v10 = 1;
        *v5 |= v31;
      }
      if ( *((_BYTE *)a2 + 187) )
      {
        v16 = (CEffectBrush **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 224LL))(*a2);
        v17 = 0LL;
        LOBYTE(v31) = 0;
        if ( v16 )
        {
          v17 = *v16;
        }
        v18 = CDrawingContext::PushEffectLayer(
                (struct IDeviceTarget **)this,
                (struct CVisual *)*a2,
                a3,
                v33,
                v11,
                v17,
                va);
        v4 = v18;
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xE2Eu, 0LL);
          return v4;
        }
        v10 = 1;
        *v5 |= v31;
      }
      if ( *((_DWORD *)a2 + 8) )
      {
        v28 = 0LL;
        v22 = CDrawingContext::ComputeExternalLayerOffsetAndBounds(this, (struct D2D_POINTANDSIZE_L *)&v28);
        v4 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xE37u, 0LL);
          return v4;
        }
        v30 = 10666;
        v29[0] = _xmm;
        v29[1] = _xmm;
        v29[2] = _xmm;
        v29[3] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
        CMatrixStack::Top((CDrawingContext *)((char *)this + 288), (struct CMILMatrix *)v29);
        LODWORD(v31) = 0;
        LODWORD(v35) = 0;
        CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)v29, (float *)va, (float *)va1, 0LL);
        v23 = *(float *)&v31 <= 1.0 ? 1.0 - *(float *)&v31 : *(float *)&v31 - 1.0;
        if ( v23 > 0.0000099999997
          || (*(float *)&v35 <= 1.0 ? (v24 = 1.0 - *(float *)&v35) : (v24 = *(float *)&v35 - 1.0), v24 > 0.0000099999997) )
        {
          v25 = *((_DWORD *)a2 + 8);
          v26 = (struct CVisual *)*a2;
          HIDWORD(v31) = (_DWORD)v35;
          BYTE4(v35) = 0;
          v27 = CDrawingContext::PushResampleLayer(this, v26, v25, (__int64)&v28, (float *)va, (__int64 *)va1);
          v4 = v27;
          if ( v27 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0xE46u, 0LL);
            return v4;
          }
          v10 = 1;
        }
      }
      if ( *((_BYTE *)a2 + 188) )
      {
        ColorSpace = (unsigned int)CVisual::GetColorSpace((CVisual *)*a2);
        CDrawingContext::PushColorSpaceLayer((struct IDeviceTarget **)this, (const struct CVisual *)*a2, ColorSpace);
      }
      else if ( !v10 )
      {
        return v4;
      }
      CMatrixStack::Top((CDrawingContext *)((char *)this + 288), (struct CMILMatrix *)(a2 + 5));
    }
  }
  else
  {
    v20 = CDrawingContext::PushNoOpLayer(this, (const struct CVisual *)*a2);
    v4 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0xDF1u, 0LL);
    }
  }
  return v4;
}
