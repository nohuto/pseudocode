/*
 * XREFs of ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 * Callers:
 *     ?ApplyRenderState@CDrawingContext@@UEAAJXZ
 *     ?DrawMesh2D@CGlobalDrawingContext@@UEAAJPEAVCGeometry2D@@PEAVCImageSource@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ??1CDrawListEntryBatch@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 */

__int64 __fastcall CDrawingContext::ApplyRenderStateInternal(CDrawingContext *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int32 v4; // esi
  char v5; // r14
  __int64 result; // rax
  __int64 v8; // rax
  __m128 v9; // xmm6
  int v10; // eax
  __m128 v11; // xmm2
  float v12; // xmm10_4
  float v13; // xmm9_4
  __m128 v14; // xmm7
  float v15; // xmm8_4
  __int64 v16; // rax
  int v17; // eax
  __m128 v18; // xmm0
  float v19; // xmm1_4
  float v20; // xmm2_4
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm4_4
  __m128 v27; // xmm6
  float v28; // xmm5_4
  unsigned __int8 v29; // al
  __m128 v30; // xmm6
  float v31; // xmm3_4
  float v32; // xmm11_4
  __m128 v33; // xmm6
  __int64 v34; // rsi
  __int64 v35; // r15
  unsigned int v36; // r12d
  int v37; // eax
  CBatchOptimizer *v38; // rcx
  __int64 v39; // rcx
  volatile signed __int32 *v40; // rbx
  bool v41; // zf
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int128 v44; // xmm0
  int v45; // ebx
  float v46; // xmm7_4
  int v47; // eax
  float v48; // xmm8_4
  int v49; // eax
  float v50; // xmm9_4
  int v51; // eax
  float v52; // xmm10_4
  __m128 v53; // xmm1
  __int64 v54; // rax
  signed __int32 v55; // r12d
  __int64 v56; // r15
  __int64 v57; // rax
  CD2DLayer *v58; // rcx
  signed __int32 v59; // eax
  __int64 v60; // rcx
  struct D2D_SIZE_U (__fastcall *v61)(__int64, int *); // rax
  signed __int32 v62; // eax
  int v63; // esi
  int v64; // esi
  CDrawListEntryBatch *(__fastcall *v65)(CDrawListEntryBatch *, char); // rax
  __int128 v66; // [rsp+30h] [rbp-89h]
  unsigned __int32 v67; // [rsp+40h] [rbp-79h]
  __int64 v68; // [rsp+40h] [rbp-79h]
  int v69; // [rsp+48h] [rbp-71h] BYREF
  int v70; // [rsp+4Ch] [rbp-6Dh]
  __m128 v71; // [rsp+50h] [rbp-69h]
  __int128 v72; // [rsp+60h] [rbp-59h] BYREF
  __int64 v73; // [rsp+70h] [rbp-49h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v3 = *((_QWORD *)this + 94);
  v4 = 0;
  v5 = 0;
  v67 = 0;
  if ( *(_BYTE *)(v3 - 8) )
  {
    v5 = a2;
  }
  if ( !v5 )
  {
    v55 = 0;
    v56 = -858993459 * (unsigned int)((__int64)(*((_QWORD *)this + 337) - *((_QWORD *)this + 336)) >> 3)
        - *(_DWORD *)(v3 - 176);
    a3 = 0LL;
    v69 = 0;
    while ( 1 )
    {
      v4 = v55;
      v67 = v55;
      if ( !*(_QWORD *)(v3 - 160) )
      {
        break;
      }
      v57 = *((_QWORD *)this + 336);
      LOBYTE(a2) = 0;
      v68 = v57;
      v58 = *(CD2DLayer **)(v57 + 40 * v56 + 24);
      if ( v58 )
      {
        v59 = CD2DLayer::ApplyState(v58, this, a3);
        v55 = v59;
        v4 = v59;
        if ( v59 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x248u, 0LL);
          goto LABEL_90;
        }
        v57 = v68;
        LOBYTE(a2) = 1;
        a3 = (unsigned int)v69;
        *(_QWORD *)(v68 + 40 * v56 + 24) = 0LL;
        --*(_QWORD *)(v3 - 160);
      }
      if ( *(_BYTE *)(v57 + 40 * v56 + 36) )
      {
        if ( (_BYTE)a2 )
        {
          v62 = CCpuClipAntialiasSinkContext::FlushDrawList(*(CCpuClipAntialiasSinkContext **)(v3 - 16), this, a3);
          v55 = v62;
          v4 = v62;
          if ( v62 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v62, 0x264u, 0LL);
            goto LABEL_90;
          }
          LODWORD(a3) = v69;
        }
        a3 = (unsigned int)(a3 + 1);
        v69 = a3;
      }
      v56 = (unsigned int)(v56 + 1);
    }
    if ( v55 < 0 )
    {
LABEL_90:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x1152u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x21Bu, 0LL);
      return v4;
    }
    if ( *((_BYTE *)this + 8066) )
    {
      *(_WORD *)((char *)this + 8065) = 1;
    }
    else
    {
      v67 = v55;
    }
  }
  if ( !*((_BYTE *)this + 8065) )
  {
    return v4;
  }
  v8 = *((_QWORD *)this + 94);
  v9 = 0LL;
  v71 = 0LL;
  if ( v8 != *((_QWORD *)this + 93) )
  {
    if ( *(_QWORD *)(v8 - 184) )
    {
      v10 = *((_DWORD *)this + 780);
      if ( v10 )
      {
        v11 = *(__m128 *)(*((_QWORD *)this + 389) + 16LL * (unsigned int)(v10 - 1));
        LODWORD(v12) = _mm_shuffle_ps(v11, v11, 255).m128_u32[0];
        LODWORD(v13) = _mm_shuffle_ps(v11, v11, 170).m128_u32[0];
        v14 = v11;
        LODWORD(v15) = _mm_shuffle_ps(v11, v11, 85).m128_u32[0];
        v66 = (__int128)v11;
      }
      else
      {
        v14 = (__m128)_xmm;
        LODWORD(v12) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
        LODWORD(v13) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
        LODWORD(v15) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
        v66 = _xmm;
      }
    }
    else
    {
      v60 = *(_QWORD *)(v8 - 192);
      v61 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)v60 + 88LL);
      if ( v61 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
      {
        IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v60, &v69);
      }
      else
      {
        v61(v60, &v69);
      }
      v14 = 0LL;
      v15 = 0.0;
      *(_QWORD *)&v66 = 0LL;
      *((float *)&v66 + 2) = (float)v69;
      v13 = (float)v69;
      *((float *)&v66 + 3) = (float)v70;
      v12 = (float)v70;
    }
    if ( v5 )
    {
      goto LABEL_27;
    }
    v16 = *((_QWORD *)this + 94);
    if ( v16 == *((_QWORD *)this + 93) || !*(_QWORD *)(v16 - 168) )
    {
      goto LABEL_27;
    }
    v17 = *((_DWORD *)this + 786);
    v72 = 0LL;
    if ( v17 )
    {
      v18 = *(__m128 *)(*((_QWORD *)this + 392) + 16LL * (unsigned int)(v17 - 1));
    }
    else
    {
      v18 = (__m128)_xmm;
    }
    v72 = (__int128)v18;
    if ( v18.m128_f32[0] > v14.m128_f32[0] )
    {
      LODWORD(v66) = v18.m128_i32[0];
      v14 = v18;
    }
    v19 = v15;
    v20 = _mm_shuffle_ps(v18, v18, 85).m128_f32[0];
    if ( v20 > v15 )
    {
      *((float *)&v66 + 1) = v20;
      v15 = v20;
      v19 = v20;
    }
    v21 = v19;
    v22 = _mm_shuffle_ps(v18, v18, 170).m128_f32[0];
    v23 = v13;
    if ( v13 > v22 )
    {
      *((float *)&v66 + 2) = v22;
      v13 = v22;
      v23 = v22;
    }
    v24 = v12;
    v25 = _mm_shuffle_ps(v18, v18, 255).m128_f32[0];
    if ( v12 > v25 )
    {
      *((float *)&v66 + 3) = v25;
      v12 = v25;
      v24 = v25;
      v21 = v19;
    }
    if ( v23 > v14.m128_f32[0] && v24 > v21 )
    {
LABEL_27:
      if ( v13 > v14.m128_f32[0] && v12 > v15 )
      {
        goto LABEL_28;
      }
    }
    else
    {
      v12 = 0.0;
      v13 = 0.0;
      v15 = 0.0;
      v14.m128_i32[0] = 0;
      v66 = 0uLL;
    }
    LODWORD(v32) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 255).m128_u32[0];
    LODWORD(v28) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 170).m128_u32[0];
    v29 = 1;
    LODWORD(v26) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 85).m128_u32[0];
    v31 = 0.0;
    goto LABEL_29;
  }
  LODWORD(v12) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
  LODWORD(v13) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
  v14 = (__m128)_xmm;
  LODWORD(v15) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
  v66 = _xmm;
