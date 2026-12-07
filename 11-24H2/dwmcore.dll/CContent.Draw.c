/*
 * XREFs of ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??1CDrawListCache@@EEAA@XZ
 *     ??1CDrawListEntry@@MEAA@XZ
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCReconstructableDrawListEntry_UVx2@@V1@@@SAXPEAX@Z
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CSurfaceBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetActiveLightCount@CDrawingContext@@QEBAIXZ
 *     ?GetTopByReference@?$CWatermarkStack@UHeatMapOptions@CComposition@@$01$01$01@@QEBAPEBUHeatMapOptions@CComposition@@XZ
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?IsIncludedInOverdrawContentKinds@CContent@@AEAA_NW4FlagsEnum@MilHeatMapOverdrawContentKinds@@PEAVCDrawingContext@@@Z
 *     ?IsOfType@CBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CContent@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOverdrawHeatMapEnabled@CComposition@@QEAA_NXZ
 *     ?IsTextureMemoryHeatMapEnabled@CComposition@@QEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     ?UpdateClippingPlanes@ClipPlaneIterator@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContent::Draw(CContent *this, struct CDrawingContext *a2, struct D2D_SIZE_F *a3, __m128 *a4)
{
  __int64 v4; // rax
  CDrawListCache *v5; // rbx
  int v7; // r12d
  bool (__fastcall *v11)(__int64, int); // rax
  __int64 v12; // r8
  int v13; // ecx
  _DWORD *v14; // rax
  char (__fastcall *v15)(CContent *, unsigned __int64, struct CDrawingContext *, const struct D2D_SIZE_F *); // rax
  char IsDrawListCacheDirty; // al
  int v17; // eax
  signed __int32 v18; // r15d
  float v19; // xmm6_4
  int v20; // eax
  bool v21; // r14
  _OWORD *v22; // rax
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // eax
  signed __int32 v27; // eax
  signed __int32 v28; // r14d
  __int32 v29; // eax
  int v30; // esi
  int v31; // esi
  CDrawListCache *v32; // rbx
  CReconstructableDrawListEntry_UVx2 *(__fastcall *v33)(CReconstructableDrawListEntry_UVx2 *, char); // rax
  __int64 (__fastcall *v35)(CPrimitiveGroupDrawListGenerator **, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListCache *); // rax
  int DrawList; // eax
  signed __int32 v37; // eax
  signed __int32 updated; // eax
  signed __int32 v39; // eax
  CComposition *v40; // rcx
  __int64 v41; // rax
  signed __int32 v42; // eax
  unsigned int i; // eax
  signed __int32 v44; // eax
  __int64 v45; // r14
  float v46; // xmm1_4
  float v47; // xmm0_4
  __int64 v48; // rax
  signed __int32 v49; // eax
  _QWORD *v50; // rcx
  __int64 v51; // r9
  __int64 TopByReference; // rax
  FLOAT height; // xmm1_4
  __int64 v54; // rax
  signed __int32 v55; // eax
  unsigned int ActiveLightCount; // eax
  FLOAT v57; // xmm1_4
  __int64 v58; // r8
  signed __int32 v59; // eax
  unsigned int v60; // [rsp+28h] [rbp-E0h]
  CDrawListCache *v61; // [rsp+38h] [rbp-D0h] BYREF
  float v62; // [rsp+40h] [rbp-C8h] BYREF
  float v63; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v64; // [rsp+48h] [rbp-C0h]
  __int128 v65; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+60h] [rbp-A8h]
  __int128 v67; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v68; // [rsp+78h] [rbp-90h] BYREF
  __int128 v69; // [rsp+88h] [rbp-80h] BYREF
  __m128 v70; // [rsp+98h] [rbp-70h] BYREF
  __int128 v71; // [rsp+A8h] [rbp-60h]
  __int128 v72; // [rsp+B8h] [rbp-50h]
  __int128 v73; // [rsp+C8h] [rbp-40h]
  int v74; // [rsp+D8h] [rbp-30h]
  _OWORD v75[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v76; // [rsp+128h] [rbp+20h]
  _BYTE v77[64]; // [rsp+138h] [rbp+30h] BYREF
  int v78; // [rsp+178h] [rbp+70h]
  __int64 v79; // [rsp+188h] [rbp+80h] BYREF
  float width; // [rsp+190h] [rbp+88h]
  float v81; // [rsp+194h] [rbp+8Ch]
  __int64 v82; // [rsp+198h] [rbp+90h] BYREF
  FLOAT v83; // [rsp+1A0h] [rbp+98h]
  FLOAT v84; // [rsp+1A4h] [rbp+9Ch]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v4 = *((_QWORD *)this + 3);
  v5 = 0LL;
  v7 = 0;
  v61 = 0LL;
  if ( !*(_DWORD *)(v4 + 6320)
    || (*(unsigned __int8 (__fastcall **)(CContent *, __int64))(*(_QWORD *)this + 64LL))(this, 116LL) )
  {
    v11 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)this + 64LL);
    if ( (char *)v11 == (char *)CEffectBrush::IsOfType )
    {
      if ( CBrush::IsOfType((__int64)this, 116) )
      {
        goto LABEL_7;
      }
    }
    else
    {
      if ( v11 == CCompositionSurfaceBitmap::IsOfType )
      {
        if ( !CContent::IsOfType((__int64)this, 116) )
        {
          goto LABEL_16;
        }
LABEL_7:
        v12 = *((_QWORD *)this + 3);
        if ( *(_DWORD *)(v12 + 6320) )
        {
          v13 = *(_DWORD *)(v12 + 6320);
          v14 = 0LL;
          if ( v13 )
          {
            v14 = (_DWORD *)(*(_QWORD *)(v12 + 6312) + 24LL * (unsigned int)(v13 - 1));
          }
          if ( *v14 == 2 )
          {
            goto LABEL_44;
          }
        }
        goto LABEL_16;
      }
      if ( v11 == CNineGridBrush::IsOfType )
      {
        if ( !CBrush::IsOfType((__int64)this, 116) )
        {
          goto LABEL_16;
        }
        goto LABEL_7;
      }
      if ( v11((__int64)this, 116) )
      {
        goto LABEL_7;
      }
    }
LABEL_16:
    if ( a4 )
    {
      v15 = *(char (__fastcall **)(CContent *, unsigned __int64, struct CDrawingContext *, const struct D2D_SIZE_F *))(*(_QWORD *)this + 240LL);
      if ( v15 == CContent::IsDrawListCacheDirty )
      {
        IsDrawListCacheDirty = CContent::IsDrawListCacheDirty(this, (unsigned __int64)a4, a2, a3);
      }
      else
      {
        IsDrawListCacheDirty = v15(this, (unsigned __int64)a4, a2, a3);
      }
      if ( IsDrawListCacheDirty && a4[1].m128_u64[1] )
      {
        if ( (a4[4].m128_i32[2] & 0x400) != 0 )
        {
          ++dword_18044DD3C;
        }
        else
        {
          ++dword_18044DD30;
        }
        a4[1].m128_u64[1] = 0LL;
        CDrawListCache::ReleaseDrawListEntries((CDrawListCache *)a4);
        a4[5].m128_i16[2] = 0;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v61);
      v39 = CDrawListCache::InternalCreate(1, &v61);
      v28 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v39, 0x7Eu, 0LL);
        v5 = v61;
        goto LABEL_49;
      }
      v5 = v61;
      a4 = (__m128 *)v61;
    }
    if ( !a4[1].m128_u64[1] )
    {
      v35 = *(__int64 (__fastcall **)(CPrimitiveGroupDrawListGenerator **, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListCache *))(*(_QWORD *)this + 248LL);
      if ( (char *)v35 == (char *)CBrush::GenerateDrawList )
      {
        DrawList = CBrush::GenerateDrawList((CBrushRenderingGraph **)this, a2, a3, (struct CDrawListCache *)a4);
      }
      else if ( (char *)v35 == (char *)CSurfaceBrush::GenerateDrawList )
      {
        DrawList = CSurfaceBrush::GenerateDrawList(this, a2, a3, (struct CDrawListCache *)a4);
      }
      else
      {
        DrawList = v35 == CPrimitiveGroup::GenerateDrawList
                 ? CPrimitiveGroup::GenerateDrawList(
                     (CPrimitiveGroupDrawListGenerator **)this,
                     a2,
                     a3,
                     (struct CDrawListCache *)a4)
                 : v35((CPrimitiveGroupDrawListGenerator **)this, a2, a3, (struct CDrawListCache *)a4);
      }
      v28 = DrawList;
      if ( DrawList < 0 )
      {
        v60 = 133;
        goto LABEL_66;
      }
    }
    v17 = *((_DWORD *)a2 + 792);
    v18 = 0;
    if ( v17 )
    {
      v19 = *(float *)(*((_QWORD *)a2 + 395) + 4LL * (unsigned int)(v17 - 1));
    }
    else
    {
      v19 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    if ( COERCE_FLOAT(LODWORD(v19) & _xmm) < 0.0000011920929 )
    {
LABEL_41:
      v28 = 0;
      if ( v18 != -2003304441 )
      {
        v28 = v18;
      }
      if ( v28 >= 0 )
      {
        goto LABEL_44;
      }
      v60 = 136;
LABEL_66:
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v28, v60, 0LL);
      goto LABEL_46;
    }
    v20 = *((_DWORD *)a2 + 74);
    v21 = 0;
    if ( v20 )
    {
      v22 = (_OWORD *)(*((_QWORD *)a2 + 36) + 68LL * (unsigned int)(v20 - 1));
    }
    else
    {
      v22 = &CMILMatrix::Identity;
    }
    v70 = *(__m128 *)v22;
    v71 = v22[1];
    v72 = v22[2];
    v73 = v22[3];
    v74 = *((_DWORD *)v22 + 16);
    if ( *((_DWORD *)g_pComposition + 1580) )
    {
      v19 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    if ( *((_QWORD *)a2 + 413) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(a2);
      v18 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x3F1u, 0LL);
        goto LABEL_41;
      }
      v21 = *((_BYTE *)a2 + 3312) == 0;
    }
    if ( v21 )
    {
      goto LABEL_87;
    }
    while ( 1 )
    {
      v23 = *((_DWORD *)a2 + 62);
      if ( !v23 )
      {
        break;
      }
      v24 = v23 - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          if ( v25 != 2 )
          {
            break;
          }
          v26 = 22;
        }
        else
        {
          v26 = 21;
        }
      }
      else
      {
        v26 = 5;
      }
LABEL_39:
      v27 = CDrawListCache::Render(a4, (unsigned __int64)a2, (struct ID2D1Geometry *)&v70, v19, v26);
      v18 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x403u, 0LL);
        goto LABEL_41;
      }
      if ( !v21 || !ClipPlaneIterator::HasMoreClipPlanes((struct CDrawingContext *)((char *)a2 + 3312)) )
      {
        goto LABEL_41;
      }
LABEL_87:
      v37 = ClipPlaneIterator::UpdateClippingPlanes((struct CDrawingContext *)((char *)a2 + 3312));
      v18 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x3FDu, 0LL);
        goto LABEL_41;
      }
    }
    v26 = 0;
    goto LABEL_39;
  }
  if ( !CComposition::IsTextureMemoryHeatMapEnabled(*((CComposition **)this + 3)) )
  {
    if ( CComposition::IsOverdrawHeatMapEnabled(v40) )
    {
      TopByReference = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference(v51 + 6312);
      if ( CContent::IsIncludedInOverdrawContentKinds((__int64)this, *(_DWORD *)(TopByReference + 20), (__int64)a2) )
      {
        height = a3->height;
        width = a3->width;
        v81 = height;
        v79 = 0LL;
        v54 = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference((__int64)g_pComposition + 6312);
        *(_QWORD *)&v67 = 1LL;
        *((_QWORD *)&v67 + 1) = &v79;
        v55 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v67, v54 + 4);
        v28 = v55;
        if ( v55 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v55, 0x6Au, 0LL);
          goto LABEL_46;
        }
      }
    }
LABEL_118:
    v7 = 0;
LABEL_44:
    if ( !g_ShowLightingHeatmap )
    {
      goto LABEL_45;
    }
    ActiveLightCount = CDrawingContext::GetActiveLightCount(a2);
    if ( !ActiveLightCount )
    {
      goto LABEL_45;
    }
    v57 = a3->height;
    v58 = 3LL;
    v83 = a3->width;
    v84 = v57;
    if ( ActiveLightCount < 3 )
    {
      v58 = ActiveLightCount;
    }
    v82 = 0LL;
    *((_QWORD *)&v69 + 1) = &v82;
    *(_QWORD *)&v69 = 1LL;
    v59 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v69, (__int64)&unk_180408140 + 16 * v58);
    v28 = v59;
    if ( v59 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v59, 0x9Eu, 0LL);
    }
    else
    {
LABEL_45:
      v28 = 0;
    }
    goto LABEL_46;
  }
  v41 = *(_QWORD *)this;
  v66 = 0LL;
  v65 = 0LL;
  v42 = (*(__int64 (__fastcall **)(CContent *, struct D2D_SIZE_F *, __int128 *))(v41 + 288))(this, a3, &v65);
  v28 = v42;
  if ( v42 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v42, 0x43u, 0LL);
    v50 = (_QWORD *)v65;
    if ( !(_QWORD)v65 )
    {
      goto LABEL_46;
    }
  }
  else
  {
    for ( i = 0; ; i = v64 + 1 )
    {
      v64 = i;
      if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v65 + 1) - v65) >> 3) )
      {
        if ( (_QWORD)v65 )
        {
          std::_Deallocate<16,0>((_QWORD *)v65, 8 * ((v66 - (__int64)v65) >> 3));
        }
        goto LABEL_118;
      }
      v78 = 0;
      v63 = 0.0;
      v62 = 0.0;
      v82 = 5LL * i;
      CMILMatrix::CMILMatrix((CMILMatrix *)v75, (const struct D2D_MATRIX_3X2_F *)(v65 + 40LL * i));
      v70 = (__m128)v75[0];
      v74 = v76;
      v71 = v75[1];
      v72 = v75[2];
      v73 = v75[3];
      v44 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, &v70, 1, 1);
      v28 = v44;
      if ( v44 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v44, 0x4Du, 0LL);
        if ( (_QWORD)v65 )
        {
          std::_Deallocate<16,0>((_QWORD *)v65, 8 * ((v66 - (__int64)v65) >> 3));
        }
        v7 = 0;
        goto LABEL_46;
      }
      v45 = v82;
      v7 = 1;
      v68 = *(_OWORD *)(v65 + 8 * v82 + 24);
      CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 288), (struct CMILMatrix *)v77);
      CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)v77, &v63, &v62, (float *)&v68);
      v46 = *(float *)(v65 + 8 * v45 + 36) - *(float *)(v65 + 8 * v45 + 28);
      v47 = *(float *)(v65 + 8 * v45 + 32) - *(float *)(v65 + 8 * v45 + 24);
      v79 = 0LL;
      v81 = v46 / v62;
      width = v47 / v63;
      v48 = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference((__int64)g_pComposition + 6312);
      *(_QWORD *)&v67 = 1LL;
      *((_QWORD *)&v67 + 1) = &v79;
      v49 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v67, v48 + 4);
      v28 = v49;
      if ( v49 < 0 )
      {
        break;
      }
      CDrawingContext::PopTransformInternal(a2, 1);
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v49, 0x5Bu, 0LL);
    v50 = (_QWORD *)v65;
    if ( !(_QWORD)v65 )
    {
      goto LABEL_46;
    }
  }
  std::_Deallocate<16,0>(v50, 8 * ((v66 - (__int64)v50) >> 3));
LABEL_46:
  if ( a4 )
  {
    v29 = a4[4].m128_i32[2];
    if ( (v29 & 0x40) != 0 )
    {
      if ( a4[1].m128_u64[1] )
      {
        if ( (v29 & 0x400) != 0 )
        {
          ++dword_18044DD3C;
        }
        else
        {
          ++dword_18044DD30;
        }
        a4[1].m128_u64[1] = 0LL;
        CDrawListCache::ReleaseDrawListEntries((CDrawListCache *)a4);
        a4[5].m128_i16[2] = 0;
      }
    }
  }
  for ( ; v7; --v7 )
  {
    CDrawingContext::PopTransformInternal(a2, 1);
  }
LABEL_49:
  if ( v5 )
  {
    v30 = _InterlockedDecrement((volatile signed __int32 *)v5 + 2);
    if ( v30 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v30 )
    {
      if ( _InterlockedAdd((volatile signed __int32 *)v5 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(CDrawListCache *))(*(_QWORD *)v61 + 24LL))(v61);
      v31 = _InterlockedDecrement((volatile signed __int32 *)v5 + 2);
      if ( v31 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v31 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)v61 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v32 = v61;
        v33 = *(CReconstructableDrawListEntry_UVx2 *(__fastcall **)(CReconstructableDrawListEntry_UVx2 *, char))(*(_QWORD *)v61 + 16LL);
        if ( (char *)v33 == (char *)CDrawListEntry::`scalar deleting destructor' )
        {
          CDrawListEntry::~CDrawListEntry(v61);
          CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Free(v32);
        }
        else if ( v33 == CReconstructableDrawListEntry_UVx2::`vector deleting destructor' )
        {
          CReconstructableDrawListEntry::~CReconstructableDrawListEntry(v61);
          CThreadLocalObjectCache<CReconstructableDrawListEntry_UVx2,CReconstructableDrawListEntry_UVx2>::Free(v32);
        }
        else if ( (char *)v33 == (char *)CDrawListCache::`scalar deleting destructor' )
        {
          CDrawListCache::~CDrawListCache(v61);
          CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Free(v32);
        }
        else
        {
          v33(v61, 1);
        }
      }
    }
  }
  return (unsigned int)v28;
}
