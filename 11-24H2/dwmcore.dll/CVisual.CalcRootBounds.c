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
  CTransform3D *v12; // rsi
  int v13; // xmm4_4
  int v14; // xmm5_4
  _DWORD *v15; // r8
  CGeometry *v16; // rcx
  __int64 result; // rax
  signed __int32 ShapeData; // eax
  DWORD v19; // edi
  CRectanglesShape *v20; // rsi
  signed __int32 v21; // r14d
  __int64 (__fastcall *v22)(__int64, struct D2D_RECT_F *, __int64); // rax
  struct D2D_RECT_F *v23; // rcx
  unsigned __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(); // rax
  signed __int32 Bounds; // eax
  __int64 v28; // rax
  _BYTE *v29; // rdx
  unsigned int i; // ecx
  CTransform3D **v31; // r14
  CTransform3D *v32; // r14
  __int64 (__fastcall *v33)(); // rax
  signed __int32 TightBounds; // eax
  CPolygonShape *(__fastcall *v35)(CPolygonShape *, char); // rax
  float v36; // xmm5_4
  FLOAT left; // xmm0_4
  float v38; // xmm4_4
  float v39; // xmm1_4
  float v40; // xmm7_4
  FLOAT top; // xmm0_4
  float v42; // xmm6_4
  FLOAT right; // xmm0_4
  float v44; // xmm0_4
  FLOAT bottom; // xmm2_4
  int v46; // edx
  unsigned int v47; // ecx
  char v48; // r14
  __int64 v49; // rax
  struct CTreeEffect *(__fastcall *v50)(CLayerVisual *); // rax
  __int64 *TreeEffect; // rax
  signed __int32 v52; // eax
  __int64 (__fastcall *v53)(); // rax
  __m128 *Matrix; // rax
  __int64 v55; // r14
  FLOAT v56; // [rsp+30h] [rbp-D0h] BYREF
  FLOAT v57; // [rsp+34h] [rbp-CCh] BYREF
  CPolygonShape *v58; // [rsp+38h] [rbp-C8h] BYREF
  char v59; // [rsp+40h] [rbp-C0h]
  __m128 v60[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v61; // [rsp+90h] [rbp-70h]
  __m128 v62[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int32 v63; // [rsp+E0h] [rbp-20h]
  struct D2D_RECT_F v64; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v65; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v66; // [rsp+110h] [rbp+10h] BYREF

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
  v65 = 0LL;
  v8 = *(__int64 (__fastcall **)(CLayerVisual *, const __m128i *, __m128i *))(v7 + 320);
  if ( v8 != CVisual::GetBoundsWithEffects )
  {
    v8(this, (const __m128i *)this + 11, &v65);
    goto LABEL_16;
  }
  v65 = *((__m128i *)this + 11);
  EffectInternal = CVisual::GetEffectInternal(this);
  v11 = (*(__int64 (__fastcall **)(CVisual *))(v10 + 224))(this);
  if ( EffectInternal )
  {
    v26 = *(__int64 (__fastcall **)())(*(_QWORD *)EffectInternal + 64LL);
    if ( v26 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
    {
      if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType((__int64)EffectInternal, 59) )
      {
        goto LABEL_16;
      }
    }
    else if ( !((unsigned __int8 (__fastcall *)(struct CEffect *, __int64))v26)(EffectInternal, 59LL) )
    {
      goto LABEL_16;
    }
    Bounds = CFilterEffect::GetBounds((__int64)EffectInternal, (const __m128i *)this + 11, (__int64)&v65);
    if ( Bounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x18CFu, 0LL);
    }
  }
  else if ( v11 )
  {
    v48 = *((_BYTE *)this + 704);
    v56 = 0.0;
    v57 = 0.0;
    if ( (CVisual::GetEffectiveSize(this, &v56, &v57) || v48)
      && ((v49 = *(_QWORD *)this,
           v64.left = v56,
           v50 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(v49 + 224),
           v64.top = v57,
           v50 != CLayerVisual::GetTreeEffect)
        ? (TreeEffect = (__int64 *)v50(this))
        : (TreeEffect = (__int64 *)CLayerVisual::GetTreeEffect(this)),
          v52 = CTreeEffect::GetBounds(TreeEffect, (const __m128i *)this + 11, &v64, &v65),
          v52 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x18E3u, 0LL);
    }
    else if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)v65.m128i_i32) )
    {
      v65 = *((__m128i *)this + 11);
    }
  }
