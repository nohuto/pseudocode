/*
 * XREFs of ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetActiveLightCount@CDrawingContext@@QEBAIXZ
 *     ?GetTopByReference@?$CWatermarkStack@UHeatMapOptions@CComposition@@$01$01$01@@QEBAPEBUHeatMapOptions@CComposition@@XZ
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsIncludedInOverdrawContentKinds@CContent@@AEAA_NW4FlagsEnum@MilHeatMapOverdrawContentKinds@@PEAVCDrawingContext@@@Z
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

__int64 __fastcall CContent::Draw(
        CContent *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  int v7; // r12d
  int v11; // eax
  signed __int32 v12; // r15d
  float v13; // xmm6_4
  int v14; // eax
  bool v15; // r14
  _OWORD *v16; // rax
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  signed __int32 v21; // eax
  signed __int32 v22; // r14d
  int v23; // eax
  int v24; // esi
  int v25; // esi
  signed __int32 v27; // eax
  __int64 v28; // r8
  int v29; // eax
  signed __int32 v30; // eax
  signed __int32 updated; // eax
  signed __int32 v32; // eax
  CComposition *v33; // rcx
  __int64 v34; // rax
  signed __int32 v35; // eax
  unsigned int i; // eax
  signed __int32 v37; // eax
  __int64 v38; // r14
  float v39; // xmm1_4
  float v40; // xmm0_4
  __int64 TopByReference; // rax
  signed __int32 v42; // eax
  __int64 v43; // r9
  __int64 v44; // rax
  FLOAT height; // xmm1_4
  __int64 v46; // rax
  signed __int32 v47; // eax
  unsigned int ActiveLightCount; // eax
  FLOAT v49; // xmm1_4
  __int64 v50; // r8
  signed __int32 v51; // eax
  struct CDrawListCache *v52; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v54; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+58h] [rbp-B0h]
  __int128 v56; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v57; // [rsp+70h] [rbp-98h] BYREF
  __int64 v58; // [rsp+80h] [rbp-88h]
  __m128 v59; // [rsp+88h] [rbp-80h] BYREF
  __int128 v60; // [rsp+98h] [rbp-70h]
  __int128 v61; // [rsp+A8h] [rbp-60h]
  __int128 v62; // [rsp+B8h] [rbp-50h]
  int v63; // [rsp+C8h] [rbp-40h]
  _OWORD v64[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v65; // [rsp+118h] [rbp+10h]
  _BYTE v66[64]; // [rsp+128h] [rbp+20h] BYREF
  int v67; // [rsp+168h] [rbp+60h]
  __int64 v68; // [rsp+178h] [rbp+70h] BYREF
  float width; // [rsp+180h] [rbp+78h]
  float v70; // [rsp+184h] [rbp+7Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v4 = *((_QWORD *)this + 3);
  v5 = 0LL;
  v7 = 0;
  v52 = 0LL;
  if ( !*(_DWORD *)(v4 + 6312)
    || (*(unsigned __int8 (__fastcall **)(CContent *, __int64))(*(_QWORD *)this + 64LL))(this, 93LL) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CContent *, __int64))(*(_QWORD *)this + 64LL))(this, 93LL) )
    {
      v28 = *((_QWORD *)this + 3);
      v29 = *(_DWORD *)(v28 + 6312);
      if ( v29 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v28 + 6304) + 24LL * (unsigned int)(v29 - 1)) == 2 )
        {
          goto LABEL_29;
        }
      }
    }
    if ( a4 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(CContent *, struct CDrawListCache *, struct CDrawingContext *, const struct D2D_SIZE_F *))(*(_QWORD *)this + 248LL))(
             this,
             a4,
             a2,
             a3)
        && *((_QWORD *)a4 + 3) )
      {
        if ( (*((_DWORD *)a4 + 18) & 0x400) != 0 )
        {
          ++dword_1803F976C;
        }
        else
        {
          ++dword_1803F9760;
        }
        *((_QWORD *)a4 + 3) = 0LL;
        CDrawListCache::ReleaseDrawListEntries(a4);
        *((_WORD *)a4 + 42) = 0;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v52);
      v32 = CDrawListCache::InternalCreate(1, &v52);
      v22 = v32;
      if ( v32 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v32, 0x7Eu, 0LL);
        v5 = (volatile signed __int32 *)v52;
        goto LABEL_34;
      }
      v5 = (volatile signed __int32 *)v52;
      a4 = v52;
    }
    if ( !*((_QWORD *)a4 + 3) )
    {
      v27 = (*(__int64 (__fastcall **)(CContent *, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListCache *))(*(_QWORD *)this + 256LL))(
              this,
              a2,
              a3,
              a4);
      v22 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v27, 0x85u, 0LL);
        goto LABEL_31;
      }
    }
    v11 = *((_DWORD *)a2 + 790);
    v12 = 0;
    if ( v11 )
    {
      v13 = *(float *)(*((_QWORD *)a2 + 394) + 4LL * (unsigned int)(v11 - 1));
    }
    else
    {
      v13 = FLOAT_1_0;
    }
    if ( COERCE_FLOAT(LODWORD(v13) & _xmm) < 0.0000011920929 )
    {
LABEL_26:
      v22 = 0;
      if ( v12 != -2003304441 )
      {
        v22 = v12;
      }
      if ( v22 >= 0 )
      {
        goto LABEL_29;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v22, 0x88u, 0LL);
      goto LABEL_31;
    }
    v14 = *((_DWORD *)a2 + 72);
    v15 = 0;
    if ( v14 )
    {
      v16 = (_OWORD *)(*((_QWORD *)a2 + 35) + 68LL * (unsigned int)(v14 - 1));
    }
    else
    {
      v16 = &CMILMatrix::Identity;
    }
    v59 = *(__m128 *)v16;
    v60 = v16[1];
    v61 = v16[2];
    v62 = v16[3];
    v63 = *((_DWORD *)v16 + 16);
    if ( *((_DWORD *)g_pComposition + 1578) )
    {
      v13 = FLOAT_1_0;
    }
    if ( *((_QWORD *)a2 + 412) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(a2);
      v12 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x37Fu, 0LL);
        goto LABEL_26;
      }
      v15 = *((_BYTE *)a2 + 3304) == 0;
    }
    if ( v15 )
    {
      goto LABEL_64;
    }
    while ( 1 )
    {
      v17 = *((_DWORD *)a2 + 60);
      if ( !v17 )
      {
        break;
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 != 2 )
          {
            break;
          }
          v20 = 22;
        }
        else
        {
          v20 = 21;
        }
      }
      else
      {
        v20 = 5;
      }
LABEL_24:
      v21 = CDrawListCache::Render((__int64)a4, a2, &v59, v13, v20);
      v12 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x391u, 0LL);
        goto LABEL_26;
      }
      if ( !v15 || !ClipPlaneIterator::HasMoreClipPlanes((struct CDrawingContext *)((char *)a2 + 3304)) )
      {
        goto LABEL_26;
      }
LABEL_64:
      v30 = ClipPlaneIterator::UpdateClippingPlanes((struct CDrawingContext *)((char *)a2 + 3304));
      v12 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x38Bu, 0LL);
        goto LABEL_26;
      }
    }
    v20 = 0;
    goto LABEL_24;
  }
  if ( CComposition::IsTextureMemoryHeatMapEnabled(*((CComposition **)this + 3)) )
  {
    v34 = *(_QWORD *)this;
    v55 = 0LL;
    v54 = 0LL;
    v35 = (*(__int64 (__fastcall **)(CContent *, const struct D2D_SIZE_F *, __int128 *))(v34 + 296))(this, a3, &v54);
    v22 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v35, 0x43u, 0LL);
      if ( (_QWORD)v54 )
      {
        std::_Deallocate<16>((void *)v54, 8 * ((v55 - (__int64)v54) >> 3));
      }
      goto LABEL_31;
    }
    for ( i = 0; ; i = (_DWORD)v52 + 1 )
    {
      LODWORD(v52) = i;
      if ( i >= (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v54 + 1) - v54) >> 3)) )
      {
        break;
      }
      v67 = 0;
      v53 = 0LL;
      v58 = 56LL * i;
      CMILMatrix::CMILMatrix((CMILMatrix *)v64, (const struct D2D_MATRIX_3X2_F *)(v54 + v58));
      v59 = (__m128)v64[0];
      v63 = v65;
      v60 = v64[1];
      v61 = v64[2];
      v62 = v64[3];
      v37 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (const struct CMILMatrix *)&v59, 1, 1);
      v22 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v37, 0x4Du, 0LL);
        if ( (_QWORD)v54 )
        {
          std::_Deallocate<16>((void *)v54, 8 * ((v55 - (__int64)v54) >> 3));
        }
        v7 = 0;
        goto LABEL_31;
      }
      v38 = v58;
      v7 = 1;
      v57 = *(_OWORD *)(v54 + v58 + 24);
      CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 280), (struct CMILMatrix *)v66);
      CMILMatrix::Get2DScaleDimensionsWithPerspective(
        (__int64)v66,
        (struct D2D_VECTOR_2F *)((char *)&v53 + 4),
        (float *)&v53,
        (float *)&v57);
      *(_QWORD *)&v56 = 1LL;
      v39 = *(float *)(v54 + v38 + 36) - *(float *)(v54 + v38 + 28);
      v40 = *(float *)(v54 + v38 + 32) - *(float *)(v54 + v38 + 24);
      v68 = 0LL;
      *((_QWORD *)&v56 + 1) = &v68;
      v70 = v39 / *(float *)&v53;
      width = v40 / *((float *)&v53 + 1);
      TopByReference = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference((__int64)g_pComposition + 6304);
      v42 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v56, TopByReference + 4, 0LL);
      v22 = v42;
      if ( v42 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v42, 0x5Bu, 0LL);
        if ( (_QWORD)v54 )
        {
          std::_Deallocate<16>((void *)v54, 8 * ((v55 - (__int64)v54) >> 3));
        }
        goto LABEL_31;
      }
      CDrawingContext::PopTransformInternal(a2, 1);
    }
    if ( (_QWORD)v54 )
    {
      std::_Deallocate<16>((void *)v54, 8 * ((v55 - (__int64)v54) >> 3));
    }
    goto LABEL_91;
  }
  if ( !CComposition::IsOverdrawHeatMapEnabled(v33) )
  {
    goto LABEL_91;
  }
  v44 = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference(v43 + 6304);
  if ( !CContent::IsIncludedInOverdrawContentKinds((__int64)this, *(_DWORD *)(v44 + 20), (__int64)a2) )
  {
    goto LABEL_91;
  }
  height = a3->height;
  width = a3->width;
  v70 = height;
  v68 = 0LL;
  *(_QWORD *)&v56 = 1LL;
  *((_QWORD *)&v56 + 1) = &v68;
  v46 = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference((__int64)g_pComposition + 6304);
  v47 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v56, v46 + 4, 0LL);
  v22 = v47;
  if ( v47 >= 0 )
  {
LABEL_91:
    v7 = 0;
LABEL_29:
    if ( !g_ShowLightingHeatmap )
    {
      goto LABEL_30;
    }
    ActiveLightCount = CDrawingContext::GetActiveLightCount(a2);
    if ( !ActiveLightCount )
    {
      goto LABEL_30;
    }
    v49 = a3->height;
    v50 = 3LL;
    width = a3->width;
    v70 = v49;
    if ( ActiveLightCount < 3 )
    {
      v50 = ActiveLightCount;
    }
    v68 = 0LL;
    *((_QWORD *)&v56 + 1) = &v68;
    *(_QWORD *)&v56 = 1LL;
    v51 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v56, (__int64)&unk_1803BAC20 + 16 * v50, 0LL);
    v22 = v51;
    if ( v51 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v51, 0x9Eu, 0LL);
    }
    else
    {
LABEL_30:
      v22 = 0;
    }
    goto LABEL_31;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C60, 3u, v47, 0x6Au, 0LL);
LABEL_31:
  if ( a4 )
  {
    v23 = *((_DWORD *)a4 + 18);
    if ( (v23 & 0x40) != 0 )
    {
      if ( *((_QWORD *)a4 + 3) )
      {
        if ( (v23 & 0x400) != 0 )
        {
          ++dword_1803F976C;
        }
        else
        {
          ++dword_1803F9760;
        }
        *((_QWORD *)a4 + 3) = 0LL;
        CDrawListCache::ReleaseDrawListEntries(a4);
        *((_WORD *)a4 + 42) = 0;
      }
    }
  }
  for ( ; v7; --v7 )
  {
    CDrawingContext::PopTransformInternal(a2, 1);
  }
LABEL_34:
  if ( v5 )
  {
    v24 = _InterlockedDecrement(v5 + 2);
    if ( v24 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v24 )
    {
      if ( _InterlockedAdd(v5 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      v25 = _InterlockedDecrement(v5 + 2);
      if ( v25 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v25 )
      {
        if ( _InterlockedDecrement(v5 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v5 + 16LL))(v5, 1LL);
      }
    }
  }
  return (unsigned int)v22;
}
