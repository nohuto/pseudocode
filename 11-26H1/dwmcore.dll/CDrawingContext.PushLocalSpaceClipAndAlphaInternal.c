/*
 * XREFs of ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?PushClipShapeForCurrentNode@CDrawingContext@@QEAAJ$$QEAVCShapePtr@@@Z
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?Grow@?$CWatermarkStack@M$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$07$01$07@@AEAAJ_KIIPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@CD2DClipStack@@QEAAJAEBUD2D_RECT_F@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCachedCpuClipAntialiasSink@CCpuClippingData@@QEAAXPEAVCCpuClipAntialiasSink@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PushLocalSpaceClipAndAlphaInternal(
        struct CDrawingContext *a1,
        struct D2D_RECT_F *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int32 v4; // xmm10_4
  _BYTE *v5; // r12
  float v6; // xmm11_4
  __int64 v7; // rsi
  struct D2D_RECT_F *v8; // r13
  struct _LIST_ENTRY *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int32 v16; // ebx
  signed __int32 v17; // eax
  int v18; // eax
  __m128 v19; // xmm0
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm5_4
  float v24; // xmm4_4
  float v25; // xmm1_4
  float left_low; // xmm6_4
  float v27; // xmm0_4
  float v28; // xmm1_4
  float top_low; // xmm7_4
  float v30; // xmm6_4
  __int64 v32; // rax
  __int64 v33; // rcx
  const struct CShape *v34; // rbx
  struct CShape *v35; // rax
  const struct CMILMatrix *Flink; // r9
  enum D2D1_ANTIALIAS_MODE v37; // r15d
  char v38; // r12
  struct CCpuClipAntialiasSink *v39; // rcx
  struct CShape *v40; // r15
  signed __int32 v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // eax
  __m128 v48; // xmm1
  __m128 si128; // xmm1
  __int64 v50; // rcx
  bool v51; // zf
  CVisual *v52; // rax
  int v53; // ecx
  __int64 v54; // rdx
  unsigned int v55; // eax
  unsigned int v56; // eax
  float v57; // xmm6_4
  char v58; // bl
  __int64 v59; // rdx
  char v60; // r9
  __int64 (__fastcall *v61)(__int64, __int64, struct CShape **); // rax
  signed __int32 v62; // eax
  __int64 *v63; // rcx
  __int64 v64; // rax
  _LIST_ENTRY *v65; // r15
  CVisual *v66; // r13
  int v67; // eax
  signed __int32 v68; // eax
  signed __int32 v69; // eax
  int v70; // eax
  CShape *v71; // rbx
  __int64 v72; // rax
  unsigned int v73; // xmm1_4
  unsigned int v74; // xmm0_4
  struct D2D_MATRIX_3X2_F *v75; // rcx
  signed __int32 v76; // eax
  struct CShape *v77; // rcx
  unsigned int v78; // eax
  unsigned int v79; // eax
  char v80; // r8
  __int64 v81; // rcx
  __int64 v82; // rdx
  struct CCpuClipAntialiasSink *v83; // rdx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  enum D2D1_ANTIALIAS_MODE v86; // r12d
  int v87; // eax
  unsigned int v88; // eax
  __int64 v89; // rcx
  unsigned int v90; // eax
  float left; // xmm6_4
  float top; // xmm7_4
  float right; // xmm8_4
  float bottom; // xmm0_4
  int v95; // eax
  unsigned int v96; // eax
  int v97; // eax
  DWORD v98; // r12d
  int v99; // eax
  int v100; // eax
  int v101; // eax
  int v102; // eax
  DWORD v103; // ebx
  int v104; // eax
  int v105; // eax
  signed __int32 v106; // eax
  __int64 v107; // rbx
  char v108; // cl
  char v109; // r8
  int v110; // eax
  DWORD v111; // ebx
  int v112; // eax
  int v113; // eax
  enum D2D1_ANTIALIAS_MODE v114; // r12d
  char v115; // r13
  int v116; // eax
  unsigned int v117; // eax
  __int64 v118; // rcx
  float v119; // xmm6_4
  float v120; // xmm7_4
  float v121; // xmm8_4
  float v122; // xmm0_4
  int v123; // eax
  unsigned int v124; // eax
  signed __int32 v125; // r12d
  signed __int32 v126; // r15d
  unsigned int v127; // eax
  int v128; // eax
  int v129; // eax
  unsigned int v130; // [rsp+28h] [rbp-E0h]
  enum D2D1_ANTIALIAS_MODE v131; // [rsp+28h] [rbp-E0h]
  bool v132; // [rsp+48h] [rbp-C0h] BYREF
  struct CShape *v133[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v134; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v135; // [rsp+70h] [rbp-98h]
  __int64 v136; // [rsp+78h] [rbp-90h]
  _BYTE *v137; // [rsp+80h] [rbp-88h]
  struct D2D_RECT_F *v138; // [rsp+88h] [rbp-80h]
  struct D2D_RECT_F v139; // [rsp+90h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v4 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v5 = (_BYTE *)a4;
  v6 = FLOAT_1_0;
  v7 = a3;
  v8 = a2;
  v137 = (_BYTE *)a4;
  v138 = a2;
  v10 = 0LL;
  v11 = 0LL;
  v136 = 0LL;
  if ( !*(_QWORD *)(a3 + 8) )
  {
    goto LABEL_30;
  }
  if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context[0], &EVTDESC_ETWGUID_LAYEREVENT_BeginLayer_Start) )
  {
    v63 = *(__int64 **)(v7 + 8);
    if ( v63 )
    {
      v64 = *v63;
      LODWORD(v133[0]) = 0;
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *, struct CShape **))(v64 + 64))(v63, v133) )
      {
        if ( LODWORD(v133[0]) == 1 )
        {
          *(_DWORD *)(v7 + 180) |= 1u;
        }
      }
    }
    if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(v7 + 108)) )
    {
      *(_DWORD *)(v7 + 180) |= 4u;
    }
  }
  v13 = *(__int64 **)(v7 + 8);
  if ( !v13
    || (v14 = *v13,
        LODWORD(v133[0]) = 0,
        !(*(unsigned __int8 (__fastcall **)(__int64 *, struct CShape **))(v14 + 64))(v13, v133))
    || LODWORD(v133[0]) != 1 )
  {
    v15 = v7 + 108;
    v136 = *(_QWORD *)(v7 + 8);
    goto LABEL_8;
  }
  v15 = v7 + 108;
  v12 = *(unsigned __int8 *)(v7 + 172);
  if ( (char)v12 >> 6 == 1 )
  {
    goto LABEL_80;
  }
  if ( (char)v12 >> 6 < 0 )
  {
    goto LABEL_8;
  }
  a3 = *(unsigned __int8 *)(v7 + 173);
  if ( (char)(4 * a3) >> 6 != 1 )
  {
    if ( (char)(4 * a3) >> 6 < 0 )
    {
LABEL_78:
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v7 + 112) - 0.0) & v4) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v7 + 124) - 0.0) & v4) < 0.000081380211 )
      {
        LOBYTE(v12) = v12 | 0xC0;
        *(_BYTE *)(v7 + 172) = v12;
        goto LABEL_8;
      }
      goto LABEL_79;
    }
    v80 = a3 & 0xCF;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v7 + 136) & v4) * 61440.0)
                                      + (float)(COERCE_FLOAT(*(_DWORD *)(v7 + 120) & v4) * 61440.0))
                              + COERCE_FLOAT(*(_DWORD *)(v7 + 168) & v4))
                      - 1.0) & v4) < 0.000081380211 )
    {
      LOBYTE(a3) = v80 ^ 0x30;
      *(_BYTE *)(v7 + 173) = a3;
      goto LABEL_78;
    }
    *(_BYTE *)(v7 + 173) = v80 ^ 0x10;
  }
LABEL_79:
  *(_BYTE *)(v7 + 172) = v12 & 0x3F | 0x40;
LABEL_80:
  if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(v15) )
  {
    v136 = *(_QWORD *)(v7 + 8);
  }
LABEL_8:
  if ( !*(_BYTE *)(v7 + 184) || !*(_BYTE *)(*((_QWORD *)a1 + 93) - 8LL) )
  {
    a4 = *(_QWORD *)(v7 + 8);
    v16 = -2003304309;
    v139 = 0LL;
    if ( a4 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)a4 + 48LL))(a4, &v139, v15);
      v16 = v17;
      LODWORD(v10) = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x137u, 0LL);
LABEL_12:
        v130 = 4399;
LABEL_13:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v130, 0LL);
        return (unsigned int)v10;
      }
    }
    LODWORD(v10) = v16;
    if ( v16 < 0 )
    {
      goto LABEL_12;
    }
    v86 = *((_DWORD *)a1 + 59) != 0;
    *((_QWORD *)&v134 + 1) = *(_QWORD *)v7;
    v87 = *((_DWORD *)a1 + 67);
    *(_QWORD *)&v134 = 3LL;
    if ( *((_DWORD *)a1 + 66) == v87 )
    {
      v97 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Grow(
              (__int64)a1 + 256,
              v12,
              a3,
              a4,
              (const void **)a1 + 32);
      LODWORD(v10) = v97;
      if ( v97 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v97);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0xC86u, 0LL);
        v98 = (unsigned int)v10;
LABEL_154:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v98, 0x1133u, 0LL);
        return (unsigned int)v10;
      }
    }
    *(_OWORD *)(*((_QWORD *)a1 + 32) + 16LL * (unsigned int)(*((_DWORD *)a1 + 66))++) = v134;
    v88 = *((_DWORD *)a1 + 69);
    if ( v88 <= *((_DWORD *)a1 + 66) )
    {
      v88 = *((_DWORD *)a1 + 66);
    }
    *((_DWORD *)a1 + 69) = v88;
    v89 = *((_QWORD *)a1 + 93);
    if ( v89 == *((_QWORD *)a1 + 92) || !*(_QWORD *)(v89 - 168) )
    {
      if ( v86 == D2D1_ANTIALIAS_MODE_ALIASED )
      {
        left = (float)(int)CFloatFPU::CeilingSat(v139.left - 0.5);
        top = (float)(int)CFloatFPU::CeilingSat(v139.top - 0.5);
        right = (float)(int)CFloatFPU::CeilingSat(v139.right - 0.5);
        bottom = (float)(int)CFloatFPU::CeilingSat(v139.bottom - 0.5);
      }
      else
      {
        left = v139.left;
        top = v139.top;
        right = v139.right;
        bottom = v139.bottom;
      }
      v95 = *((_DWORD *)a1 + 785);
      *(_QWORD *)&v134 = __PAIR64__(LODWORD(top), LODWORD(left));
      *((_QWORD *)&v134 + 1) = __PAIR64__(LODWORD(bottom), LODWORD(right));
      if ( *((_DWORD *)a1 + 784) == v95 )
      {
        v100 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,8,2,8>::Grow(
                 (__int64)a1 + 3128,
                 v12,
                 a3,
                 a4,
                 (const void **)a1 + 391);
        LODWORD(v10) = v100;
        if ( v100 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)(unsigned int)v100);
          v90 = 513;
          goto LABEL_159;
        }
      }
      *(_OWORD *)(*((_QWORD *)a1 + 391) + 16LL * *((unsigned int *)a1 + 784)) = v134;
      v96 = *((_DWORD *)a1 + 787);
      if ( v96 <= ++*((_DWORD *)a1 + 784) )
      {
        v96 = *((_DWORD *)a1 + 784);
      }
      *((_DWORD *)a1 + 787) = v96;
      LODWORD(v10) = 0;
    }
    else
    {
      LODWORD(v10) = CD2DClipStack::Push((const void **)a1 + 391, (__m128 *)&v139, v86);
      if ( (int)v10 < 0 )
      {
        v90 = 517;
LABEL_159:
        v98 = (unsigned int)v10;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, v90, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0xC8Bu, 0LL);
        v101 = *((_DWORD *)a1 + 66);
        if ( v101 )
        {
          *((_DWORD *)a1 + 66) = v101 - 1;
          goto LABEL_154;
        }
        if ( (int)v10 < 0 )
        {
          goto LABEL_154;
        }
LABEL_189:
        if ( v136 )
        {
          goto LABEL_49;
        }
        v114 = *((_DWORD *)a1 + 59) != 0;
        v115 = 0;
        if ( *(_QWORD *)v7 )
        {
          *((_QWORD *)&v134 + 1) = *(_QWORD *)v7;
          v116 = *((_DWORD *)a1 + 67);
          *(_QWORD *)&v134 = 1LL;
          if ( *((_DWORD *)a1 + 66) == v116 )
          {
            v129 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Grow(
                     (__int64)a1 + 256,
                     v12,
                     a3,
                     a4,
                     (const void **)a1 + 32);
            LODWORD(v10) = v129;
            if ( v129 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                131LL,
                (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                (const char *)(unsigned int)v129);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0xBB3u, 0LL);
              v126 = (int)v10;
              goto LABEL_213;
            }
          }
          v115 = 1;
          *(_OWORD *)(*((_QWORD *)a1 + 32) + 16LL * *((unsigned int *)a1 + 66)) = v134;
          v117 = *((_DWORD *)a1 + 69);
          if ( v117 <= ++*((_DWORD *)a1 + 66) )
          {
            v117 = *((_DWORD *)a1 + 66);
          }
          *((_DWORD *)a1 + 69) = v117;
        }
        v118 = *((_QWORD *)a1 + 93);
        if ( v118 == *((_QWORD *)a1 + 92) || !*(_QWORD *)(v118 - 184) )
        {
          if ( v114 == D2D1_ANTIALIAS_MODE_ALIASED )
          {
            v119 = (float)(int)CFloatFPU::CeilingSat(v139.left - 0.5);
            v120 = (float)(int)CFloatFPU::CeilingSat(v139.top - 0.5);
            v121 = (float)(int)CFloatFPU::CeilingSat(v139.right - 0.5);
            v122 = (float)(int)CFloatFPU::CeilingSat(v139.bottom - 0.5);
          }
          else
          {
            v119 = v139.left;
            v120 = v139.top;
            v121 = v139.right;
            v122 = v139.bottom;
          }
          v123 = *((_DWORD *)a1 + 779);
          *(_QWORD *)&v134 = __PAIR64__(LODWORD(v120), LODWORD(v119));
          *((_QWORD *)&v134 + 1) = __PAIR64__(LODWORD(v122), LODWORD(v121));
          if ( *((_DWORD *)a1 + 778) == v123 )
          {
            v128 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,8,2,8>::Grow(
                     (__int64)a1 + 3104,
                     v12,
                     a3,
                     a4,
                     (const void **)a1 + 388);
            LODWORD(v10) = v128;
            if ( v128 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                131LL,
                (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                (const char *)(unsigned int)v128);
              v127 = 252;
              v125 = (int)v10;
LABEL_219:
              v126 = (int)v10;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, v127, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v125, 0xBB8u, 0LL);
              if ( v115 )
              {
                CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((__int64)a1 + 256, 0LL);
                goto LABEL_213;
              }
              goto LABEL_203;
            }
          }
          *(_OWORD *)(*((_QWORD *)a1 + 388) + 16LL * (unsigned int)(*((_DWORD *)a1 + 778))++) = v134;
          v124 = *((_DWORD *)a1 + 781);
          if ( v124 <= *((_DWORD *)a1 + 778) )
          {
            v124 = *((_DWORD *)a1 + 778);
          }
          v125 = 0;
          *((_DWORD *)a1 + 781) = v124;
        }
        else
        {
          v125 = CD2DClipStack::Push((const void **)a1 + 388, (__m128 *)&v139, v114);
          LODWORD(v10) = v125;
          if ( v125 < 0 )
          {
            v127 = 256;
            goto LABEL_219;
          }
        }
        v126 = v125;
        ++*(_QWORD *)(*((_QWORD *)a1 + 93) - 184LL);
        *((_BYTE *)a1 + 8065) = 1;
LABEL_203:
        LODWORD(v10) = v126;
        if ( v126 >= 0 )
        {
          goto LABEL_49;
        }
LABEL_213:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v126, 0x113Cu, 0LL);
        return (unsigned int)v10;
      }
    }
    ++*(_QWORD *)(*((_QWORD *)a1 + 93) - 168LL);
    goto LABEL_189;
  }
  v32 = *(_QWORD *)(v7 + 24);
  if ( v32 )
  {
    v33 = *(_QWORD *)(v32 + 56);
    v34 = *(const struct CShape **)(v33 + 8);
    if ( !v34 )
    {
      v34 = *(const struct CShape **)(v7 + 8);
    }
    v35 = *(struct CShape **)(v33 + 24);
    Flink = (const struct CMILMatrix *)(v33 + 40);
    v37 = *(_DWORD *)(v33 + 108);
    v38 = *(_BYTE *)(v33 + 116);
    v39 = *(struct CCpuClipAntialiasSink **)v33;
    v133[0] = v35;
  }
  else
  {
    v65 = (_LIST_ENTRY *)*((_QWORD *)a1 + 993);
    v38 = 0;
    v34 = *(const struct CShape **)(v7 + 8);
    v66 = *(CVisual **)v7;
    v133[0] = 0LL;
    if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v65->Flink[12].Flink)(v65) )
    {
      v10 = (struct _LIST_ENTRY *)((char *)v66 + 320);
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead(v66);
      if ( TreeDataListHead )
      {
        for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
        {
          if ( i[2].Flink == v65 )
          {
            v10 = i - 22;
            break;
          }
        }
      }
    }
    Flink = (const struct CMILMatrix *)v10[7].Flink;
    v37 = *((_DWORD *)a1 + 59) != 0;
    v39 = 0LL;
  }
  *((_QWORD *)&v134 + 1) = *(_QWORD *)v7;
  *(_QWORD *)&v139.left = v39;
  v131 = v37;
  v40 = v133[0];
  *(_QWORD *)&v134 = 2LL;
  v132 = 0;
  v41 = CScopedClipStack::PushCpuClipToScope(
          (struct CDrawingContext *)((char *)a1 + 736),
          v34,
          v133[0],
          Flink,
          v131,
          v38,
          v39,
          &v132);
  v16 = v41;
  LODWORD(v10) = v41;
  if ( v41 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0xC41u, 0LL);
LABEL_121:
    v130 = 4359;
    goto LABEL_13;
  }
  if ( *((_DWORD *)a1 + 66) == *((_DWORD *)a1 + 67) )
  {
    v99 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Grow(
            (__int64)a1 + 256,
            v42,
            v43,
            a4,
            (const void **)a1 + 32);
    LODWORD(v10) = v99;
    if ( v99 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v99);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0xC44u, 0LL);
      v132 = 0;
      CScopedClipStack::PopCpuClipFromScope((struct CDrawingContext *)((char *)a1 + 736), a1, &v132);
      v16 = (int)v10;
      goto LABEL_121;
    }
  }
  *(_OWORD *)(*((_QWORD *)a1 + 32) + 16LL * (unsigned int)(*((_DWORD *)a1 + 66))++) = v134;
  v44 = *((_DWORD *)a1 + 69);
  if ( v44 <= *((_DWORD *)a1 + 66) )
  {
    v44 = *((_DWORD *)a1 + 66);
  }
  a3 = 0LL;
  LODWORD(v10) = 0;
  *((_DWORD *)a1 + 69) = v44;
  if ( v132 )
  {
    *((_BYTE *)a1 + 8066) = 1;
  }
  if ( *(_QWORD *)(v7 + 24) )
  {
    if ( !v40 )
    {
      v45 = *((_QWORD *)a1 + 93);
      if ( v45 != *((_QWORD *)a1 + 92) )
      {
        if ( *(_QWORD *)(v45 - 176) )
        {
          v71 = *(CShape **)(*((_QWORD *)a1 + 336) - 40LL);
          if ( v71 )
          {
            v72 = *(_QWORD *)v71;
            LODWORD(v133[0]) = 0;
            if ( (*(unsigned __int8 (__fastcall **)(CShape *, struct CShape **))(v72 + 64))(v71, v133)
              && LODWORD(v133[0]) == 1 )
            {
              a3 = 0LL;
            }
            else
            {
              v133[0] = 0LL;
              v106 = CShape::CopyShape(v71, 0LL, v133);
              LODWORD(v10) = v106;
              if ( v106 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v106, 0x1115u, 0LL);
                return (unsigned int)v10;
              }
              *(_QWORD *)&v134 = 0LL;
              BYTE8(v134) = 0;
              CShapePtr::~CShapePtr((CShapePtr *)&v134);
              v107 = *(_QWORD *)(*(_QWORD *)(v7 + 24) + 56LL);
              CShapePtr::~CShapePtr((CShapePtr *)(v107 + 24));
              *(struct CShape **)(v107 + 24) = v133[0];
              *(_BYTE *)(v107 + 32) = 1;
              *(_QWORD *)&v134 = 0LL;
              BYTE8(v134) = 0;
              CShapePtr::~CShapePtr((CShapePtr *)&v134);
              a3 = 0LL;
            }
          }
        }
      }
    }
    if ( v38 && !*(_QWORD *)&v139.left )
    {
      v81 = *(_QWORD *)(*((_QWORD *)a1 + 93) - 16LL);
      v82 = *(_QWORD *)(v81 + 24);
      if ( v82 == *(_QWORD *)(v81 + 16) )
      {
        v83 = 0LL;
      }
      else
      {
        v83 = *(struct CCpuClipAntialiasSink **)(v82 - 432);
      }
      CCpuClippingData::SetCachedCpuClipAntialiasSink(*(CCpuClippingData **)(v7 + 24), v83);
    }
  }
LABEL_49:
  v46 = *((_QWORD *)a1 + 93);
  *(_OWORD *)v133 = 0LL;
  if ( v46 != *((_QWORD *)a1 + 92) )
  {
    if ( *(_QWORD *)(v46 - 184) )
    {
      v47 = *((_DWORD *)a1 + 778);
      if ( !v47 )
      {
        si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        LODWORD(top_low) = _mm_shuffle_ps(si128, si128, 255).m128_u32[0];
        LODWORD(left_low) = _mm_shuffle_ps(si128, si128, 170).m128_u32[0];
        *(__m128 *)v133 = si128;
        goto LABEL_54;
      }
      v48 = *(__m128 *)(*((_QWORD *)a1 + 388) + 16LL * (unsigned int)(v47 - 1));
      LODWORD(top_low) = _mm_shuffle_ps(v48, v48, 255).m128_u32[0];
      *(__m128 *)v133 = v48;
      LODWORD(left_low) = _mm_shuffle_ps(v48, v48, 170).m128_u32[0];
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, struct D2D_RECT_F *))(**(_QWORD **)(v46 - 192) + 88LL))(
        *(_QWORD *)(v46 - 192),
        &v139);
      left_low = (float)SLODWORD(v139.left);
      top_low = (float)SLODWORD(v139.top);
    }
    si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
LABEL_54:
    v50 = *((_QWORD *)a1 + 93);
    if ( v50 == *((_QWORD *)a1 + 92) || !*(_QWORD *)(v50 - 168) )
    {
      v21 = *((float *)v133 + 1);
      v20 = *(float *)v133;
    }
    else
    {
      v18 = *((_DWORD *)a1 + 784);
      if ( v18 )
      {
        v19 = *(__m128 *)(*((_QWORD *)a1 + 391) + 16LL * (unsigned int)(v18 - 1));
      }
      else
      {
        v19 = si128;
      }
      v20 = *(float *)v133;
      if ( v19.m128_f32[0] > *(float *)v133 )
      {
        v20 = v19.m128_f32[0];
      }
      v21 = *((float *)v133 + 1);
      v22 = _mm_shuffle_ps(v19, v19, 85).m128_f32[0];
      v23 = *((float *)v133 + 1);
      if ( v22 > *((float *)v133 + 1) )
      {
        v21 = v22;
        v23 = v22;
      }
      v24 = left_low;
      v25 = _mm_shuffle_ps(v19, v19, 170).m128_f32[0];
      if ( left_low > v25 )
      {
        left_low = v25;
        v24 = v25;
      }
      v27 = _mm_shuffle_ps(v19, v19, 255).m128_f32[0];
      v28 = top_low;
      if ( top_low > v27 )
      {
        top_low = v27;
        v28 = v27;
      }
      if ( v24 <= v20 || v28 <= v23 )
      {
        goto LABEL_75;
      }
    }
    if ( left_low > v20 && top_low > v21 )
    {
      goto LABEL_29;
    }
LABEL_75:
    *v137 = 1;
    return (unsigned int)v10;
  }
LABEL_29:
  v8 = v138;
  v5 = v137;
  v11 = v136;
LABEL_30:
  v30 = *(float *)(v7 + 36);
  if ( v11 )
  {
    goto LABEL_56;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v7 + 36) - 1.0) & v4) < 0.0000011920929 )
  {
    return (unsigned int)v10;
  }
  if ( !*(_BYTE *)(v7 + 189) )
  {
LABEL_56:
    v51 = *(_BYTE *)(v7 + 189) == 0;
    v52 = *(CVisual **)v7;
    v133[0] = 0LL;
    v53 = *((_DWORD *)a1 + 66);
    v54 = *((unsigned int *)a1 + 67);
    *(_QWORD *)&v134 = 8LL;
    *((_QWORD *)&v134 + 1) = v52;
    if ( v51 )
    {
      if ( v53 == (_DWORD)v54 )
      {
        v102 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Grow(
                 (__int64)a1 + 256,
                 v54,
                 a3,
                 a4,
                 (const void **)a1 + 32);
        LODWORD(v10) = v102;
        if ( v102 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)(unsigned int)v102);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0x11A2u, 0LL);
          v103 = (unsigned int)v10;
LABEL_169:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v103, 0x115Cu, 0LL);
          goto LABEL_170;
        }
      }
      *(_OWORD *)(*((_QWORD *)a1 + 32) + 16LL * (unsigned int)(*((_DWORD *)a1 + 66))++) = v134;
      v55 = *((_DWORD *)a1 + 69);
      if ( v55 <= *((_DWORD *)a1 + 66) )
      {
        v55 = *((_DWORD *)a1 + 66);
      }
      *((_DWORD *)a1 + 69) = v55;
      if ( *((_DWORD *)a1 + 790) == *((_DWORD *)a1 + 791) )
      {
        v104 = CWatermarkStack<float,64,2,10>::Grow((__int64)a1 + 3152, v54, a3, a4, (const void **)a1 + 394);
        LODWORD(v10) = v104;
        if ( v104 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)(unsigned int)v104);
          v103 = (unsigned int)v10;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0x11A6u, 0LL);
          v105 = *((_DWORD *)a1 + 66);
          if ( v105 )
          {
            *((_DWORD *)a1 + 66) = v105 - 1;
          }
          goto LABEL_169;
        }
      }
      *(_DWORD *)(*((_QWORD *)a1 + 394) + 4LL * (unsigned int)(*((_DWORD *)a1 + 790))++) = 1065353216;
      v56 = *((_DWORD *)a1 + 793);
      if ( v56 <= *((_DWORD *)a1 + 790) )
      {
        v56 = *((_DWORD *)a1 + 790);
      }
      *((_DWORD *)a1 + 793) = v56;
      v57 = *(float *)(v7 + 36);
LABEL_64:
      v135 = 0LL;
      v58 = 1;
      v134 = 0LL;
      if ( !v11 )
      {
        goto LABEL_108;
      }
      if ( v133[0] )
      {
        (*(void (__fastcall **)(struct CShape *))(*(_QWORD *)v133[0] + 16LL))(v133[0]);
      }
      v59 = v7 + 108;
      v133[0] = 0LL;
      v60 = *(_BYTE *)(v7 + 173);
      if ( (v60 & 0x20) == 0 && 4 * (v60 & 0xF0) != 0 )
      {
        v62 = (*(__int64 (__fastcall **)(__int64, __int64, struct CShape **))(*(_QWORD *)v11 + 24LL))(v11, v59, v133);
        goto LABEL_72;
      }
      if ( (v60 & 0x20) != 0 )
      {
        v58 = 0;
        v61 = *(__int64 (__fastcall **)(__int64, __int64, struct CShape **))(*(_QWORD *)v11 + 24LL);
      }
      else
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v7 + 136) & v4) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(v7 + 120) & v4) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(v7 + 168) & v4))
                          - 1.0) & v4) >= 0.000081380211 )
        {
          v108 = 0;
          v109 = 16;
        }
        else
        {
          v108 = 1;
          v109 = -16;
        }
        v58 = v108 ^ 1;
        *(_BYTE *)(v7 + 173) = v109 ^ (v60 ^ v109) & 0xCF;
        v61 = *(__int64 (__fastcall **)(__int64, __int64, struct CShape **))(*(_QWORD *)v11 + 24LL);
        if ( !v108 )
        {
          goto LABEL_71;
        }
      }
      v59 = 0LL;
LABEL_71:
      v62 = v61(v11, v59, v133);
LABEL_72:
      LODWORD(v10) = v62;
      if ( v62 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v62, 0x975u, 0LL);
        if ( (_DWORD)v10 != -2003238895 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0x1171u, 0LL);
          goto LABEL_111;
        }
        *v5 = 1;
        LODWORD(v10) = 0;
        goto LABEL_221;
      }
      if ( !v58 )
      {
        v73 = *(_DWORD *)(v7 + 112);
        LODWORD(v134) = *(_DWORD *)(v7 + 108);
        *(_QWORD *)((char *)&v134 + 4) = __PAIR64__(*(_DWORD *)(v7 + 124), v73);
        v74 = *(_DWORD *)(v7 + 156);
        HIDWORD(v134) = *(_DWORD *)(v7 + 128);
        v135 = __PAIR64__(*(_DWORD *)(v7 + 160), v74);
      }
LABEL_108:
      v75 = (struct D2D_MATRIX_3X2_F *)&v134;
      if ( v58 )
      {
        v75 = 0LL;
      }
      v76 = CDrawingContext::PushD2DLayer(
              a1,
              *(const struct CVisual **)v7,
              v8,
              v133[0],
              v75,
              v57,
              *(_BYTE *)(v7 + 184),
              *(_DWORD *)(v7 + 180));
      LODWORD(v10) = v76;
      if ( v76 >= 0 )
      {
LABEL_111:
        v77 = v133[0];
        if ( !v133[0] )
        {
          return (unsigned int)v10;
        }
LABEL_112:
        v133[0] = 0LL;
        (*(void (__fastcall **)(struct CShape *))(*(_QWORD *)v77 + 16LL))(v77);
        return (unsigned int)v10;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v76, 0x1180u, 0LL);
LABEL_221:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v133);
      return (unsigned int)v10;
    }
    if ( v53 == (_DWORD)v54
      && (v110 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Grow(
                   (__int64)a1 + 256,
                   v54,
                   a3,
                   a4,
                   (const void **)a1 + 32),
          LODWORD(v10) = v110,
          v110 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v110);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0x11A2u, 0LL);
      v111 = (unsigned int)v10;
    }
    else
    {
      *(_OWORD *)(*((_QWORD *)a1 + 32) + 16LL * (unsigned int)(*((_DWORD *)a1 + 66))++) = v134;
      v78 = *((_DWORD *)a1 + 69);
      if ( v78 <= *((_DWORD *)a1 + 66) )
      {
        v78 = *((_DWORD *)a1 + 66);
      }
      *((_DWORD *)a1 + 69) = v78;
      if ( *((_DWORD *)a1 + 790) != *((_DWORD *)a1 + 791)
        || (v112 = CWatermarkStack<float,64,2,10>::Grow((__int64)a1 + 3152, v54, a3, a4, (const void **)a1 + 394),
            LODWORD(v10) = v112,
            v112 >= 0) )
      {
        *(float *)(*((_QWORD *)a1 + 394) + 4LL * *((unsigned int *)a1 + 790)) = v30;
        v57 = FLOAT_1_0;
        v79 = *((_DWORD *)a1 + 793);
        if ( v79 <= ++*((_DWORD *)a1 + 790) )
        {
          v79 = *((_DWORD *)a1 + 790);
        }
        *((_DWORD *)a1 + 793) = v79;
        goto LABEL_64;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v112);
      v111 = (unsigned int)v10;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v10, 0x11A6u, 0LL);
      v113 = *((_DWORD *)a1 + 66);
      if ( v113 )
      {
        *((_DWORD *)a1 + 66) = v113 - 1;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v111, 0x1155u, 0LL);
LABEL_170:
    v77 = v133[0];
    if ( !v133[0] )
    {
      return (unsigned int)v10;
    }
    goto LABEL_112;
  }
  v67 = *((_DWORD *)a1 + 790);
  if ( v67 )
  {
    v6 = *(float *)(*((_QWORD *)a1 + 394) + 4LL * (unsigned int)(v67 - 1));
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v30 - v6) & v4) > 0.0000011920929 )
  {
    *((_QWORD *)&v134 + 1) = *(_QWORD *)v7;
    *(float *)v133 = v30;
    *(_QWORD *)&v134 = 8LL;
    v68 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((__int64)a1 + 256, &v134);
    v16 = v68;
    LODWORD(v10) = v68;
    if ( v68 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v68, 0x11A2u, 0LL);
    }
    else
    {
      v69 = CWatermarkStack<float,64,2,10>::Push((__int64)a1 + 3152, v133);
      v16 = v69;
      LODWORD(v10) = v69;
      if ( v69 < 0
        && (MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v69, 0x11A6u, 0LL), (v70 = *((_DWORD *)a1 + 66)) != 0) )
      {
        *((_DWORD *)a1 + 66) = v70 - 1;
      }
      else
      {
        LODWORD(v10) = v16;
        if ( v16 >= 0 )
        {
          return (unsigned int)v10;
        }
      }
    }
    v130 = 4493;
    goto LABEL_13;
  }
  return (unsigned int)v10;
}
