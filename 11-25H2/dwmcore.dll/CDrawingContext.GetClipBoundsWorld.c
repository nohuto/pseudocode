/*
 * XREFs of ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CalcClippedNodeWorldSpaceBounds@CDrawingContext@@AEBAXPEBVCVisual@@PEAV?$CRectF@UDeviceHPC@CoordinateSpace@@@@@Z
 *     ?CalcDeviceTransformDelta@CExternalLayer@@MEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?CalcLocalSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?ComputeExternalLayerOffsetAndBounds@CDrawingContext@@AEBAJPEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 *     ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PushValueColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::GetClipBoundsWorld(__int64 a1, _EVENT_DATA_DESCRIPTOR *a2)
{
  __int64 result; // rax
  int v5; // eax
  __int64 v6; // rcx
  __m128 v7; // xmm0
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm1_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  __int64 v15; // rcx
  struct D2D_SIZE_U (__fastcall *v16)(__int64, int *); // rax
  ULONG v17; // xmm1_4
  int v18; // eax
  int v19; // [rsp+48h] [rbp+20h] BYREF
  int v20; // [rsp+4Ch] [rbp+24h]

  result = *(_QWORD *)(a1 + 752);
  if ( result == *(_QWORD *)(a1 + 744) )
  {
    *a2 = (_EVENT_DATA_DESCRIPTOR)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
  }
  else
  {
    if ( *(_QWORD *)(result - 184) )
    {
      v5 = *(_DWORD *)(a1 + 3120);
      if ( v5 )
      {
        *a2 = *(_EVENT_DATA_DESCRIPTOR *)(*(_QWORD *)(a1 + 3112) + 16LL * (unsigned int)(v5 - 1));
      }
      else
      {
        *a2 = (_EVENT_DATA_DESCRIPTOR)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
      }
    }
    else
    {
      v15 = *(_QWORD *)(result - 192);
      v16 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 88LL);
      if ( v16 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
      {
        IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v15, &v19);
      }
      else
      {
        v16(v15, &v19);
      }
      *(float *)&v17 = (float)v19;
      v18 = v20;
      a2->Ptr = 0LL;
      a2->Size = v17;
      *(float *)&a2->Reserved = (float)v18;
    }
    result = *(_QWORD *)(a1 + 752);
    if ( result != *(_QWORD *)(a1 + 744) && *(_QWORD *)(result - 168) )
    {
      result = *(unsigned int *)(a1 + 3144);
      if ( (_DWORD)result )
      {
        v6 = (unsigned int)(result - 1);
        result = *(_QWORD *)(a1 + 3136);
        v7 = *(__m128 *)(result + 16 * v6);
      }
      else
      {
        v7 = (__m128)_xmm;
      }
      v8 = *(float *)&a2->Ptr;
      if ( v7.m128_f32[0] > *(float *)&a2->Ptr )
      {
        LODWORD(a2->Ptr) = v7.m128_i32[0];
        v8 = v7.m128_f32[0];
      }
      v9 = *((float *)&a2->Ptr + 1);
      v10 = _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
      if ( v10 > v9 )
      {
        *((float *)&a2->Ptr + 1) = v10;
        v9 = v10;
      }
      v11 = *(float *)&a2->Size;
      v12 = _mm_shuffle_ps(v7, v7, 170).m128_f32[0];
      if ( v11 > v12 )
      {
        *(float *)&a2->Size = v12;
        v11 = v12;
      }
      v13 = *(float *)&a2->Reserved;
      v14 = _mm_shuffle_ps(v7, v7, 255).m128_f32[0];
      if ( v13 > v14 )
      {
        *(float *)&a2->Reserved = v14;
        v13 = v14;
      }
      if ( v11 <= v8 || v13 <= v9 )
      {
        *(_QWORD *)&a2->Size = 0LL;
        a2->Ptr = 0LL;
      }
    }
  }
  return result;
}
