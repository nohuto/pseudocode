/*
 * XREFs of ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CDrawingContext@@AEBAJPEAVCVisual@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CEffectBrush@@QEAA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@AEBVCMILMatrix@@0_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@4@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CFilterEffect@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1PEAV3@2@Z
 *     ?Get2DBoundsUsing2DInverse@CMILMatrix@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetSourceInputBoundsUnion@CEffectBrush@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 *     ?GetTreeEffect@CLayerVisual@@UEBAPEAVCTreeEffect@@XZ
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CMatrixTransform3D@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CPropertyChangeResource@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
        CLayerVisual *this,
        __int64 a2,
        float *a3,
        __int128 *a4,
        float *a5,
        struct D2D_RECT_F *a6)
{
  _DWORD *v7; // r8
  unsigned __int32 v8; // esi
  __int64 v10; // r12
  __int64 v12; // rax
  _BYTE *v13; // rdx
  unsigned int i; // ecx
  __int64 *v15; // r12
  __int64 v16; // r12
  bool (__fastcall *v17)(__int64, int); // rax
  __int64 (__fastcall *v18)(__int64, __int64, FLOAT *, __int128 *, _DWORD *, struct D2D_RECT_F *); // rax
  signed __int32 v19; // eax
  bool v20; // al
  struct CTreeEffect *(__fastcall *v21)(CLayerVisual *); // rax
  __int64 v22; // rax
  bool (__fastcall *v23)(__int64, int); // rax
  bool v24; // al
  struct D2D_RECT_F v25; // xmm0
  float v27; // xmm1_4
  __int64 v28; // rax
  struct CTreeEffect *(__fastcall *v29)(CLayerVisual *); // rax
  __int64 *TreeEffect; // rax
  __int64 v31; // rcx
  __int64 *v32; // r13
  const __m128i *v33; // rax
  __int64 v34; // rcx
  struct D2D_RECT_F v35; // xmm6
  __m128i v36; // xmm0
  __int64 v37; // rax
  int v38; // xmm2_4
  int v39; // xmm3_4
  struct D2D_RECT_F v40; // xmm1
  int v41; // eax
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  int v45[2]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v46[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v47; // [rsp+90h] [rbp-70h]
  struct D2D_RECT_F v48; // [rsp+A0h] [rbp-60h] BYREF
  int v49; // [rsp+B0h] [rbp-50h]
  int v50; // [rsp+B4h] [rbp-4Ch]
  __m128i v51; // [rsp+B8h] [rbp-48h] BYREF
  struct D2D_RECT_F v52; // [rsp+C8h] [rbp-38h] BYREF
  int v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+DCh] [rbp-24h]
  __int128 v55; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v56; // [rsp+F0h] [rbp-10h]
  struct D2D_RECT_F v57; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v58; // [rsp+108h] [rbp+8h]

  v7 = (_DWORD *)*((_QWORD *)this + 29);
  v8 = 0;
  v10 = a2;
  *(_QWORD *)v45 = a2;
  if ( (*v7 & 0x800000) == 0 )
  {
    goto LABEL_16;
  }
  v12 = (unsigned int)v7[1];
  v13 = v7 + 2;
  for ( i = 0; i < (unsigned int)v12; ++v13 )
  {
    if ( *v13 == 9 )
    {
      break;
    }
    ++i;
  }
  if ( i >= (unsigned int)v12 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = (__int64 *)((char *)v7 + 8LL * i - (((_BYTE)v12 + 15) & 7) + v12 + 15);
  }
  v16 = *v15;
  v17 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v16 + 64LL);
  if ( (char *)v17 != (char *)CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( v17 == CMatrixTransform3D::IsOfType )
    {
      v20 = CMatrixTransform3D::IsOfType(v16, 59);
    }
    else
    {
      v20 = v17(v16, 59);
    }
    if ( v20 )
    {
      goto LABEL_8;
    }
    goto LABEL_15;
  }
  if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v16, 59) )
  {
LABEL_15:
    v10 = *(_QWORD *)v45;
LABEL_16:
    v21 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(*(_QWORD *)this + 224LL);
    if ( v21 == CLayerVisual::GetTreeEffect )
    {
      v22 = *((_QWORD *)this + 86);
    }
    else
    {
      v22 = (__int64)v21(this);
    }
    if ( v22 )
    {
      v27 = *((float *)this + 37);
      if ( (*((float *)this + 36) == 0.0 || v27 == 0.0) && !*((_BYTE *)this + 704) )
      {
        *(_OWORD *)a5 = DirectX::g_XMZero;
        *a6 = (struct D2D_RECT_F)DirectX::g_XMZero;
        return v8;
      }
      v28 = *(_QWORD *)this;
      v45[0] = *((_DWORD *)this + 36);
      *(float *)&v45[1] = v27;
      v29 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(v28 + 224);
      if ( v29 == CLayerVisual::GetTreeEffect )
      {
        TreeEffect = (__int64 *)CLayerVisual::GetTreeEffect(this);
      }
      else
      {
        TreeEffect = (__int64 *)v29(this);
      }
      v31 = *TreeEffect;
      v32 = TreeEffect;
      v33 = (const __m128i *)((char *)this + 176);
      if ( v31 )
      {
        if ( CEffectBrush::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
               v31,
               (const __m128i *)this + 11,
               v45,
               v10,
               a3,
               *((_BYTE *)this + 705),
               a5,
               &a6->left) )
        {
          return v8;
        }
        v33 = (const __m128i *)((char *)this + 176);
      }
      v34 = *v32;
      v35 = 0LL;
      v48 = 0LL;
      if ( v34 )
      {
        CEffectBrush::GetSourceInputBoundsUnion(v34, v33, v45, &v48.left);
        v35 = v48;
        v33 = (const __m128i *)((char *)this + 176);
      }
      v36 = *v33;
      v37 = *(_QWORD *)this;
      v51 = v36;
      (*(void (__fastcall **)(CLayerVisual *, __m128i *, __m128i *))(v37 + 320))(this, &v51, &v51);
      if ( !*((_BYTE *)this + 705) )
      {
        v38 = *((_DWORD *)this + 48);
        v39 = *((_DWORD *)this + 49);
        v52 = v48;
        v56 = 0LL;
        v58 = 0LL;
        v53 = v38;
        v48 = (struct D2D_RECT_F)v51;
        v54 = v39;
        v55 = 0LL;
        v57 = 0LL;
        v49 = v38;
        v50 = v39;
        CMILMatrix::Transform3DBoundsHelper<1>(v10, &v52.left, (float *)&v55);
        CMILMatrix::Transform3DBoundsHelper<1>(v10, &v48.left, &v57.left);
        v40 = v57;
        *(_OWORD *)a5 = v55;
        *a6 = v40;
        return v8;
      }
      v25 = (struct D2D_RECT_F)v51;
      *(struct D2D_RECT_F *)a5 = v35;
      goto LABEL_24;
    }
    v23 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)this + 64LL);
    if ( v23 == CVisual::IsOfType )
    {
      v24 = CPropertyChangeResource::IsOfType((__int64)this, 91);
    }
    else
    {
      if ( v23 != CSpriteVisual::IsOfType )
      {
        if ( !v23((__int64)this, 91) )
        {
          goto LABEL_23;
        }
LABEL_22:
        if ( *((_BYTE *)this + 705) )
        {
          v41 = *(_DWORD *)(v10 + 64);
          v42 = *(_OWORD *)(v10 + 16);
          v46[0] = *(_OWORD *)v10;
          v43 = *(_OWORD *)(v10 + 32);
          v47 = v41;
          v46[1] = v42;
          v44 = *(_OWORD *)(v10 + 48);
          v46[2] = v43;
          v48 = 0LL;
          v46[3] = v44;
          if ( CMILMatrix::Get2DBoundsUsing2DInverse((CMILMatrix *)v46, a3, &v48.left) )
          {
            v25 = v48;
            *(struct D2D_RECT_F *)a5 = v48;
          }
          else
          {
            *(_OWORD *)a5 = *((_OWORD *)this + 11);
            v25 = *(struct D2D_RECT_F *)((char *)this + 152);
          }
          goto LABEL_24;
        }
LABEL_23:
        *(_OWORD *)a5 = *(_OWORD *)a3;
        v25 = *(struct D2D_RECT_F *)a3;
LABEL_24:
        *a6 = v25;
        return v8;
      }
      v24 = CVisual::IsOfType((__int64)this, 91);
    }
    if ( !v24 )
    {
      goto LABEL_23;
    }
    goto LABEL_22;
  }
LABEL_8:
  v18 = *(__int64 (__fastcall **)(__int64, __int64, FLOAT *, __int128 *, _DWORD *, struct D2D_RECT_F *))(*(_QWORD *)v16 + 232LL);
  if ( v18 == CFilterEffect::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds )
  {
    v19 = CFilterEffect::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(v16, *(__int64 *)v45, a3, a4, a5, a6);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD, float *, __int128 *))v18)(v16, *(_QWORD *)v45, a3, a4);
  }
  v8 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xEC6u, 0LL);
  }
  return v8;
}
