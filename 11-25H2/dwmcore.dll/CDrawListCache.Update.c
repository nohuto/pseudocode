/*
 * XREFs of ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FlushDrawListCache@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@@Z
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@IEAAPEAPEAVCDrawListEntry@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 *     sqrtf_0
 */

void __fastcall CDrawListCache::Update(
        CDrawListCache *this,
        struct CDrawingContext *a2,
        struct CDrawListEntryBuilder *a3)
{
  CDrawListCache *v4; // r14
  unsigned __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm8_4
  float v20; // xmm9_4
  __int64 v21; // rsi
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rbx
  int v25; // eax
  float *v26; // rax
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm3_4
  BOOL v31; // ecx
  BOOL v32; // eax
  __int128 v33; // xmm0
  bool v34; // zf
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  __m128 v38; // xmm4
  __m128 v39; // xmm6
  __m128 v40; // xmm12
  __int128 v41; // xmm0
  char v42; // al
  unsigned __int32 v43; // xmm9_4
  unsigned __int32 v44; // xmm13_4
  unsigned __int32 v45; // xmm10_4
  float v46; // xmm7_4
  unsigned __int32 v47; // xmm11_4
  float v48; // xmm5_4
  char v49; // al
  float v50; // xmm8_4
  float v51; // xmm0_4
  __int64 v52; // rax
  __int64 v53; // rax
  __int128 v54; // [rsp+20h] [rbp-E0h]
  _DWORD v55[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v56; // [rsp+50h] [rbp-B0h]
  int v57; // [rsp+70h] [rbp-90h]
  void *retaddr; // [rsp+138h] [rbp+38h]
  char v59; // [rsp+148h] [rbp+48h]
  BOOL v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]