LABEL_16:
  v12 = 0LL;
  v13 = *((_DWORD *)this + 48);
  v14 = *((_DWORD *)this + 49);
  *(__m128i *)a2 = v65;
  *((_DWORD *)a2 + 4) = v13;
  *((_DWORD *)a2 + 5) = v14;
  v15 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v15 & 0x800000) == 0 )
  {
    goto LABEL_17;
  }
  v28 = (unsigned int)v15[1];
  v29 = v15 + 2;
  for ( i = 0; i < (unsigned int)v28; ++v29 )
  {
    if ( *v29 == 9 )
    {
      break;
    }
    ++i;
  }
  if ( i >= (unsigned int)v28 )
  {
    v31 = 0LL;
  }
  else
  {
    v31 = (CTransform3D **)((char *)v15 + 8LL * i - (((_BYTE)v28 + 15) & 7) + v28 + 15);
  }
  v32 = *v31;
  v33 = *(__int64 (__fastcall **)())(*(_QWORD *)v32 + 64LL);
  if ( v33 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType((__int64)v32, 171) )
    {
LABEL_43:
      v12 = v32;
      goto LABEL_17;
    }
  }
  else if ( ((unsigned __int8 (__fastcall *)(CTransform3D *, __int64))v33)(v32, 171LL) )
  {
    goto LABEL_43;
  }
  v53 = *(__int64 (__fastcall **)())(*(_QWORD *)v32 + 64LL);
  if ( v53 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType
    || ((unsigned __int8 (__fastcall *)(CTransform3D *, __int64))v53)(v32, 56LL) )
  {
    v12 = (CTransform3D *)*((_QWORD *)v32 + 11);
  }
LABEL_17:
  if ( v12 )
  {
    Matrix = (__m128 *)CTransform3D::GetMatrix(v12, (const struct D2D_SIZE_F *)this + 18);
    v62[0] = *Matrix;
    v62[1] = Matrix[1];
    v62[2] = Matrix[2];
    v62[3] = Matrix[3];
    v63 = Matrix[4].m128_i32[0];
    if ( !*((_DWORD *)this + 28) || v3 )
    {
      v60[0] = (__m128)_xmm;
      v60[1] = (__m128)_xmm;
      v60[3] = *(__m128 *)&_xmm.r;
      v60[2] = 0LL;
      v61 = 10657;
      CMILMatrix::Multiply(v62, v60);
    }
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)v62, a2, a2);
  }
  v16 = (CGeometry *)*((_QWORD *)this + 31);
  if ( !v16 || *((char *)this + 105) < 0 || *((_DWORD *)this + 28) )
  {
    return 0LL;
  }
  v58 = 0LL;
  v59 = 0;
  v64 = 0LL;
  ShapeData = CGeometry::GetShapeData(v16, (const struct D2D_SIZE_F *)this + 18, &v58);
  v19 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x66u, 0LL);
