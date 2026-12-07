/*
 * XREFs of ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$SAFE_DELETE@VCD2DLayer@@@@YAXAEAPEAVCD2DLayer@@@Z
 *     ?ApplyDeferredD2DLayersInScope@CScopedClipStack@@QEAAJPEAVCDrawingContext@@@Z
 *     ?Create@CD2DLayer@@SAJAEBUD2D_RECT_F@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@MW4D2D1_ANTIALIAS_MODE@@W4D2D1_LAYER_OPTIONS1@@W4D2D1_PRIMITIVE_BLEND@@PEAPEAV1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetCurrentOverlayVisuals@CDrawingContext@@QEBA_NAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?GetOcclusion@CDrawingContext@@QEBAPEBVCOcclusionContext@@XZ
 *     ?IsBacked@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_NPEBV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?PushNoOpLayer@CDrawingContext@@AEAAJPEBVCVisual@@@Z
 *     ?SetDeferredD2DLayerForTopCpuClip@CScopedClipStack@@QEAAXPEAVCD2DLayer@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CDrawingContext::PushD2DLayer(
        CDrawingContext *this,
        const struct CVisual *a2,
        struct D2D_RECT_F *a3,
        struct ID2D1Geometry *a4,
        struct D2D_MATRIX_3X2_F *a5,
        float a6,
        char a7,
        unsigned int a8)
{
  bool v9; // zf
  unsigned int v10; // ebx
  float v11; // xmm1_4
  int v12; // esi
  char v13; // r15
  __int64 v14; // rcx
  __int64 v17; // rcx
  const struct COcclusionContext *Occlusion; // r14
  const __m128i **v19; // rbx
  unsigned int v20; // eax
  __int64 v21; // r9
  char IsBacked; // al
  int v23; // ecx
  struct ID2D1Geometry *v24; // rsi
  signed __int32 v25; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  DWORD v28; // r10d
  unsigned int v29; // eax
  int v30; // eax
  enum D2D1_LAYER_OPTIONS1 v32; // [rsp+28h] [rbp-89h]
  enum D2D1_PRIMITIVE_BLEND v33; // [rsp+40h] [rbp-71h]
  struct CD2DLayer *v34; // [rsp+48h] [rbp-69h] BYREF
  enum D2D1_ANTIALIAS_MODE v35; // [rsp+50h] [rbp-61h]
  struct D2D_RECT_F v36; // [rsp+58h] [rbp-59h] BYREF
  struct D2D_MATRIX_3X2_F *v37; // [rsp+68h] [rbp-49h]
  struct ID2D1Geometry *v38; // [rsp+70h] [rbp-41h]
  __int128 v39; // [rsp+78h] [rbp-39h] BYREF
  __int64 v40; // [rsp+88h] [rbp-29h]
  struct D2D_RECT_F v41; // [rsp+90h] [rbp-21h] BYREF

  v37 = a5;
  v9 = *((_DWORD *)this + 59) == 0;
  v10 = 0;
  v34 = 0LL;
  v33 = D2D1_PRIMITIVE_BLEND_SOURCE_OVER;
  LODWORD(v11) = COERCE_UNSIGNED_INT(a6 - 1.0) & _xmm;
  v12 = 0;
  v13 = 0;
  v35 = !v9;
  v14 = *((_QWORD *)this + 3);
  v36 = 0LL;
  v38 = a4;
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)(v14 + 8) + 24LL))(
                     v14 + 8,
                     &v41)
                 + 4) == 3 )
  {
    v12 = 3;
  }
  else if ( v11 < 0.0000011920929 )
  {
    v33 = D2D1_PRIMITIVE_BLEND_COPY;
    v12 = 1;
  }
  if ( a3 )
  {
    v36 = *a3;
  }
  else
  {
    CDrawingContext::GetClipBoundsWorld((__int64)this, &v36.left);
  }
  if ( v36.right <= v36.left || v36.bottom <= v36.top )
  {
    CDrawingContext::PushNoOpLayer(this, a2);
    return v10;
  }
  v41 = v36;
  if ( (v12 & 1) == 0 )
  {
    Occlusion = CDrawingContext::GetOcclusion(this);
    if ( Occlusion )
    {
      v40 = 0LL;
      v39 = 0LL;
      v19 = (const __m128i **)((unsigned __int64)&v39 & -(__int64)CDrawingContext::GetCurrentOverlayVisuals(v17, &v39));
      v20 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16);
      IsBacked = COcclusionContext::IsBacked((__int64)Occlusion, &v36, v20, v21, v19);
      v23 = v12 | 1;
      if ( !IsBacked )
      {
        v23 = v12;
      }
      v12 = v23;
      if ( (_QWORD)v39 )
      {
        std::_Deallocate<16>((void *)v39, (v40 - v39) & 0xFFFFFFFFFFFFFFF8uLL);
      }
    }
  }
  v32 = v12;
  v24 = v38;
  v25 = CD2DLayer::Create(&v41, v38, v37, a6, v35, v32, v33, &v34);
  v10 = v25;
  if ( v25 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xFA2u, 0LL);
LABEL_30:
    SAFE_DELETE<CD2DLayer>(&v34);
    return v10;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_D2DLAYERCREATEREASON,
      a8);
  }
  if ( a7 && v24 && v11 < 0.0000011920929 )
  {
    CScopedClipStack::SetDeferredD2DLayerForTopCpuClip((CDrawingContext *)((char *)this + 736), v34);
    v13 = 1;
  }
  else
  {
    v30 = CScopedClipStack::ApplyDeferredD2DLayersInScope((CDrawingContext *)((char *)this + 736), this, v26);
    v10 = v30;
    if ( v30 < 0 )
    {
      v28 = v30;
      v29 = 4021;
LABEL_25:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, v29, 0LL);
      if ( v13 )
      {
        CScopedClipStack::SetDeferredD2DLayerForTopCpuClip((CDrawingContext *)((char *)this + 736), 0LL);
      }
      goto LABEL_30;
    }
  }
  LOBYTE(v27) = v13 ^ 1;
  v10 = CDrawingContext::PushLayer(this, a2, v34, v27, 1);
  v28 = v10;
  if ( (v10 & 0x80000000) != 0 )
  {
    v29 = 4028;
    goto LABEL_25;
  }
  return v10;
}