LABEL_28:
  v26 = v15;
  v27 = _mm_shuffle_ps(v14, v14, 225);
  v28 = v13;
  v27.m128_f32[0] = v15;
  v29 = 0;
  v30 = _mm_shuffle_ps(v27, v27, 198);
  v31 = v14.m128_f32[0];
  v30.m128_f32[0] = v13;
  v32 = v12;
  v33 = _mm_shuffle_ps(v30, v30, 39);
  v33.m128_f32[0] = v12;
  v9 = _mm_shuffle_ps(v33, v33, 57);
  v71 = v9;
LABEL_29:
  v34 = *((_QWORD *)this + 5);
  v35 = 0LL;
  v36 = v29;
  v37 = *(_DWORD *)(v34 + 368);
  if ( v37 )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(v34 + 344) + 8LL * (unsigned int)(v37 - 1));
  }
  if ( !*(_BYTE *)(v34 + 453)
    || *(_BYTE *)(v34 + 455)
    || v36 != *(_DWORD *)(v34 + 432)
    || v31 != *(float *)(v34 + 416)
    || v26 != *(float *)(v34 + 420)
    || v28 != *(float *)(v34 + 424)
    || v32 != *(float *)(v34 + 428) )
  {
    if ( *(_QWORD *)(v34 + 152) )
    {
      v38 = *(CBatchOptimizer **)(v34 + 160);
      if ( v38 )
      {
        CBatchOptimizer::Flush(v38);
      }
      v39 = *(_QWORD *)(v34 + 152);
      *(_DWORD *)(v39 + 44) = *(_DWORD *)(v34 + 48);
      *(_QWORD *)(v39 + 32) = 0LL;
      v40 = *(volatile signed __int32 **)(v34 + 152);
      *(_QWORD *)(v34 + 152) = 0LL;
      if ( v40 )
      {
        CD2DContext::EnsureBeginDraw((CD2DContext *)(v34 + 16), a2, a3);
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(v34 + 224) + 120LL))(
          *(_QWORD *)(v34 + 224),
          v40);
        v63 = _InterlockedDecrement(v40 + 2);
        if ( v63 < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        if ( !v63 )
        {
          if ( _InterlockedAdd(v40 + 2, 1u) <= 0 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 40LL))(v40);
          v64 = _InterlockedDecrement(v40 + 2);
          if ( v64 < -1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              38LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          if ( !v64 )
          {
            if ( _InterlockedDecrement(v40 + 2) < -1 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                38LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            v65 = *(CDrawListEntryBatch *(__fastcall **)(CDrawListEntryBatch *, char))(*(_QWORD *)v40 + 32LL);
            if ( v65 == CDrawListEntryBatch::`scalar deleting destructor' )
            {
              CDrawListEntryBatch::~CDrawListEntryBatch((CDrawListEntryBatch *)v40);
              operator delete((void *)v40);
            }
            else
            {
              v65((CDrawListEntryBatch *)v40, 1);
            }
          }
        }
        v9 = v71;
        v12 = *((float *)&v66 + 3);
        v13 = *((float *)&v66 + 2);
        v15 = *((float *)&v66 + 1);
        v14.m128_i32[0] = v66;
      }
    }
    v41 = *(_BYTE *)(v35 + 78) == 0;
    *(__m128 *)(v35 + 52) = v9;
    *(_DWORD *)(v35 + 68) = v36;
    if ( !v41 )
    {
      v42 = *(_QWORD *)(v35 + 16);
      v72 = _xmm;
      v73 = 0LL;
      (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v42 + 200) + 240LL))(*(_QWORD *)(v42 + 200), &v72);
      v43 = *(_QWORD *)(v42 + 208);
      *(_BYTE *)(v42 + 439) = 0;
      v44 = *(_OWORD *)(v35 + 52);
      *(_DWORD *)(v42 + 416) = v36;
      *(_OWORD *)(v42 + 400) = v44;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v43 + 80LL))(v43, v35 + 52, v36);
    }
    *(_BYTE *)(v35 + 77) = 1;
  }
  v45 = 0x7FFFFFFF;
  v46 = v14.m128_f32[0] - 0.5;
  if ( v46 < -2147483600.0 )
  {
    v47 = 0x80000000;
  }
  else if ( v46 >= 2147483600.0 )
  {
    v47 = 0x7FFFFFFF;
  }
  else
  {
    v47 = (int)ceilf_0(v46);
  }
  v48 = v15 - 0.5;
  v71.m128_f32[0] = (float)v47;
  if ( v48 < -2147483600.0 )
  {
    v49 = 0x80000000;
  }
  else if ( v48 >= 2147483600.0 )
  {
    v49 = 0x7FFFFFFF;
  }
  else
  {
    v49 = (int)ceilf_0(v48);
  }
  v50 = v13 - 0.5;
  v71.m128_f32[1] = (float)v49;
  if ( v50 < -2147483600.0 )
  {
    v51 = 0x80000000;
  }
  else if ( v50 >= 2147483600.0 )
  {
    v51 = 0x7FFFFFFF;
  }
  else
  {
    v51 = (int)ceilf_0(v50);
  }
  v52 = v12 - 0.5;
  v71.m128_f32[2] = (float)v51;
  if ( v52 < -2147483600.0 )
  {
    v45 = 0x80000000;
  }
  else if ( v52 < 2147483600.0 )
  {
    v45 = (int)ceilf_0(v52);
  }
  *((_BYTE *)this + 8065) = 0;
  v53 = _mm_shuffle_ps(v71, v71, 147);
  v53.m128_f32[0] = (float)v45;
  *((__m128 *)this + 14) = _mm_shuffle_ps(v53, v53, 57);
  if ( !v5 )
  {
    return v67;
  }
  v54 = *((_QWORD *)this + 94);
  if ( v54 == *((_QWORD *)this + 93) || !*(_QWORD *)(v54 - 176) )
  {
    return v67;
  }
  result = v67;
  if ( *(_QWORD *)(*((_QWORD *)this + 337) - 24LL) )
  {
    *((_BYTE *)this + 8066) = 1;
  }
  return result;
}