LABEL_50:
    v20 = v58;
    goto LABEL_52;
  }
  v20 = v58;
  v21 = -2003304309;
  if ( v58 )
  {
    v22 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v58 + 48LL);
    if ( v22 == CRectanglesShape::GetTightBounds )
    {
      v23 = (struct D2D_RECT_F *)*((_QWORD *)v58 + 2);
      if ( *((struct D2D_RECT_F **)v58 + 3) != v23 )
      {
        v24 = 1LL;
        v64 = *v23;
        v25 = *((_QWORD *)v58 + 2);
        if ( (unsigned __int64)((*((_QWORD *)v58 + 3) - v25) >> 4) > 1 )
        {
          v55 = 16LL;
          do
          {
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
              &v64.left,
              (float *)(v25 + v55));
            v25 = *((_QWORD *)v20 + 2);
            v55 += 16LL;
            ++v24;
          }
          while ( v24 < (*((_QWORD *)v20 + 3) - v25) >> 4 );
          v20 = v58;
        }
      }
      goto LABEL_28;
    }
    if ( (char *)v22 == (char *)CRegionShape::GetTightBounds )
    {
      v66 = 0LL;
      if ( FastRegion::CRegion::GetBoundingRect((LONG **)v58 + 2, &v66) )
      {
        v64.left = (float)v66.left;
        v64.top = (float)v66.top;
        v64.right = (float)v66.right;
        v64.bottom = (float)v66.bottom;
      }
      v20 = v58;
      v19 = 0;
      goto LABEL_54;
    }
    if ( (char *)v22 == (char *)CRoundedRectangleShape::GetTightBounds )
    {
      TightBounds = CRoundedRectangleShape::GetTightBounds(v58, &v64, 0LL);
    }
    else
    {
      TightBounds = v22((__int64)v58, &v64, 0LL);
    }
    v21 = TightBounds;
    v19 = TightBounds;
    if ( TightBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x140u, 0LL);
LABEL_49:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x67u, 0LL);
      goto LABEL_50;
    }
    v20 = v58;
  }
  v19 = v21;
  if ( v21 < 0 )
  {
    goto LABEL_49;
  }
LABEL_52:
  if ( v19 != -2003304438 && v19 != -2003304309 )
  {
    goto LABEL_54;
  }
  LODWORD(v64.left) = _xmm;
  LODWORD(v64.bottom) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
  LODWORD(v64.top) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
  LODWORD(v64.right) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
LABEL_28:
  v19 = 0;
LABEL_54:
  if ( v59 && v20 )
  {
    v35 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v20;
    if ( v35 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v20);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v20);
    }
    else if ( v35 == CRoundedRectangleShape::`vector deleting destructor' )
    {
      CRoundedRectangleShape::~CRoundedRectangleShape(v20);
      CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v20);
    }
    else if ( v35 == CPolygonShape::`scalar deleting destructor' )
    {
      CPolygonShape::`scalar deleting destructor'(v20, 1);
    }
    else
    {
      v35(v20, 1);
    }
  }
  if ( (v19 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x60Du, 0LL);
    return v19;
  }
  else
  {
    v36 = *a2;
    left = v64.left;
    v38 = a2[4];
    v39 = a2[5];
    if ( v64.left > *a2 )
    {
      *a2 = v64.left;
      v36 = left;
    }
    v40 = a2[1];
    top = v64.top;
    if ( v64.top > v40 )
    {
      a2[1] = v64.top;
      v40 = top;
    }
    v42 = a2[2];
    right = v64.right;
    if ( v42 > v64.right )
    {
      a2[2] = v64.right;
      v42 = right;
    }
    v44 = a2[3];
    bottom = v64.bottom;
    if ( v44 > v64.bottom )
    {
      a2[3] = v64.bottom;
      v44 = bottom;
    }
    v46 = (v39 <= v38) + 1;
    if ( v42 > v36 )
    {
      v46 = v39 <= v38;
    }
    result = v19;
    v47 = v46 + 1;
    if ( v44 > v40 )
    {
      v47 = v46;
    }
    if ( v47 > 1 )
    {
      *((_QWORD *)a2 + 2) = 0LL;
      *((_QWORD *)a2 + 1) = 0LL;
      *(_QWORD *)a2 = 0LL;
    }
  }
  return result;
}
