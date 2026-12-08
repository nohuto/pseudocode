/*
 * XREFs of ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 *     ?RenderOverlayColor@CDrawingContext@@AEAAJAEBU_D3DCOLORVALUE@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAPEAX_K@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@IEAAPEAPEAVCDrawListEntry@@_K0@Z
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     ?UpdateClippingPlanes@ClipPlaneIterator@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 *     sqrtf_0
 */

__int64 __fastcall CDrawListEntryBuilder::Render(CDrawListEntryBuilder *this, struct CDrawingContext *a2)
{
  CDrawListEntryBuilder *v3; // rdi
  __int64 v4; // r14
  __int64 *v5; // rsi
  __int64 v6; // r13
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm8_4
  float v20; // xmm9_4
  unsigned int v21; // edi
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
  CDrawListEntryBuilder *v35; // r13
  signed __int32 v36; // ebx
  int v37; // eax
  __m128 *v38; // r14
  float v39; // xmm6_4
  int v40; // eax
  bool v41; // si
  _OWORD *v42; // rax
  ClipPlaneIterator *v43; // rdi
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // eax
  signed __int32 v48; // eax
  signed __int32 v49; // edi
  __int64 v50; // rbx
  _QWORD *v52; // rax
  _QWORD *v53; // rbx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rax
  __m128 v58; // xmm3
  __m128 v59; // xmm6
  __m128 v60; // xmm11
  __int128 v61; // xmm0
  char v62; // al
  unsigned __int32 v63; // xmm5_4
  unsigned __int32 v64; // xmm13_4
  unsigned __int32 v65; // xmm9_4
  float v66; // xmm8_4
  unsigned __int32 v67; // xmm10_4
  float v68; // xmm4_4
  char v69; // al
  float v70; // xmm9_4
  float v71; // xmm0_4
  __int64 v72; // rax
  __int64 v73; // rax
  signed __int32 v74; // eax
  signed __int32 updated; // eax
  __int128 v76; // [rsp+30h] [rbp-D0h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  _OWORD v78[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v79; // [rsp+70h] [rbp-90h]
  __int128 v80; // [rsp+80h] [rbp-80h]
  int v81; // [rsp+90h] [rbp-70h]
  _DWORD v82[12]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  CDrawListEntryBuilder *v84; // [rsp+190h] [rbp+90h]
  volatile signed __int32 *v85; // [rsp+1A0h] [rbp+A0h] BYREF
  BOOL v86; // [rsp+1A8h] [rbp+A8h]

  v84 = this;
  v3 = this;
  if ( !*((_QWORD *)this + 560) )
  {
    *((_QWORD *)this + 560) = 0LL;
    v52 = CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Alloc();
    v53 = v52;
    if ( !v52 )
    {
      v49 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x7F9u, 0LL);
      v35 = v84;
      goto LABEL_67;
    }
    *((_DWORD *)v52 + 2) = 0;
    v54 = 0LL;
    *v52 = &CDrawListCache::`vftable';
    if ( g_pComposition )
    {
      v54 = *((_QWORD *)g_pComposition + 116);
    }
    v52[2] = v54;
    v52[3] = 0LL;
    v52[4] = 0LL;
    v52[5] = 2LL;
    v52[9] = 0LL;
    *((_WORD *)v52 + 42) = 0;
    *((_BYTE *)v52 + 86) = 1;
    if ( _InterlockedAdd((volatile signed __int32 *)v52 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v85 = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v85);
    *((_QWORD *)v3 + 560) = v53;
  }
  v4 = *((_QWORD *)v3 + 560);
  if ( *(_QWORD *)(*((_QWORD *)a2 + 5) + 576LL) )
  {
    *(_BYTE *)(v4 + 85) = 1;
  }
  LOBYTE(v85) = *((_BYTE *)v3 + 4488);
  v86 = *((_DWORD *)a2 + 61) != 0;
  v5 = (__int64 *)*((_QWORD *)v3 + 14);
  v6 = (__int64)(*((_QWORD *)v3 + 15) - (_QWORD)v5) >> 3;
  if ( *((_BYTE *)a2 + 7936) )
  {
    v77 = *(_QWORD *)(*((_QWORD *)a2 + 993) + 2600LL);
  }
  else
  {
    v77 = 0LL;
  }
  if ( !v5 && (_DWORD)v6 )
  {
LABEL_16:
    `gsl::details::get_terminate_handler'::`2'::handler(this);
    __debugbreak();
  }
  v7 = *(_QWORD *)(v4 + 40);
  v8 = (unsigned __int64)&v5[(unsigned int)v6];
  v9 = v7 & 3;
  if ( v9 == 1 )
  {
    v10 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
    v11 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_9;
  }
  if ( v9 == 2 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = v4 + 40;
    if ( (v7 & 3) == 0 )
    {
LABEL_92:
      v11 = v4 + 40;
      goto LABEL_9;
    }
    v73 = v9 - 2;
    if ( v73 )
    {
      if ( v73 != 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      goto LABEL_92;
    }
  }
  v11 = 0LL;
LABEL_9:
  v12 = v5;
  this = (CDrawListEntryBuilder *)detail::vector_facade<CDrawListEntry *,detail::pointer_buffer_impl<CDrawListEntry *>>::reserve_region(
                                    (unsigned __int64 *)(v4 + 40),
                                    (__int64)(v10 - v11) >> 3,
                                    (unsigned int)v6);
  v13 = v5;
  while ( v13 != (__int64 *)v8 )
  {
    if ( !v5 || !v8 || v5 > v12 || (unsigned __int64)v12 >= v8 )
    {
      goto LABEL_16;
    }
    v14 = *v12++;
    *(_QWORD *)this = v14;
    v13 = v12;
    this = (CDrawListEntryBuilder *)((char *)this + 8);
  }
  v15 = *(_QWORD *)(v4 + 40) & 3LL;
  if ( v15 > 1 && v15 - 2 >= 2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v16 = 0LL;
  if ( g_pComposition )
  {
    v16 = *((_QWORD *)g_pComposition + 116);
  }
  *(_QWORD *)(v4 + 24) = v16;
  *(_QWORD *)(v4 + 16) = v16;
  *(_DWORD *)(v4 + 80) = v86;
  *(_QWORD *)(v4 + 32) = v77;
  *(_BYTE *)(v4 + 84) = (_BYTE)v85;
  if ( (_DWORD)v6 )
  {
    v17 = 0.0;
    *(_DWORD *)(v4 + 72) = 0;
    v18 = 0.0;
    v19 = 0.0;
    v20 = 0.0;
    v76 = 0uLL;
    v21 = 0;
    *(_DWORD *)(v4 + 76) = -1;
    while ( 1 )
    {
      v22 = *(_QWORD *)(v4 + 40) & 3LL;
      if ( v22 == 1 )
      {
        v23 = *(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_24;
      }
      if ( !v22 )
      {
        goto LABEL_89;
      }
      v72 = v22 - 2;
      if ( v72 )
      {
        break;
      }
      v23 = 0LL;
LABEL_24:
      v24 = *(_QWORD *)(v23 + 8LL * v21);
      (**(void (__fastcall ***)(__int64))v24)(v24);
      v25 = *(_DWORD *)(v24 + 64);
      *(_DWORD *)(v4 + 72) |= v25;
      *(_DWORD *)(v4 + 76) &= v25;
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
            v76 = 0uLL;
            goto LABEL_41;
          }
          *(float *)&v76 = v27;
          v20 = v27;
          *(_QWORD *)((char *)&v76 + 4) = __PAIR64__(LODWORD(v29), LODWORD(v28));
          v19 = v28;
          v18 = v29;
        }
        else
        {
          if ( v32 )
          {
            goto LABEL_41;
          }
          if ( v20 > v27 )
          {
            *(float *)&v76 = v27;
            v20 = v27;
          }
          if ( v19 > v28 )
          {
            *((float *)&v76 + 1) = v28;
            v19 = v28;
          }
          if ( v29 > v18 )
          {
            *((float *)&v76 + 2) = v29;
            v18 = v29;
          }
          if ( v30 <= v17 )
          {
            goto LABEL_41;
          }
        }
        *((float *)&v76 + 3) = v30;
        v17 = v30;
      }
LABEL_41:
      if ( ++v21 >= (unsigned int)v6 )
      {
        v33 = v76;
        goto LABEL_43;
      }
    }
    if ( v72 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
LABEL_89:
    v23 = v4 + 40;
    goto LABEL_24;
  }
  *(_DWORD *)(v4 + 72) = 4;
  v33 = 0LL;
  *(_DWORD *)(v4 + 76) = 4;
LABEL_43:
  v34 = (*(_DWORD *)(v4 + 72) & 0x400) == 0;
  *(_OWORD *)(v4 + 48) = v33;
  if ( v34 )
  {
    ++dword_18044DD34;
  }
  else
  {
    ++dword_18044DD40;
  }
  if ( (*(_BYTE *)(v4 + 72) & 0x10) != 0 )
  {
    v55 = *((_DWORD *)a2 + 74);
    v81 = 0;
    if ( v55 )
    {
      v56 = (unsigned int)(v55 - 1);
      v57 = *((_QWORD *)a2 + 36);
      v58 = *(__m128 *)(68 * v56 + v57);
      v59 = *(__m128 *)(68 * v56 + v57 + 16);
      v60 = *(__m128 *)(68 * v56 + v57 + 48);
      v61 = *(_OWORD *)(68 * v56 + v57 + 32);
      v81 = *(_DWORD *)(68 * v56 + v57 + 64);
      v62 = BYTE1(v81);
      v63 = _mm_shuffle_ps(v60, v60, 255).m128_u32[0];
      v64 = _mm_shuffle_ps(v60, v60, 85).m128_u32[0];
      v65 = _mm_shuffle_ps(v59, v59, 255).m128_u32[0];
      LODWORD(v66) = _mm_shuffle_ps(v59, v59, 85).m128_u32[0];
      v67 = _mm_shuffle_ps(v58, v58, 255).m128_u32[0];
      LODWORD(v68) = _mm_shuffle_ps(v58, v58, 85).m128_u32[0];
      v79 = v61;
    }
    else
    {
      v58.m128_i32[0] = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v68 = 0.0;
      v67 = 0;
      v59.m128_i32[0] = 0;
      v66 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v65 = 0;
      v60.m128_i32[0] = 0;
      v64 = 0;
      v63 = (unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v62 = 41;
    }
    v69 = (char)(4 * v62) >> 6;
    if ( v69 > 0
      || v69 >= 0
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(v67 & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(v65 & _xmm) * 61440.0))
                              + COERCE_FLOAT(v63 & _xmm))
                      - 1.0) & _xmm) >= 0.000081380211 )
    {
      v82[0] = v58.m128_i32[0];
      *(float *)&v82[1] = v68;
      v82[2] = v67;
      v82[3] = v59.m128_i32[0];
      *(float *)&v82[4] = v66;
      v82[5] = v65;
      v82[6] = v60.m128_i32[0];
      v82[7] = v64;
      v82[8] = v63;
      if ( !Matrix3x3::Get2DScaleDimensionsWithPerspective(
              (__int64)v82,
              (struct D2D_SIZE_F *)(v4 + 64),
              (float *)(v4 + 68),
              0LL) )
      {
        *(_DWORD *)(v4 + 72) |= 0x40u;
      }
    }
    else
    {
      v70 = sqrtf_0((float)(v58.m128_f32[0] * v58.m128_f32[0]) + (float)(v68 * v68));
      v71 = sqrtf_0((float)(v59.m128_f32[0] * v59.m128_f32[0]) + (float)(v66 * v66));
      *(float *)(v4 + 64) = v70;
      *(float *)(v4 + 68) = v71;
    }
  }
  v35 = v84;
  v36 = 0;
  v37 = *((_DWORD *)a2 + 792);
  v38 = (__m128 *)*((_QWORD *)v84 + 560);
  if ( v37 )
  {
    v39 = *(float *)(*((_QWORD *)a2 + 395) + 4LL * (unsigned int)(v37 - 1));
  }
  else
  {
    v39 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( COERCE_FLOAT(LODWORD(v39) & _xmm) >= 0.0000011920929 )
  {
    v40 = *((_DWORD *)a2 + 74);
    v41 = 0;
    if ( v40 )
    {
      v42 = (_OWORD *)(*((_QWORD *)a2 + 36) + 68LL * (unsigned int)(v40 - 1));
    }
    else
    {
      v42 = &CMILMatrix::Identity;
    }
    v78[0] = *v42;
    v78[1] = v42[1];
    v79 = v42[2];
    v80 = v42[3];
    v81 = *((_DWORD *)v42 + 16);
    if ( *((_DWORD *)g_pComposition + 1580) )
    {
      v39 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    if ( *((_QWORD *)a2 + 413) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(a2);
      v36 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x3F1u, 0LL);
        goto LABEL_63;
      }
      v43 = (struct CDrawingContext *)((char *)a2 + 3312);
      v41 = *((_BYTE *)a2 + 3312) == 0;
    }
    else
    {
      v43 = (struct CDrawingContext *)((char *)a2 + 3312);
    }
    if ( v41 )
    {
      goto LABEL_117;
    }
    while ( 1 )
    {
      v44 = *((_DWORD *)a2 + 62);
      if ( !v44 )
      {
        break;
      }
      v45 = v44 - 1;
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( v46 )
        {
          if ( v46 != 2 )
          {
            break;
          }
          v47 = 22;
        }
        else
        {
          v47 = 21;
        }
      }
      else
      {
        v47 = 5;
      }
LABEL_61:
      v48 = CDrawListCache::Render(v38, (unsigned __int64)a2, (struct ID2D1Geometry *)v78, v39, v47);
      v36 = v48;
      if ( v48 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x403u, 0LL);
        goto LABEL_63;
      }
      if ( !v41 || !ClipPlaneIterator::HasMoreClipPlanes(v43) )
      {
        goto LABEL_63;
      }
LABEL_117:
      v74 = ClipPlaneIterator::UpdateClippingPlanes(v43);
      v36 = v74;
      if ( v74 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v74, 0x3FDu, 0LL);
        goto LABEL_63;
      }
    }
    v47 = 0;
    goto LABEL_61;
  }
LABEL_63:
  v49 = 0;
  if ( v36 != -2003304441 )
  {
    v49 = v36;
  }
  if ( v49 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x7FDu, 0LL);
  }
LABEL_67:
  v50 = *((_QWORD *)v35 + 560);
  if ( v50 && *(_QWORD *)(v50 + 24) )
  {
    if ( (*(_DWORD *)(v50 + 72) & 0x400) != 0 )
    {
      ++dword_18044DD3C;
    }
    else
    {
      ++dword_18044DD30;
    }
    *(_QWORD *)(v50 + 24) = 0LL;
    CDrawListCache::ReleaseDrawListEntries((CDrawListCache *)v50);
    *(_WORD *)(v50 + 84) = 0;
  }
  return (unsigned int)v49;
}