  v4 = this;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 5) + 576LL) )
  {
    *((_BYTE *)this + 85) = 1;
  }
  v59 = *((_BYTE *)a3 + 4488);
  v60 = *((_DWORD *)a2 + 61) != 0;
  v5 = *((_QWORD *)a3 + 14);
  v6 = (__int64)(*((_QWORD *)a3 + 15) - v5) >> 3;
  if ( *((_BYTE *)a2 + 7936) )
  {
    v61 = *(_QWORD *)(*((_QWORD *)a2 + 993) + 2600LL);
  }
  else
  {
    v61 = 0LL;
  }
  if ( !v5 && (_DWORD)v6 )
  {
LABEL_15:
    `gsl::details::get_terminate_handler'::`2'::handler(this);
    __debugbreak();
  }
  v7 = *((_QWORD *)this + 5);
  v8 = v5 + 8LL * (unsigned int)v6;
  v9 = v7 & 3;
  if ( v9 != 1 )
  {
    if ( (v7 & 3) != 0 )
    {
      if ( v9 == 2 )
      {
        v10 = 0LL;
        goto LABEL_65;
      }
      if ( v9 != 3 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v10 = (unsigned __int64)v4 + 40;
    if ( (v7 & 3) == 0 )
    {
LABEL_59:
      v11 = (unsigned __int64)v4 + 40;
      goto LABEL_8;
    }
    v53 = v9 - 2;
    if ( v53 )
    {
      if ( v53 != 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      goto LABEL_59;
    }
LABEL_65:
    v11 = 0LL;
    goto LABEL_8;
  }
  v10 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
  v11 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_8:
  v12 = (__int64 *)*((_QWORD *)a3 + 14);
  this = (CDrawListCache *)detail::vector_facade<CDrawListEntry *,detail::pointer_buffer_impl<CDrawListEntry *>>::reserve_region(
                             (unsigned __int64 *)v4 + 5,
                             (__int64)(v10 - v11) >> 3,
                             (unsigned int)v6);
  v13 = (_QWORD *)v5;
  while ( v13 != (_QWORD *)v8 )
  {
    if ( !v5 || !v8 || v5 > (unsigned __int64)v12 || (unsigned __int64)v12 >= v8 )
    {
      goto LABEL_15;
    }
    v14 = *v12++;
    *(_QWORD *)this = v14;
    v13 = v12;
    this = (CDrawListCache *)((char *)this + 8);
  }
  v15 = *((_QWORD *)v4 + 5) & 3LL;
  if ( v15 > 1 && v15 - 2 >= 2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v16 = 0LL;
  if ( g_pComposition )
  {
    v16 = *((_QWORD *)g_pComposition + 116);
  }
  *((_QWORD *)v4 + 3) = v16;
  *((_QWORD *)v4 + 2) = v16;
  *((_DWORD *)v4 + 20) = v60;
  *((_QWORD *)v4 + 4) = v61;
  *((_BYTE *)v4 + 84) = v59;
  if ( (_DWORD)v6 )
  {
    v17 = 0.0;
    *((_DWORD *)v4 + 18) = 0;
    v18 = 0.0;
    v19 = 0.0;
    v20 = 0.0;
    v54 = 0uLL;
    v21 = 0LL;
    *((_DWORD *)v4 + 19) = -1;
    while ( 1 )
    {
      v22 = *((_QWORD *)v4 + 5) & 3LL;
      if ( v22 == 1 )
      {
        v23 = *((_QWORD *)v4 + 5) & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_23;
      }
      if ( !v22 )
      {
        goto LABEL_56;
      }
      v52 = v22 - 2;
      if ( v52 )
      {
        break;
      }
      v23 = 0LL;
LABEL_23:
      v24 = *(_QWORD *)(v23 + 8 * v21);
      (**(void (__fastcall ***)(__int64))v24)(v24);
      v25 = *(_DWORD *)(v24 + 64);
      *((_DWORD *)v4 + 18) |= v25;
      *((_DWORD *)v4 + 19) &= v25;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24) != 2 )
      {
        v26 = *(float **)(v24 + 16);
        v27 = v26[14];
        v28 = v26[15];
        v29 = v26[16];
        v30 = v26[17];
        v31 = v18 <= v20 || v17 <= v19;
        v32 = v29 <= v27 || v30 <= v28;
        if ( v31 )
        {
          if ( v32 )
          {
            v17 = 0.0;
            v18 = 0.0;
            v19 = 0.0;
            v20 = 0.0;
            v54 = 0uLL;
            goto LABEL_40;
          }
          *(float *)&v54 = v27;
          v20 = v27;
          *(_QWORD *)((char *)&v54 + 4) = __PAIR64__(LODWORD(v29), LODWORD(v28));
          v19 = v28;
          v18 = v29;
        }
        else
        {
          if ( v32 )
          {
            goto LABEL_40;
          }
          if ( v20 > v27 )
          {
            *(float *)&v54 = v27;
            v20 = v27;
          }
          if ( v19 > v28 )
          {
            *((float *)&v54 + 1) = v28;
            v19 = v28;
          }
          if ( v29 > v18 )
          {
            *((float *)&v54 + 2) = v29;
            v18 = v29;
          }
          if ( v30 <= v17 )
          {
            goto LABEL_40;
          }
        }
        *((float *)&v54 + 3) = v30;
        v17 = v30;
      }
LABEL_40:
      v21 = (unsigned int)(v21 + 1);
      if ( (unsigned int)v21 >= (unsigned int)v6 )
      {
        v33 = v54;
        goto LABEL_42;
      }
    }
    if ( v52 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_56:
    v23 = (unsigned __int64)v4 + 40;
    goto LABEL_23;
  }
  *((_DWORD *)v4 + 18) = 4;
  v33 = 0LL;
  *((_DWORD *)v4 + 19) = 4;
LABEL_42:
  v34 = (*((_DWORD *)v4 + 18) & 0x400) == 0;
  *((_OWORD *)v4 + 3) = v33;
  if ( v34 )
  {
    ++dword_18044CD34;
  }
  else
  {
    ++dword_18044CD40;
  }
  if ( (*((_BYTE *)v4 + 72) & 0x10) != 0 )
  {
    v35 = *((_DWORD *)a2 + 74);
    v57 = 0;
    if ( v35 )
    {
      v36 = (unsigned int)(v35 - 1);
      v37 = *((_QWORD *)a2 + 36);
      v38 = *(__m128 *)(68 * v36 + v37);
      v39 = *(__m128 *)(68 * v36 + v37 + 16);
      v40 = *(__m128 *)(68 * v36 + v37 + 48);
      v41 = *(_OWORD *)(68 * v36 + v37 + 32);
      v57 = *(_DWORD *)(68 * v36 + v37 + 64);
      v42 = BYTE1(v57);
      v43 = _mm_shuffle_ps(v40, v40, 255).m128_u32[0];
      v44 = _mm_shuffle_ps(v40, v40, 85).m128_u32[0];
      v45 = _mm_shuffle_ps(v39, v39, 255).m128_u32[0];
      LODWORD(v46) = _mm_shuffle_ps(v39, v39, 85).m128_u32[0];
      v47 = _mm_shuffle_ps(v38, v38, 255).m128_u32[0];
      LODWORD(v48) = _mm_shuffle_ps(v38, v38, 85).m128_u32[0];
      v56 = v41;
    }
    else
    {
      v38.m128_i32[0] = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v48 = 0.0;
      v47 = 0;
      v39.m128_i32[0] = 0;
      v46 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v45 = 0;
      v40.m128_i32[0] = 0;
      v44 = 0;
      v43 = (unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v42 = 41;
    }
    v49 = (char)(4 * v42) >> 6;
    if ( v49 > 0
      || v49 >= 0
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(v47 & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(v45 & _xmm) * 61440.0))
                              + COERCE_FLOAT(v43 & _xmm))
                      - 1.0) & _xmm) >= 0.000081380211 )
    {
      v55[0] = v38.m128_i32[0];
      *(float *)&v55[1] = v48;
      v55[2] = v47;
      v55[3] = v39.m128_i32[0];
      *(float *)&v55[4] = v46;
      v55[5] = v45;
      v55[6] = v40.m128_i32[0];
      v55[7] = v44;
      LODWORD(v56) = v43;
      if ( !Matrix3x3::Get2DScaleDimensionsWithPerspective(
              (__int64)v55,
              (struct D2D_SIZE_F *)v4 + 8,
              (float *)v4 + 17,
              0LL) )
      {
        *((_DWORD *)v4 + 18) |= 0x40u;
      }
    }
    else
    {
      v50 = sqrtf_0((float)(v38.m128_f32[0] * v38.m128_f32[0]) + (float)(v48 * v48));
      v51 = sqrtf_0((float)(v39.m128_f32[0] * v39.m128_f32[0]) + (float)(v46 * v46));
      *((float *)v4 + 16) = v50;
      *((float *)v4 + 17) = v51;
    }
  }
}
