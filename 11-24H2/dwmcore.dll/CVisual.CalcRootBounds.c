/*
 * XREFs of ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 *     ?Initialize@CSubVisualTree@@MEAAJXZ
 * Callees:
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetBounds@CFilterEffect@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetBounds@CTreeEffect@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTreeEffect@CLayerVisual@@UEBAPEAVCTreeEffect@@XZ
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CPropertyChangeResource@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::CalcRootBounds(CVisual *this, float *a2)
{
  char v3; // r15
  bool (__fastcall *v5)(__int64, int); // rax
  bool v6; // al
  __int64 v7; // r10
  __int64 (__fastcall *v8)(CLayerVisual *, const __m128i *, __m128i *); // rax
  struct CEffect *EffectInternal; // r14
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // r9
  CTransform3D *v13; // rsi
  int v14; // xmm4_4
  int v15; // xmm5_4
  _DWORD *v16; // r8
  CGeometry *v17; // rcx
  __int64 result; // rax
  signed __int32 ShapeData; // eax
  DWORD v20; // edi
  CRectanglesShape *v21; // rsi
  signed __int32 v22; // r14d
  __int64 (__fastcall *v23)(__int64, struct D2D_RECT_F *, __int64); // rax
  struct D2D_RECT_F *v24; // rcx
  unsigned __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(); // rax
  signed __int32 Bounds; // eax
  __int64 v29; // rax
  _BYTE *v30; // rdx
  unsigned int i; // ecx
  CTransform3D **v32; // r14
  CTransform3D *v33; // r14
  __int64 (__fastcall *v34)(); // rax
  signed __int32 TightBounds; // eax
  CPolygonShape *(__fastcall *v36)(CPolygonShape *, char); // rax
  float v37; // xmm5_4
  FLOAT left; // xmm0_4
  float v39; // xmm4_4
  float v40; // xmm1_4
  float v41; // xmm7_4
  FLOAT top; // xmm0_4
  float v43; // xmm6_4
  FLOAT right; // xmm0_4
  float v45; // xmm0_4
  FLOAT bottom; // xmm2_4
  int v47; // edx
  unsigned int v48; // ecx
  char v49; // r14
  __int64 v50; // rax
  struct CTreeEffect *(__fastcall *v51)(CLayerVisual *); // rax
  __int64 *TreeEffect; // rax
  signed __int32 v53; // eax
  __int64 (__fastcall *v54)(); // rax
  __m128 *Matrix; // rax
  __int64 v56; // r14
  FLOAT v57; // [rsp+30h] [rbp-D0h] BYREF
  FLOAT v58; // [rsp+34h] [rbp-CCh] BYREF
  CPolygonShape *v59; // [rsp+38h] [rbp-C8h] BYREF
  char v60; // [rsp+40h] [rbp-C0h]
  __m128 v61[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v62; // [rsp+90h] [rbp-70h]
  __m128 v63[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int32 v64; // [rsp+E0h] [rbp-20h]
  struct D2D_RECT_F v65; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v66; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v67; // [rsp+110h] [rbp+10h] BYREF

  v3 = 0;
  v5 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)this + 64LL);
  if ( v5 == CSpriteVisual::IsOfType )
  {
    if ( !CVisual::IsOfType((__int64)this, 91) )
    {
      goto LABEL_13;
    }
  }
  else if ( v5 == CVisual::IsOfType )
  {
    if ( !CPropertyChangeResource::IsOfType((__int64)this, 91) )
    {
      goto LABEL_13;
    }
  }
  else
  {
    if ( v5 == CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType )
    {
      v6 = CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType((__int64)this, 91);
    }
    else
    {
      v6 = v5((__int64)this, 91);
    }
    if ( !v6 )
    {
      goto LABEL_13;
    }
  }
  if ( (*((_QWORD *)this + 86) || *((_QWORD *)this + 85)) && *((_BYTE *)this + 704) && *((_BYTE *)this + 705) )
  {
    v3 = 1;
  }
LABEL_13:
  v7 = *(_QWORD *)this;
  v66 = 0LL;
  v8 = *(__int64 (__fastcall **)(CLayerVisual *, const __m128i *, __m128i *))(v7 + 320);
  if ( v8 != CVisual::GetBoundsWithEffects )
  {
    v8(this, (const __m128i *)this + 11, &v66);
    goto LABEL_16;
  }
  v66 = *((__m128i *)this + 11);
  EffectInternal = CVisual::GetEffectInternal(this);
  v11 = (*(__int64 (__fastcall **)(CVisual *))(v10 + 224))(this);
  if ( EffectInternal )
  {
    v27 = *(__int64 (__fastcall **)())(*(_QWORD *)EffectInternal + 64LL);
    if ( v27 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
    {
      if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType((__int64)EffectInternal, 59) )
      {
        goto LABEL_16;
      }
    }
    else if ( !((unsigned __int8 (__fastcall *)(struct CEffect *, __int64))v27)(EffectInternal, 59LL) )
    {
      goto LABEL_16;
    }
    Bounds = CFilterEffect::GetBounds((__int64)EffectInternal, (const __m128i *)this + 11, (__int64)&v66);
    if ( Bounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x18CFu, 0LL);
    }
  }
  else if ( v11 )
  {
    v49 = *((_BYTE *)this + 704);
    v57 = 0.0;
    v58 = 0.0;
    if ( (CVisual::GetEffectiveSize(this, &v57, &v58) || v49)
      && ((v50 = *(_QWORD *)this,
           v65.left = v57,
           v51 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(v50 + 224),
           v65.top = v58,
           v51 != CLayerVisual::GetTreeEffect)
        ? (TreeEffect = (__int64 *)v51(this))
        : (TreeEffect = (__int64 *)CLayerVisual::GetTreeEffect(this)),
          v53 = CTreeEffect::GetBounds(TreeEffect, (const __m128i *)this + 11, &v65, &v66),
          v53 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x18E3u, 0LL);
    }
    else if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)v66.m128i_i32) )
    {
      v66 = *((__m128i *)this + 11);
    }
  }
LABEL_16:
  v13 = 0LL;
  v14 = *((_DWORD *)this + 48);
  v15 = *((_DWORD *)this + 49);
  *(__m128i *)a2 = v66;
  *((_DWORD *)a2 + 4) = v14;
  *((_DWORD *)a2 + 5) = v15;
  v16 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v16 & 0x800000) == 0 )
  {
    goto LABEL_17;
  }
  v29 = (unsigned int)v16[1];
  v30 = v16 + 2;
  for ( i = 0; i < (unsigned int)v29; ++v30 )
  {
    if ( *v30 == 9 )
    {
      break;
    }
    ++i;
  }
  if ( i >= (unsigned int)v29 )
  {
    v32 = 0LL;
  }
  else
  {
    v32 = (CTransform3D **)((char *)v16 + 8LL * i - (((_BYTE)v29 + 15) & 7) + v29 + 15);
  }
  v33 = *v32;
  v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v33 + 64LL);
  if ( v34 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType((__int64)v33, 171) )
    {
LABEL_43:
      v13 = v33;
      goto LABEL_17;
    }
  }
  else if ( ((unsigned __int8 (__fastcall *)(CTransform3D *, __int64))v34)(v33, 171LL) )
  {
    goto LABEL_43;
  }
  v54 = *(__int64 (__fastcall **)())(*(_QWORD *)v33 + 64LL);
  if ( v54 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType
    || ((unsigned __int8 (__fastcall *)(CTransform3D *, __int64))v54)(v33, 56LL) )
  {
    v13 = (CTransform3D *)*((_QWORD *)v33 + 11);
  }
LABEL_17:
  if ( v13 )
  {
    Matrix = (__m128 *)CTransform3D::GetMatrix(v13, (const struct D2D_SIZE_F *)this + 18, (__int64)v16, v12);
    v63[0] = *Matrix;
    v63[1] = Matrix[1];
    v63[2] = Matrix[2];
    v63[3] = Matrix[3];
    v64 = Matrix[4].m128_i32[0];
    if ( !*((_DWORD *)this + 28) || v3 )
    {
      v61[0] = (__m128)_xmm;
      v61[1] = (__m128)_xmm;
      v61[3] = *(__m128 *)&_xmm.r;
      v61[2] = 0LL;
      v62 = 10657;
      CMILMatrix::Multiply(v63, v61);
    }
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)v63, a2, a2);
  }
  v17 = (CGeometry *)*((_QWORD *)this + 31);
  if ( !v17 || *((char *)this + 105) < 0 || *((_DWORD *)this + 28) )
  {
    return 0LL;
  }
  v59 = 0LL;
  v60 = 0;
  v65 = 0LL;
  ShapeData = CGeometry::GetShapeData(v17, (const struct D2D_SIZE_F *)this + 18, &v59);
  v20 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x66u, 0LL);
LABEL_50:
    v21 = v59;
    goto LABEL_52;
  }
  v21 = v59;
  v22 = -2003304309;
  if ( v59 )
  {
    v23 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v59 + 48LL);
    if ( v23 == CRectanglesShape::GetTightBounds )
    {
      v24 = (struct D2D_RECT_F *)*((_QWORD *)v59 + 2);
      if ( *((struct D2D_RECT_F **)v59 + 3) != v24 )
      {
        v25 = 1LL;
        v65 = *v24;
        v26 = *((_QWORD *)v59 + 2);
        if ( (unsigned __int64)((*((_QWORD *)v59 + 3) - v26) >> 4) > 1 )
        {
          v56 = 16LL;
          do
          {
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
              &v65.left,
              (float *)(v26 + v56));
            v26 = *((_QWORD *)v21 + 2);
            v56 += 16LL;
            ++v25;
          }
          while ( v25 < (*((_QWORD *)v21 + 3) - v26) >> 4 );
          v21 = v59;
        }
      }
      goto LABEL_28;
    }
    if ( (char *)v23 == (char *)CRegionShape::GetTightBounds )
    {
      v67 = 0LL;
      if ( FastRegion::CRegion::GetBoundingRect((LONG **)v59 + 2, &v67) )
      {
        v65.left = (float)v67.left;
        v65.top = (float)v67.top;
        v65.right = (float)v67.right;
        v65.bottom = (float)v67.bottom;
      }
      v21 = v59;
      v20 = 0;
      goto LABEL_54;
    }
    if ( (char *)v23 == (char *)CRoundedRectangleShape::GetTightBounds )
    {
      TightBounds = CRoundedRectangleShape::GetTightBounds(v59, &v65, 0LL);
    }
    else
    {
      TightBounds = v23((__int64)v59, &v65, 0LL);
    }
    v22 = TightBounds;
    v20 = TightBounds;
    if ( TightBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x140u, 0LL);
LABEL_49:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x67u, 0LL);
      goto LABEL_50;
    }
    v21 = v59;
  }
  v20 = v22;
  if ( v22 < 0 )
  {
    goto LABEL_49;
  }
LABEL_52:
  if ( v20 != -2003304438 && v20 != -2003304309 )
  {
    goto LABEL_54;
  }
  LODWORD(v65.left) = _xmm;
  LODWORD(v65.bottom) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
  LODWORD(v65.top) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
  LODWORD(v65.right) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
LABEL_28:
  v20 = 0;
LABEL_54:
  if ( v60 && v21 )
  {
    v36 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v21;
    if ( v36 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v21);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v21);
    }
    else if ( v36 == CRoundedRectangleShape::`vector deleting destructor' )
    {
      CRoundedRectangleShape::~CRoundedRectangleShape(v21);
      CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v21);
    }
    else if ( v36 == CPolygonShape::`scalar deleting destructor' )
    {
      CPolygonShape::`scalar deleting destructor'(v21, 1);
    }
    else
    {
      v36(v21, 1);
    }
  }
  if ( (v20 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x60Du, 0LL);
    return v20;
  }
  else
  {
    v37 = *a2;
    left = v65.left;
    v39 = a2[4];
    v40 = a2[5];
    if ( v65.left > *a2 )
    {
      *a2 = v65.left;
      v37 = left;
    }
    v41 = a2[1];
    top = v65.top;
    if ( v65.top > v41 )
    {
      a2[1] = v65.top;
      v41 = top;
    }
    v43 = a2[2];
    right = v65.right;
    if ( v43 > v65.right )
    {
      a2[2] = v65.right;
      v43 = right;
    }
    v45 = a2[3];
    bottom = v65.bottom;
    if ( v45 > v65.bottom )
    {
      a2[3] = v65.bottom;
      v45 = bottom;
    }
    v47 = (v40 <= v39) + 1;
    if ( v43 > v37 )
    {
      v47 = v40 <= v39;
    }
    result = v20;
    v48 = v47 + 1;
    if ( v45 > v41 )
    {
      v48 = v47;
    }
    if ( v48 > 1 )
    {
      *((_QWORD *)a2 + 2) = 0LL;
      *((_QWORD *)a2 + 1) = 0LL;
      *(_QWORD *)a2 = 0LL;
    }
  }
  return result;
}
