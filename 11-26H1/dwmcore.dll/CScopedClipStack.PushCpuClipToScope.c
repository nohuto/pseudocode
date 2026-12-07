/*
 * XREFs of ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callers:
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callees:
 *     ??$emplace_back@$$V@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Create@CCpuClipAntialiasSinkContext@@SAJPEAPEAV1@@Z
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$07$01$07@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?pop_back@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?pop_back@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Push@CD2DClipStack@@QEAAJAEBUD2D_RECT_F@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     ?PushSink@CCpuClipAntialiasSinkContext@@QEAAJPEBVCShape@@PEAVCCpuClipAntialiasSink@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     floorf_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CScopedClipStack::PushCpuClipToScope(
        CScopedClipStack *this,
        const struct CShape *a2,
        const struct CShape *a3,
        const struct CMILMatrix *a4,
        enum D2D1_ANTIALIAS_MODE a5,
        bool a6,
        struct CCpuClipAntialiasSink *a7,
        bool *a8)
{
  struct CShape *v8; // r13
  char v9; // r15
  __int64 v12; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  char v17; // al
  unsigned __int32 v18; // xmm11_4
  float v19; // xmm10_4
  __int64 v20; // rax
  signed __int32 v21; // eax
  signed __int32 v22; // esi
  struct CShape *v23; // rdx
  bool v24; // r12
  __int64 v25; // rax
  signed __int32 v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  float v30; // xmm9_4
  float v31; // xmm8_4
  float v32; // xmm7_4
  __int64 v33; // rcx
  enum D2D1_ANTIALIAS_MODE v34; // r14d
  DWORD v35; // ebx
  unsigned int v36; // eax
  int v37; // eax
  unsigned int v38; // eax
  __int64 v39; // rdi
  __int64 v40; // rax
  _BYTE *v41; // rax
  __int64 v43; // rcx
  void (__fastcall ***v44)(_QWORD, __int64); // rcx
  int v45; // esi
  float v46; // xmm7_4
  int v47; // eax
  float v48; // xmm8_4
  int v49; // eax
  float v50; // xmm9_4
  int v51; // eax
  float v52; // xmm10_4
  __int64 v53; // rbx
  __int64 ***v54; // r12
  __int64 v55; // rcx
  __int64 **v56; // rcx
  int v57; // eax
  signed __int32 v58; // ebx
  unsigned int v59; // eax
  unsigned int v60; // [rsp+20h] [rbp-E0h]
  char v61; // [rsp+30h] [rbp-D0h]
  char v62; // [rsp+31h] [rbp-CFh]
  struct CShape *v63; // [rsp+38h] [rbp-C8h] BYREF
  CShape *v64; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+48h] [rbp-B8h]
  struct CCpuClipAntialiasSinkContext *v66[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v67; // [rsp+60h] [rbp-A0h]
  __int128 v68; // [rsp+70h] [rbp-90h] BYREF
  __int128 v69; // [rsp+80h] [rbp-80h]
  __int128 v70; // [rsp+90h] [rbp-70h]
  __int128 v71; // [rsp+A0h] [rbp-60h]
  int v72; // [rsp+B0h] [rbp-50h]
  bool *v73; // [rsp+C0h] [rbp-40h]
  __m128 X; // [rsp+C8h] [rbp-38h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]

  v8 = 0LL;
  X.m128_u64[0] = (unsigned __int64)a7;
  v9 = 0;
  v73 = a8;
  v12 = *((_QWORD *)this + 1);
  v72 = 0;
  v62 = 0;
  if ( a4 )
  {
    CMILMatrix::Multiply(a4, (__m128 *)(v12 - 84), (struct CMILMatrix *)&v68);
  }
  else
  {
    v68 = *(_OWORD *)(v12 - 84);
    v69 = *(_OWORD *)(v12 - 68);
    v70 = *(_OWORD *)(v12 - 52);
    v71 = *(_OWORD *)(v12 - 36);
    v72 = *(_DWORD *)(v12 - 20);
  }
  v15 = *((_QWORD *)this + 1);
  v16 = 0LL;
  v65 = 0LL;
  if ( v15 != *(_QWORD *)this && *(_QWORD *)(v15 - 176) )
  {
    v16 = *(_QWORD *)(*((_QWORD *)this + 244) - 24LL);
    v65 = v16;
  }
  v61 = 0;
  v17 = (*(__int64 (__fastcall **)(const struct CShape *))(*(_QWORD *)a2 + 16LL))(a2);
  v18 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v19 = 0.0;
  if ( v17 )
  {
    goto LABEL_11;
  }
  v20 = *(_QWORD *)a2;
  LODWORD(v64) = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CShape *, CShape **))(v20 + 64))(a2, &v64) || (_DWORD)v64 != 1 )
  {
    goto LABEL_12;
  }
  if ( (char)v72 >> 6 != 1 )
  {
    if ( (char)v72 >> 6 < 0 )
    {
LABEL_11:
      v61 = 1;
      v65 = v16 + 1;
      goto LABEL_12;
    }
    if ( (char)(4 * BYTE1(v72)) >> 6 == 1 )
    {
      goto LABEL_66;
    }
    if ( (char)(4 * BYTE1(v72)) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(HIDWORD(v69) & v18) * 61440.0)
                                        + (float)(COERCE_FLOAT(HIDWORD(v68) & v18) * 61440.0))
                                + COERCE_FLOAT(HIDWORD(v71) & v18))
                        - 1.0) & v18) >= 0.000081380211 )
      {
        BYTE1(v72) = BYTE1(v72) & 0xCF | 0x10;
LABEL_66:
        LOBYTE(v72) = v72 & 0x3F | 0x40;
        goto LABEL_67;
      }
      BYTE1(v72) |= 0x30u;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v68 + 1) - 0.0) & v18) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v69 - 0.0) & v18) < 0.000081380211 )
    {
      LOBYTE(v72) = v72 | 0xC0;
      goto LABEL_11;
    }
    goto LABEL_66;
  }
LABEL_67:
  if ( CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)&v68) )
  {
    goto LABEL_11;
  }
LABEL_12:
  v63 = 0LL;
  if ( a3 )
  {
    v21 = CShape::CopyShape(a3, 0LL, &v63);
    v22 = v21;
    if ( v21 >= 0 )
    {
LABEL_14:
      v23 = v63;
      goto LABEL_15;
    }
    v60 = 354;
LABEL_44:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, v60, 0LL);
LABEL_45:
    detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)this + 243);
    v35 = v22;
    if ( v9 && v8 )
    {
      (**(void (__fastcall ***)(struct CShape *, __int64))v8)(v8, 1LL);
    }
    return v35;
  }
  v43 = *((_QWORD *)this + 1);
  if ( v43 == *(_QWORD *)this || !*(_QWORD *)(v43 - 176) )
  {
    v21 = CShape::CopyShape(a2, a4, &v63);
    v22 = v21;
    if ( v21 >= 0 )
    {
      goto LABEL_14;
    }
    v60 = 369;
    goto LABEL_44;
  }
  v64 = *(CShape **)(*((_QWORD *)this + 244) - 40LL);
  v58 = CShape::TryOptimizedCombinePaths(v64, 0LL, (char *)a2, (unsigned __int64)a4, 1, &v63);
  v22 = v58;
  if ( v58 < 0 )
  {
    v59 = 456;
    goto LABEL_87;
  }
  v23 = v63;
  if ( !v63 )
  {
    v58 = CShape::D2DCombine((__int64)v64, 0LL, (__int64)a2, (int *)a4, 1, &v63);
    v22 = v58;
    if ( v58 >= 0 )
    {
      goto LABEL_14;
    }
    v59 = 467;
LABEL_87:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, v59, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x16Cu, 0LL);
    goto LABEL_45;
  }
LABEL_15:
  v24 = a6;
  v9 = 1;
  v8 = v23;
  if ( !a6 )
  {
    goto LABEL_16;
  }
  v53 = *((_QWORD *)this + 1);
  v54 = (__int64 ***)(v53 - 16);
  if ( !*(_QWORD *)(v53 - 16) )
  {
    v66[0] = (struct CCpuClipAntialiasSinkContext *)(v53 - 16);
    v66[1] = 0LL;
    v67 = 1;
    v22 = CCpuClipAntialiasSinkContext::Create(&v66[1]);
    if ( v67 )
    {
      v55 = *(_QWORD *)v66[0];
      *(_QWORD *)v66[0] = v66[1];
      if ( v55 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 8LL))(v55);
      }
    }
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x17Fu, 0LL);
      goto LABEL_45;
    }
    v56 = *v54;
    *(_OWORD *)(v56 + 113) = *(_OWORD *)(v53 - 84);
    *(_OWORD *)(v56 + 115) = *(_OWORD *)(v53 - 68);
    *(_OWORD *)(v56 + 117) = *(_OWORD *)(v53 - 52);
    *(_OWORD *)(v56 + 119) = *(_OWORD *)(v53 - 36);
    *((_DWORD *)v56 + 242) = *(_DWORD *)(v53 - 20);
    v23 = v63;
  }
  v21 = CCpuClipAntialiasSinkContext::PushSink(*v54, v23, (struct CCpuClipAntialiasSink *)X.m128_u64[0]);
  v22 = v21;
  if ( v21 < 0 )
  {
    v60 = 391;
    goto LABEL_44;
  }
  v24 = a6;
  v62 = 1;
LABEL_16:
  v25 = *(_QWORD *)a2;
  X = 0LL;
  v26 = (*(__int64 (__fastcall **)(const struct CShape *, __m128 *, __int128 *))(v25 + 48))(a2, &X, &v68);
  if ( v26 < 0 )
  {
    if ( v26 != -2003304438 )
    {
      ModuleFailFastForHRESULT(v26, retaddr);
    }
    v30 = 0.0;
    v31 = 0.0;
    v32 = 0.0;
    X = 0uLL;
  }
  else
  {
    v19 = X.m128_f32[3];
    v30 = X.m128_f32[2];
    v31 = X.m128_f32[1];
    v32 = X.m128_f32[0];
  }
  if ( !v61 )
  {
    if ( COERCE_FLOAT(LODWORD(v32) & v18) < 8388608.0 )
    {
      v32 = (float)(int)floorf_0(v32);
    }
    X.m128_f32[0] = v32;
    if ( COERCE_FLOAT(LODWORD(v31) & v18) < 8388608.0 )
    {
      v31 = (float)(int)floorf_0(v31);
    }
    X.m128_f32[1] = v31;
    if ( COERCE_FLOAT(LODWORD(v30) & v18) < 8388608.0 )
    {
      v30 = (float)(int)ceilf_0(v30);
    }
    X.m128_f32[2] = v30;
    if ( COERCE_FLOAT(LODWORD(v19) & v18) < 8388608.0 )
    {
      v19 = (float)(int)ceilf_0(v19);
    }
    X.m128_f32[3] = v19;
  }
  v33 = *((_QWORD *)this + 1);
  if ( v33 == *(_QWORD *)this || !*(_QWORD *)(v33 - 168) )
  {
    v34 = a5;
    if ( a5 == D2D1_ANTIALIAS_MODE_ALIASED )
    {
      v45 = 0x7FFFFFFF;
      v46 = v32 - 0.5;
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
      v48 = v31 - 0.5;
      v32 = (float)v47;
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
      v50 = v30 - 0.5;
      v31 = (float)v49;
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
      v52 = v19 - 0.5;
      v30 = (float)v51;
      if ( v52 < -2147483600.0 )
      {
        v45 = 0x80000000;
      }
      else if ( v52 < 2147483600.0 )
      {
        v45 = (int)ceilf_0(v52);
      }
      v19 = (float)v45;
    }
    v37 = *((_DWORD *)this + 601);
    v66[0] = (struct CCpuClipAntialiasSinkContext *)__PAIR64__(LODWORD(v31), LODWORD(v32));
    v66[1] = (struct CCpuClipAntialiasSinkContext *)__PAIR64__(LODWORD(v19), LODWORD(v30));
    if ( *((_DWORD *)this + 600) == v37 )
    {
      v57 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,8,2,8>::Grow(
              (__int64)this + 2392,
              v27,
              v28,
              v29,
              (const void **)this + 299);
      v22 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v57);
        v36 = 513;
        v35 = v22;
LABEL_104:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, v36, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x1A9u, 0LL);
        v9 = 1;
        if ( v62 )
        {
          detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)(*(_QWORD *)(*((_QWORD *)this + 1) - 16LL) + 16LL));
        }
        goto LABEL_45;
      }
    }
    *(_OWORD *)(*((_QWORD *)this + 299) + 16LL * *((unsigned int *)this + 600)) = *(_OWORD *)v66;
    v38 = *((_DWORD *)this + 603);
    if ( v38 <= ++*((_DWORD *)this + 600) )
    {
      v38 = *((_DWORD *)this + 600);
    }
    *((_DWORD *)this + 603) = v38;
    v35 = 0;
  }
  else
  {
    v34 = a5;
    v35 = CD2DClipStack::Push((const void **)this + 299, &X, a5);
    v22 = v35;
    if ( (v35 & 0x80000000) != 0 )
    {
      v36 = 517;
      goto LABEL_104;
    }
  }
  ++*(_QWORD *)(*((_QWORD *)this + 1) - 168LL);
  detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::emplace_back<>((__int64 *)this + 243);
  ++*(_QWORD *)(*((_QWORD *)this + 1) - 176LL);
  v39 = *((_QWORD *)this + 244);
  if ( *(_BYTE *)(v39 - 32) )
  {
    v44 = *(void (__fastcall ****)(_QWORD, __int64))(v39 - 40);
    if ( v44 )
    {
      (**v44)(v44, 1LL);
    }
  }
  v40 = v65;
  *(_QWORD *)(v39 - 40) = v8;
  *(_BYTE *)(v39 - 32) = 1;
  *(_QWORD *)(v39 - 24) = v40;
  v41 = v73;
  *(_QWORD *)(v39 - 16) = 0LL;
  *(_DWORD *)(v39 - 8) = v34;
  *(_BYTE *)(v39 - 4) = v24;
  *v41 = v61;
  return v35;
}
