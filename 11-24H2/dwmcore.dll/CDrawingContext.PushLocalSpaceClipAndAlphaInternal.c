/*
 * XREFs of ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callers:
 *     ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     ?PushClipShapeForCurrentNode@CDrawingContext@@QEAAJ$$QEAVCShapePtr@@@Z
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetD2DAntialiasMode@CDrawingContext@@QEBA?AW4D2D1_ANTIALIAS_MODE@@XZ
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?Grow@?$CWatermarkStack@M$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$07$01$07@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?Push@CD2DClipStack@@QEAAJAEBUD2D_RECT_F@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawingContext::PushLocalSpaceClipAndAlphaInternal(
        CDrawingContext *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  float v4; // xmm14_4
  DWORD v5; // esi
  _EVENT_DATA_DESCRIPTOR *v7; // r13
  CRoundedRectangleShape *v9; // r12
  BOOLEAN v10; // al
  bool (__fastcall *v11)(CRoundedRectangleShape *__hidden, unsigned int *); // rdx
  bool (__fastcall *v12)(CRectanglesShape *__hidden, unsigned int *); // r8
  bool (__fastcall *v13)(CRegionShape *__hidden, unsigned int *); // r9
  int **v14; // rcx
  int *v15; // rax
  bool (__fastcall *v16)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v17; // rax
  __int64 v18; // rax
  const struct CShape *v19; // rbx
  const struct CShape *v20; // r12
  __m128 *v21; // r9
  enum D2D1_ANTIALIAS_MODE v22; // r13d
  char v23; // r15
  __int64 (__fastcall ***v24)(CMILRefCountImpl *); // rdx
  signed __int32 v25; // eax
  DWORD v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // eax
  unsigned int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rax
  int **v33; // r12
  int *v34; // rax
  bool (__fastcall *v35)(CRectanglesShape *__hidden, unsigned int *); // rax
  signed __int32 v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // eax
  __m128 v41; // xmm2
  float v42; // xmm8_4
  float v43; // xmm7_4
  float v44; // xmm4_4
  float v45; // xmm6_4
  __int64 v46; // rax
  int v47; // eax
  __m128 v48; // xmm0
  float v49; // xmm1_4
  float v50; // xmm2_4
  float v51; // xmm5_4
  float v52; // xmm2_4
  float v53; // xmm3_4
  float v54; // xmm2_4
  float v55; // xmm0_4
  float v56; // xmm6_4
  CPolygonShape *v58; // rsi
  signed __int32 v59; // ebx
  __int64 (__fastcall *v60)(__int64, struct D2D_RECT_F *, __int64); // rax
  struct D2D_RECT_F *v61; // rcx
  unsigned __int64 v62; // r15
  __int64 v63; // rcx
  __int64 v64; // rcx
  BOOL D2DAntialiasMode; // eax
  enum D2D1_ANTIALIAS_MODE v66; // esi
  int v67; // ecx
  unsigned int v68; // eax
  __int64 v69; // rax
  signed __int32 v70; // r15d
  unsigned int v71; // eax
  bool v72; // zf
  int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  float v76; // xmm6_4
  const struct CMILMatrix *v77; // rdx
  char v78; // cl
  char v79; // bl
  __int64 (__fastcall *v80)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  signed __int32 D2DGeometry; // eax
  __int64 v82; // rsi
  __int64 v83; // r15
  _QWORD *v84; // r13
  int v85; // eax
  int v86; // eax
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // ecx
  unsigned int v90; // eax
  unsigned int v91; // eax
  int **v92; // rcx
  int *v93; // rax
  bool (__fastcall *v94)(CRoundedRectangleShape *__hidden, unsigned int *); // rax
  __int64 v95; // rax
  char v96; // cl
  int *v97; // r8
  unsigned int v98; // edx
  _BYTE *v99; // rcx
  unsigned int i; // eax
  __int64 v101; // rcx
  int *v102; // rdx
  _QWORD *v103; // r8
  _QWORD *j; // rax
  __int64 v105; // rcx
  __int64 *v106; // rax
  __int64 v107; // rbx
  void (__fastcall ***v108)(_QWORD); // rcx
  __int64 *v109; // rax
  struct D2D_RECT_F *v110; // rdx
  FLOAT v111; // xmm1_4
  FLOAT v112; // xmm0_4
  FLOAT v113; // xmm1_4
  unsigned int v114; // xmm0_4
  signed __int32 v115; // eax
  struct ID2D1Geometry *v116; // rcx
  float left; // xmm8_4
  float top; // xmm7_4
  float right; // xmm6_4
  float bottom; // xmm0_4
  int v121; // eax
  unsigned int v122; // eax
  float v123; // xmm0_4
  int v124; // eax
  float v125; // xmm0_4
  int v126; // eax
  float v127; // xmm0_4
  int v128; // eax
  float v129; // xmm0_4
  int v130; // eax
  CMILMatrix *v131; // r8
  signed __int32 v132; // eax
  __int64 v133; // rax
  int v134; // eax
  int v135; // eax
  enum D2D1_ANTIALIAS_MODE v136; // esi
  int v137; // ecx
  unsigned int v138; // eax
  unsigned int v139; // ecx
  __int64 v140; // rax
  signed __int32 v141; // r15d
  unsigned int v142; // eax
  unsigned int v143; // ebx
  unsigned int v144; // esi
  char v145; // r8
  int v146; // eax
  void *v147; // rax
  void *v148; // r13
  int v149; // eax
  DWORD v150; // r15d
  char v151; // bl
  char v152; // al
  char v153; // cl
  int v154; // eax
  int v155; // eax
  float v156; // xmm8_4
  float v157; // xmm7_4
  float v158; // xmm6_4
  float v159; // xmm0_4
  int v160; // eax
  unsigned int v161; // eax
  float v162; // xmm0_4
  int v163; // eax
  int v164; // esi
  float v165; // xmm0_4
  int v166; // eax
  float v167; // xmm0_4
  int v168; // eax
  float v169; // xmm0_4
  int v170; // eax
  int v171; // eax
  int v172; // eax
  int v173; // eax
  DWORD v174; // r15d
  __int64 v175; // r12
  int v176; // eax
  int v177; // eax
  __int64 v178; // rcx
  struct D2D_SIZE_U (__fastcall *v179)(__int64, CRoundedRectangleShape **); // rax
  int v180; // eax
  DWORD v181; // r14d
  int v182; // eax
  int v183; // eax
  struct ID2D1Geometry *v184; // [rsp+40h] [rbp-C0h] BYREF
  bool v185; // [rsp+48h] [rbp-B8h] BYREF
  bool v186; // [rsp+49h] [rbp-B7h] BYREF
  CRoundedRectangleShape *v187; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR *v188; // [rsp+58h] [rbp-A8h]
  _BYTE *v189; // [rsp+60h] [rbp-A0h]
  struct tagRECT v190; // [rsp+68h] [rbp-98h] BYREF
  struct D2D_RECT_F v191; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v192; // [rsp+88h] [rbp-78h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v4 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v5 = 0;
  v7 = (_EVENT_DATA_DESCRIPTOR *)a2;
  v189 = (_BYTE *)a4;
  v188 = (_EVENT_DATA_DESCRIPTOR *)a2;
  v9 = 0LL;
  v187 = 0LL;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v10 = EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_ETWGUID_LAYEREVENT_BeginLayer_Start);
    v11 = CRoundedRectangleShape::IsRectangles;
    v12 = CRectanglesShape::IsRectangles;
    v13 = CRegionShape::IsRectangles;
    if ( !v10 )
    {
      goto LABEL_3;
    }
    v92 = *(int ***)(a3 + 8);
    if ( v92 )
    {
      v93 = *v92;
      LODWORD(v184) = 0;
      v94 = (bool (__fastcall *)(CRoundedRectangleShape *__hidden, unsigned int *))*((_QWORD *)v93 + 8);
      if ( v94 == CRoundedRectangleShape::IsRectangles )
      {
        if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v92[2] + 4)) )
        {
          goto LABEL_128;
        }
LABEL_127:
        *(_DWORD *)(a3 + 180) |= 1u;
        goto LABEL_128;
      }
      if ( v94 == CRectanglesShape::IsRectangles )
      {
        v95 = ((char *)v92[3] - (char *)v92[2]) >> 4;
      }
      else if ( v94 == CRegionShape::IsRectangles )
      {
        LODWORD(v95) = FastRegion::CRegion::GetRectangleCount(v92 + 2);
      }
      else
      {
        if ( !v94((CRoundedRectangleShape *)v92, (unsigned int *)&v184) )
        {
          goto LABEL_128;
        }
        LODWORD(v95) = (_DWORD)v184;
      }
      if ( (_DWORD)v95 == 1 )
      {
        goto LABEL_127;
      }
    }
LABEL_128:
    v96 = *(_BYTE *)(a3 + 172);
    if ( v96 >> 6 == 1 )
    {
      goto LABEL_224;
    }
    if ( v96 >> 6 < 0 )
    {
LABEL_130:
      *(_DWORD *)(a3 + 180) |= 4u;
LABEL_131:
      v13 = CRegionShape::IsRectangles;
      v12 = CRectanglesShape::IsRectangles;
      v11 = CRoundedRectangleShape::IsRectangles;
LABEL_3:
      v14 = *(int ***)(a3 + 8);
      if ( !v14 )
      {
LABEL_6:
        v9 = *(CRoundedRectangleShape **)(a3 + 8);
        v187 = v9;
        goto LABEL_7;
      }
      v15 = *v14;
      LODWORD(v184) = 0;
      v16 = (bool (__fastcall *)(CRectanglesShape *__hidden, unsigned int *))*((_QWORD *)v15 + 8);
      if ( v16 == CRoundedRectangleShape::IsRectangles )
      {
        if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v14[2] + 4)) )
        {
          goto LABEL_6;
        }
      }
      else
      {
        if ( v16 == CRectanglesShape::IsRectangles )
        {
          v133 = ((char *)v14[3] - (char *)v14[2]) >> 4;
        }
        else if ( v16 == CRegionShape::IsRectangles )
        {
          LODWORD(v133) = FastRegion::CRegion::GetRectangleCount(v14 + 2);
        }
        else
        {
          if ( !v16((CRectanglesShape *)v14, (unsigned int *)&v184) )
          {
            goto LABEL_6;
          }
          LODWORD(v133) = (_DWORD)v184;
        }
        if ( (_DWORD)v133 != 1 )
        {
          goto LABEL_6;
        }
      }
      if ( *(char *)(a3 + 172) >> 6 == 1 )
      {
        goto LABEL_191;
      }
      if ( *(char *)(a3 + 172) >> 6 < 0 )
      {
        goto LABEL_7;
      }
      v11 = (bool (__fastcall *)(CRoundedRectangleShape *__hidden, unsigned int *))*(unsigned __int8 *)(a3 + 173);
      if ( (char)(4 * (_BYTE)v11) >> 6 != 1 )
      {
        if ( (char)(4 * (_BYTE)v11) >> 6 < 0 )
        {
LABEL_189:
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 112) - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 124) - 0.0) & _xmm) < 0.000081380211 )
          {
            *(_BYTE *)(a3 + 172) |= 0xC0u;
            goto LABEL_7;
          }
          goto LABEL_190;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a3 + 136) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(a3 + 120) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(a3 + 168) & _xmm))
                          - 1.0) & _xmm) < 0.000081380211 )
        {
          LOBYTE(v11) = (unsigned __int8)v11 | 0x30;
          *(_BYTE *)(a3 + 173) = (_BYTE)v11;
          goto LABEL_189;
        }
        *(_BYTE *)(a3 + 173) = (unsigned __int8)v11 & 0xCF | 0x10;
      }
LABEL_190:
      *(_BYTE *)(a3 + 172) = *(_BYTE *)(a3 + 172) & 0x3F | 0x40;
LABEL_191:
      if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(a3 + 108) )
      {
        goto LABEL_6;
      }
LABEL_7:
      if ( *(_BYTE *)(a3 + 184) && *(_BYTE *)(*((_QWORD *)this + 94) - 8LL) )
      {
        v17 = *(_QWORD *)(a3 + 24);
        if ( v17 )
        {
          v18 = *(_QWORD *)(v17 + 56);
          v19 = *(const struct CShape **)(v18 + 8);
          if ( !v19 )
          {
            v19 = *(const struct CShape **)(a3 + 8);
          }
          v20 = *(const struct CShape **)(v18 + 24);
          v21 = (__m128 *)(v18 + 40);
          v22 = *(_DWORD *)(v18 + 108);
          v23 = *(_BYTE *)(v18 + 116);
          v24 = *(__int64 (__fastcall ****)(CMILRefCountImpl *))v18;
        }
        else
        {
          v82 = *((_QWORD *)this + 993);
          v20 = 0LL;
          v19 = *(const struct CShape **)(a3 + 8);
          v83 = *(_QWORD *)a3;
          v84 = 0LL;
          if ( (*(unsigned __int8 (__fastcall **)(__int64, bool (__fastcall *)(CRoundedRectangleShape *__hidden, unsigned int *), bool (__fastcall *)(CRectanglesShape *__hidden, unsigned int *), bool (__fastcall *)(CRegionShape *__hidden, unsigned int *)))(*(_QWORD *)v82 + 184LL))(
                 v82,
                 v11,
                 v12,
                 v13) )
          {
            v84 = (_QWORD *)(v83 + 328);
          }
          else
          {
            v97 = *(int **)(v83 + 232);
            if ( *v97 < 0 )
            {
              v98 = v97[1];
              v99 = v97 + 2;
              for ( i = 0; i < v98; ++v99 )
              {
                if ( *v99 == 1 )
                {
                  break;
                }
                ++i;
              }
              v101 = (unsigned int)v97[1];
              v102 = i >= (unsigned int)v101
                   ? 0LL
                   : (int *)((char *)v97 + v101 + 8LL * i - (((_BYTE)v101 + 15) & 7) + 15);
              v103 = *(_QWORD **)v102;
              if ( *(_QWORD *)v102 )
              {
                for ( j = (_QWORD *)*v103; j != v103; j = (_QWORD *)*j )
                {
                  if ( j[4] == v82 )
                  {
                    v84 = j - 44;
                    break;
                  }
                }
              }
            }
          }
          v21 = (__m128 *)v84[14];
          v22 = *((_DWORD *)this + 61) != 0;
          v23 = 0;
          v24 = 0LL;
        }
        *(_QWORD *)&v190.right = *(_QWORD *)a3;
        *(_QWORD *)&v191.left = v24;
        *(_QWORD *)&v190.left = 2LL;
        v185 = 0;
        v25 = CScopedClipStack::PushCpuClipToScope(
                (CDrawingContext *)((char *)this + 744),
                v19,
                v20,
                v21,
                v22,
                v23,
                v24,
                &v185);
        v26 = v25;
        v5 = v25;
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xCCCu, 0LL);
          goto LABEL_259;
        }
        v27 = *((unsigned int *)this + 68);
        v28 = *((unsigned int *)this + 69);
        if ( (_DWORD)v27 != (_DWORD)v28 )
        {
          goto LABEL_15;
        }
        v143 = 2 * v28;
        if ( (unsigned __int64)(2 * v28) > 0xFFFFFFFF )
        {
          v31 = 98LL;
        }
        else
        {
          if ( v143 <= 0x40 )
          {
            v143 = 64;
          }
          v144 = 16 * v27;
          if ( (unsigned __int64)(16 * v27) <= 0xFFFFFFFF )
          {
            if ( 0xFFFFFFFFFFFFFFFFuLL / v143 <= 0x10 )
            {
              v26 = -2147024809;
            }
            else
            {
              v147 = MIDL_user_allocate(16LL * v143);
              v148 = v147;
              if ( v147 )
              {
                memcpy_0(v147, *((const void **)this + 33), v144);
                operator delete(*((void **)this + 33));
                *((_QWORD *)this + 33) = v148;
                *((_DWORD *)this + 69) = v143;
LABEL_15:
                *(struct tagRECT *)(*((_QWORD *)this + 33) + 16LL * *((unsigned int *)this + 68)) = v190;
                v29 = *((_DWORD *)this + 71);
                v30 = *((_DWORD *)this + 68) + 1;
                *((_DWORD *)this + 68) = v30;
                if ( v29 <= v30 )
                {
                  v29 = v30;
                }
                v26 = 0;
                *((_DWORD *)this + 71) = v29;
                if ( v185 )
                {
                  *((_BYTE *)this + 8066) = 1;
                  v5 = 0;
                  goto LABEL_23;
                }
                goto LABEL_22;
              }
              v26 = -2147024882;
            }
            v31 = 104LL;
LABEL_21:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v31,
              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
              (const char *)v26);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              131LL,
              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
              (const char *)v26);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0xCCFu, 0LL);
            v186 = 0;
            CScopedClipStack::PopCpuClipFromScope((CDrawingContext *)((char *)this + 744), this, &v186);
LABEL_22:
            v5 = v26;
            if ( (v26 & 0x80000000) == 0 )
            {
LABEL_23:
              if ( *(_QWORD *)(a3 + 24) )
              {
                if ( !v20 )
                {
                  v32 = *((_QWORD *)this + 94);
                  if ( v32 != *((_QWORD *)this + 93) )
                  {
                    if ( *(_QWORD *)(v32 - 176) )
                    {
                      v33 = *(int ***)(*((_QWORD *)this + 337) - 40LL);
                      if ( v33 )
                      {
                        v34 = *v33;
                        LODWORD(v184) = 0;
                        v35 = (bool (__fastcall *)(CRectanglesShape *__hidden, unsigned int *))*((_QWORD *)v34 + 8);
                        if ( v35 == CRoundedRectangleShape::IsRectangles )
                        {
                          if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v33[2] + 4)) )
                          {
LABEL_30:
                            v184 = 0LL;
                            v36 = CShape::CopyShape((CShape *)v33, 0LL, &v184);
                            v5 = v36;
                            if ( v36 < 0 )
                            {
                              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x11EBu, 0LL);
                              return v5;
                            }
                            *(_QWORD *)&v190.left = 0LL;
                            LOBYTE(v190.right) = 0;
                            CShapePtr::~CShapePtr((CRectanglesShape **)&v190);
                            v37 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 56LL);
                            CShapePtr::~CShapePtr((CRectanglesShape **)(v37 + 24));
                            *(_QWORD *)(v37 + 24) = v184;
                            *(_BYTE *)(v37 + 32) = 1;
                            *(_QWORD *)&v190.left = 0LL;
                            LOBYTE(v190.right) = 0;
                            CShapePtr::~CShapePtr((CRectanglesShape **)&v190);
                          }
                        }
                        else
                        {
                          if ( v35 == CRectanglesShape::IsRectangles )
                          {
                            v38 = ((char *)v33[3] - (char *)v33[2]) >> 4;
                          }
                          else if ( v35 == CRegionShape::IsRectangles )
                          {
                            LODWORD(v38) = FastRegion::CRegion::GetRectangleCount(v33 + 2);
                          }
                          else
                          {
                            if ( !v35((CRectanglesShape *)v33, (unsigned int *)&v184) )
                            {
                              goto LABEL_30;
                            }
                            LODWORD(v38) = (_DWORD)v184;
                          }
                          if ( (_DWORD)v38 != 1 )
                          {
                            goto LABEL_30;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v23 && !*(_QWORD *)&v191.left )
                {
                  a2 = *(_QWORD *)(a3 + 24);
                  v105 = *(_QWORD *)(*((_QWORD *)this + 94) - 16LL);
                  if ( *(_QWORD *)(v105 + 24) == *(_QWORD *)(v105 + 16) )
                  {
                    v106 = *(__int64 **)(a2 + 56);
                    v107 = *v106;
                    *v106 = 0LL;
                  }
                  else
                  {
                    v108 = *(void (__fastcall ****)(_QWORD))(*(_QWORD *)(v105 + 24) - 432LL);
                    v109 = *(__int64 **)(a2 + 56);
                    v107 = *v109;
                    *v109 = (__int64)v108;
                    if ( v108 )
                    {
                      (**v108)(v108);
                    }
                  }
                  if ( v107 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 8LL))(v107);
                  }
                }
              }
LABEL_36:
              v9 = v187;
              goto LABEL_37;
            }
LABEL_259:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x11DDu, 0LL);
            return v5;
          }
          v31 = 101LL;
        }
        v26 = -2147024362;
        goto LABEL_21;
      }
      v58 = *(CPolygonShape **)(a3 + 8);
      v59 = -2003304309;
      v191 = 0LL;
      if ( !v58 )
      {
        goto LABEL_68;
      }
      v60 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v58 + 48LL);
      if ( v60 == CRectanglesShape::GetTightBounds )
      {
        v61 = (struct D2D_RECT_F *)*((_QWORD *)v58 + 2);
        if ( *((struct D2D_RECT_F **)v58 + 3) == v61 )
        {
          goto LABEL_69;
        }
        v62 = 1LL;
        v191 = *v61;
        v63 = *((_QWORD *)v58 + 2);
        if ( (unsigned __int64)((*((_QWORD *)v58 + 3) - v63) >> 4) > 1 )
        {
          v175 = 16LL;
          do
          {
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
              &v191.left,
              (float *)(v63 + v175));
            v63 = *((_QWORD *)v58 + 2);
            v175 += 16LL;
            ++v62;
          }
          while ( v62 < (*((_QWORD *)v58 + 3) - v63) >> 4 );
          v9 = v187;
        }
LABEL_65:
        if ( a3 != -108 && !CMILMatrix::IsIdentity<0>(a3 + 108, v11, v12, v13) )
        {
          CMILMatrix::Transform2DBoundsHelper<0>(v64, &v191, &v191.left);
        }
LABEL_69:
        D2DAntialiasMode = CDrawingContext::GetD2DAntialiasMode(this);
        *(_QWORD *)&v190.right = *(_QWORD *)a3;
        v66 = D2DAntialiasMode;
        v67 = *((_DWORD *)this + 69);
        *(_QWORD *)&v190.left = 3LL;
        if ( *((_DWORD *)this + 68) == v67 )
        {
          v146 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                   (__int64)this + 264,
                   a2,
                   a3,
                   a4,
                   (const void **)this + 33);
          v70 = v146;
          if ( v146 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              131LL,
              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
              (const char *)(unsigned int)v146);
            v5 = v70;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0xD11u, 0LL);
LABEL_229:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x1209u, 0LL);
            return v5;
          }
        }
        *(struct tagRECT *)(*((_QWORD *)this + 33) + 16LL * (unsigned int)(*((_DWORD *)this + 68))++) = v190;
        v68 = *((_DWORD *)this + 71);
        if ( v68 <= *((_DWORD *)this + 68) )
        {
          v68 = *((_DWORD *)this + 68);
        }
        *((_DWORD *)this + 71) = v68;
        v69 = *((_QWORD *)this + 94);
        if ( v69 != *((_QWORD *)this + 93) && *(_QWORD *)(v69 - 168) )
        {
          v5 = CD2DClipStack::Push((const void **)this + 392, (__m128 *)&v191, v66);
          v70 = v5;
          if ( (v5 & 0x80000000) != 0 )
          {
            v71 = 517;
            goto LABEL_202;
          }
          goto LABEL_163;
        }
        if ( v66 != D2D1_ANTIALIAS_MODE_ALIASED )
        {
          left = v191.left;
          top = v191.top;
          right = v191.right;
          bottom = v191.bottom;
          goto LABEL_159;
        }
        v123 = v191.left - 0.5;
        if ( (float)(v191.left - 0.5) < -2147483600.0 )
        {
          v124 = 0x80000000;
        }
        else if ( v123 >= 2147483600.0 )
        {
          v124 = 0x7FFFFFFF;
        }
        else
        {
          v124 = (int)ceilf_0(v123);
        }
        v125 = v191.top - 0.5;
        left = (float)v124;
        if ( (float)(v191.top - 0.5) < -2147483600.0 )
        {
          v126 = 0x80000000;
        }
        else if ( v125 >= 2147483600.0 )
        {
          v126 = 0x7FFFFFFF;
        }
        else
        {
          v126 = (int)ceilf_0(v125);
        }
        v127 = v191.right - 0.5;
        top = (float)v126;
        if ( (float)(v191.right - 0.5) < -2147483600.0 )
        {
          v128 = 0x80000000;
        }
        else if ( v127 >= 2147483600.0 )
        {
          v128 = 0x7FFFFFFF;
        }
        else
        {
          v128 = (int)ceilf_0(v127);
        }
        v129 = v191.bottom - 0.5;
        right = (float)v128;
        if ( (float)(v191.bottom - 0.5) < -2147483600.0 )
        {
          v130 = 0x80000000;
        }
        else
        {
          if ( v129 >= 2147483600.0 )
          {
            bottom = (float)0x7FFFFFFF;
LABEL_159:
            v121 = *((_DWORD *)this + 787);
            *(float *)&v190.left = left;
            *(float *)&v190.top = top;
            *(float *)&v190.right = right;
            *(float *)&v190.bottom = bottom;
            if ( *((_DWORD *)this + 786) == v121 )
            {
              v134 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,8,2,8>::Grow(
                       (__int64)this + 3136,
                       a2,
                       a3,
                       a4,
                       (const void **)this + 392);
              v70 = v134;
              if ( v134 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  131LL,
                  (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                  (const char *)(unsigned int)v134);
                v71 = 513;
LABEL_202:
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, v71, 0LL);
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0xD16u, 0LL);
                v135 = *((_DWORD *)this + 68);
                if ( v135 )
                {
                  *((_DWORD *)this + 68) = v135 - 1;
                }
                v5 = v70;
                if ( v70 < 0 )
                {
                  goto LABEL_229;
                }
LABEL_205:
                if ( v9 )
                {
LABEL_37:
                  v39 = *((_QWORD *)this + 94);
                  v190 = 0LL;
                  if ( v39 != *((_QWORD *)this + 93) )
                  {
                    if ( *(_QWORD *)(v39 - 184) )
                    {
                      v40 = *((_DWORD *)this + 780);
                      if ( v40 )
                      {
                        v41 = *(__m128 *)(*((_QWORD *)this + 389) + 16LL * (unsigned int)(v40 - 1));
                        LODWORD(v42) = _mm_shuffle_ps(v41, v41, 255).m128_u32[0];
                        LODWORD(v43) = _mm_shuffle_ps(v41, v41, 170).m128_u32[0];
                        v44 = v41.m128_f32[0];
                        LODWORD(v45) = _mm_shuffle_ps(v41, v41, 85).m128_u32[0];
                      }
                      else
                      {
                        v44 = *(float *)&_xmm;
                        LODWORD(v42) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
                        LODWORD(v43) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
                        LODWORD(v45) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
                      }
                    }
                    else
                    {
                      v178 = *(_QWORD *)(v39 - 192);
                      v179 = *(struct D2D_SIZE_U (__fastcall **)(__int64, CRoundedRectangleShape **))(*(_QWORD *)v178 + 88LL);
                      if ( (char *)v179 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
                      {
                        IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v178, &v187);
                      }
                      else
                      {
                        v179(v178, &v187);
                      }
                      v44 = 0.0;
                      v45 = 0.0;
                      v43 = (float)(int)v187;
                      v42 = (float)SHIDWORD(v187);
                    }
                    v46 = *((_QWORD *)this + 94);
                    if ( v46 != *((_QWORD *)this + 93) )
                    {
                      if ( *(_QWORD *)(v46 - 168) )
                      {
                        v47 = *((_DWORD *)this + 786);
                        if ( v47 )
                        {
                          v48 = *(__m128 *)(*((_QWORD *)this + 392) + 16LL * (unsigned int)(v47 - 1));
                        }
                        else
                        {
                          v48 = (__m128)_xmm;
                        }
                        if ( v48.m128_f32[0] > v44 )
                        {
                          v44 = v48.m128_f32[0];
                        }
                        v49 = v45;
                        v50 = _mm_shuffle_ps(v48, v48, 85).m128_f32[0];
                        if ( v50 > v45 )
                        {
                          v45 = v50;
                          v49 = v50;
                        }
                        v51 = v49;
                        v52 = _mm_shuffle_ps(v48, v48, 170).m128_f32[0];
                        v53 = v43;
                        if ( v43 > v52 )
                        {
                          v43 = v52;
                          v53 = v52;
                        }
                        v54 = v42;
                        v55 = _mm_shuffle_ps(v48, v48, 255).m128_f32[0];
                        if ( v42 > v55 )
                        {
                          v42 = v55;
                          v54 = v55;
                          v51 = v49;
                        }
                        if ( v53 <= v44 || v54 <= v51 )
                        {
                          goto LABEL_312;
                        }
                      }
                    }
                    if ( v43 <= v44 || v42 <= v45 )
                    {
LABEL_312:
                      *v189 = 1;
                      return v5;
                    }
                  }
                  v7 = v188;
                  goto LABEL_58;
                }
                v136 = CDrawingContext::GetD2DAntialiasMode(this);
                if ( *(_QWORD *)a3 )
                {
                  *(_QWORD *)&v190.right = *(_QWORD *)a3;
                  v137 = *((_DWORD *)this + 69);
                  *(_QWORD *)&v190.left = 1LL;
                  if ( *((_DWORD *)this + 68) == v137 )
                  {
                    v172 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                             (__int64)this + 264,
                             a2,
                             a3,
                             a4,
                             (const void **)this + 33);
                    v141 = v172;
                    if ( v172 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        131LL,
                        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                        (const char *)(unsigned int)v172);
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v141, 0xC3Eu, 0LL);
                      v5 = v141;
                      goto LABEL_274;
                    }
                  }
                  LOBYTE(v9) = 1;
                  *(struct tagRECT *)(*((_QWORD *)this + 33) + 16LL * *((unsigned int *)this + 68)) = v190;
                  v138 = *((_DWORD *)this + 71);
                  v139 = *((_DWORD *)this + 68) + 1;
                  *((_DWORD *)this + 68) = v139;
                  if ( v138 <= v139 )
                  {
                    v138 = v139;
                  }
                  *((_DWORD *)this + 71) = v138;
                }
                v140 = *((_QWORD *)this + 94);
                if ( v140 != *((_QWORD *)this + 93) && *(_QWORD *)(v140 - 184) )
                {
                  v141 = CD2DClipStack::Push((const void **)this + 389, (__m128 *)&v191, v136);
                  v5 = v141;
                  if ( v141 < 0 )
                  {
                    v142 = 256;
LABEL_291:
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v142, 0LL);
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v141, 0xC43u, 0LL);
                    v141 = v5;
                    if ( (_BYTE)v9 )
                    {
                      v171 = *((_DWORD *)this + 68);
                      if ( v171 )
                      {
                        *((_DWORD *)this + 68) = v171 - 1;
                        goto LABEL_274;
                      }
                    }
LABEL_273:
                    v5 = v141;
                    if ( v141 >= 0 )
                    {
                      goto LABEL_36;
                    }
LABEL_274:
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v141, 0x1212u, 0LL);
                    return v5;
                  }
                  goto LABEL_272;
                }
                if ( v136 != D2D1_ANTIALIAS_MODE_ALIASED )
                {
                  v156 = v191.left;
                  v157 = v191.top;
                  v158 = v191.right;
                  v159 = v191.bottom;
LABEL_268:
                  v160 = *((_DWORD *)this + 781);
                  *(float *)&v190.left = v156;
                  *(float *)&v190.top = v157;
                  *(float *)&v190.right = v158;
                  *(float *)&v190.bottom = v159;
                  if ( *((_DWORD *)this + 780) == v160 )
                  {
                    v170 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,8,2,8>::Grow(
                             (__int64)this + 3112,
                             a2,
                             a3,
                             a4,
                             (const void **)this + 389);
                    v5 = v170;
                    if ( v170 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        131LL,
                        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                        (const char *)(unsigned int)v170);
                      v142 = 252;
                      v141 = v5;
                      goto LABEL_291;
                    }
                  }
                  *(struct tagRECT *)(*((_QWORD *)this + 389) + 16LL * (unsigned int)(*((_DWORD *)this + 780))++) = v190;
                  v161 = *((_DWORD *)this + 783);
                  if ( v161 <= *((_DWORD *)this + 780) )
                  {
                    v161 = *((_DWORD *)this + 780);
                  }
                  v141 = 0;
                  *((_DWORD *)this + 783) = v161;
LABEL_272:
                  ++*(_QWORD *)(*((_QWORD *)this + 94) - 184LL);
                  *((_BYTE *)this + 8065) = 1;
                  goto LABEL_273;
                }
                v162 = v191.left - 0.5;
                if ( (float)(v191.left - 0.5) < -2147483600.0 )
                {
                  v163 = 0x80000000;
                }
                else
                {
                  if ( v162 >= 2147483600.0 )
                  {
                    v164 = 0x7FFFFFFF;
                    v163 = 0x7FFFFFFF;
                    goto LABEL_279;
                  }
                  v163 = (int)ceilf_0(v162);
                }
                v164 = 0x7FFFFFFF;
LABEL_279:
                v165 = v191.top - 0.5;
                v156 = (float)v163;
                if ( (float)(v191.top - 0.5) < -2147483600.0 )
                {
                  v166 = 0x80000000;
                }
                else if ( v165 >= 2147483600.0 )
                {
                  v166 = 0x7FFFFFFF;
                }
                else
                {
                  v166 = (int)ceilf_0(v165);
                }
                v167 = v191.right - 0.5;
                v157 = (float)v166;
                if ( (float)(v191.right - 0.5) < -2147483600.0 )
                {
                  v168 = 0x80000000;
                }
                else if ( v167 >= 2147483600.0 )
                {
                  v168 = 0x7FFFFFFF;
                }
                else
                {
                  v168 = (int)ceilf_0(v167);
                }
                v169 = v191.bottom - 0.5;
                v158 = (float)v168;
                if ( (float)(v191.bottom - 0.5) < -2147483600.0 )
                {
                  v164 = 0x80000000;
                }
                else if ( v169 < 2147483600.0 )
                {
                  v164 = (int)ceilf_0(v169);
                }
                v159 = (float)v164;
                goto LABEL_268;
              }
            }
            *(struct tagRECT *)(*((_QWORD *)this + 392) + 16LL * (unsigned int)(*((_DWORD *)this + 786))++) = v190;
            v122 = *((_DWORD *)this + 789);
            if ( v122 <= *((_DWORD *)this + 786) )
            {
              v122 = *((_DWORD *)this + 786);
            }
            v5 = 0;
            *((_DWORD *)this + 789) = v122;
LABEL_163:
            ++*(_QWORD *)(*((_QWORD *)this + 94) - 168LL);
            goto LABEL_205;
          }
          v130 = (int)ceilf_0(v129);
        }
        bottom = (float)v130;
        goto LABEL_159;
      }
      if ( (char *)v60 == (char *)CRegionShape::GetTightBounds )
      {
        v190 = 0LL;
        if ( !FastRegion::CRegion::GetBoundingRect((LONG **)v58 + 2, &v190) )
        {
          goto LABEL_69;
        }
        v191.left = (float)v190.left;
        v191.top = (float)v190.top;
        v191.right = (float)v190.right;
        v191.bottom = (float)v190.bottom;
        goto LABEL_65;
      }
      v131 = (CMILMatrix *)(a3 + 108);
      v132 = (char *)v60 == (char *)CRoundedRectangleShape::GetTightBounds
           ? CRoundedRectangleShape::GetTightBounds(v58, &v191, v131)
           : ((__int64 (__fastcall *)(CPolygonShape *, struct D2D_RECT_F *, CMILMatrix *, bool (__fastcall *)(CRegionShape *__hidden, unsigned int *)))v60)(
               v58,
               &v191,
               v131,
               v13);
      v59 = v132;
      v5 = v132;
      if ( v132 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v132, 0x140u, 0LL);
      }
      else
      {
LABEL_68:
        v5 = v59;
        if ( v59 >= 0 )
        {
          goto LABEL_69;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x1205u, 0LL);
      return v5;
    }
    v145 = *(_BYTE *)(a3 + 173);
    if ( (char)(4 * v145) >> 6 != 1 )
    {
      if ( (char)(4 * v145) >> 6 < 0 )
      {
LABEL_222:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 112) - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 124) - 0.0) & _xmm) < 0.000081380211 )
        {
          *(_BYTE *)(a3 + 172) = v96 | 0xC0;
          goto LABEL_130;
        }
        goto LABEL_223;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a3 + 136) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a3 + 120) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a3 + 168) & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        *(_BYTE *)(a3 + 173) = v145 | 0x30;
        goto LABEL_222;
      }
      *(_BYTE *)(a3 + 173) = v145 & 0xCF | 0x10;
    }
LABEL_223:
    *(_BYTE *)(a3 + 172) = v96 & 0x3F | 0x40;
LABEL_224:
    if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(a3 + 108) )
    {
      goto LABEL_131;
    }
    goto LABEL_130;
  }
LABEL_58:
  v56 = *(float *)(a3 + 36);
  if ( v9 )
  {
    goto LABEL_76;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 36) - 1.0) & _xmm) < 0.0000011920929 )
  {
    return v5;
  }
  if ( !*(_BYTE *)(a3 + 189) )
  {
LABEL_76:
    v72 = *(_BYTE *)(a3 + 189) == 0;
    *(_QWORD *)&v190.right = *(_QWORD *)a3;
    v73 = *((_DWORD *)this + 69);
    v184 = 0LL;
    *(_QWORD *)&v190.left = 8LL;
    if ( v72 )
    {
      if ( *((_DWORD *)this + 68) == v73 )
      {
        v149 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                 (__int64)this + 264,
                 a2,
                 a3,
                 a4,
                 (const void **)this + 33);
        v150 = v149;
        if ( v149 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)(unsigned int)v149);
          v5 = v150;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v150, 0x1278u, 0LL);
LABEL_263:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v150, 0x1232u, 0LL);
          goto LABEL_264;
        }
      }
      *(struct tagRECT *)(*((_QWORD *)this + 33) + 16LL * (unsigned int)(*((_DWORD *)this + 68))++) = v190;
      v74 = *((_DWORD *)this + 71);
      if ( v74 <= *((_DWORD *)this + 68) )
      {
        v74 = *((_DWORD *)this + 68);
      }
      *((_DWORD *)this + 71) = v74;
      if ( *((_DWORD *)this + 792) == *((_DWORD *)this + 793) )
      {
        v154 = CWatermarkStack<float,64,2,10>::Grow((__int64)this + 3160, a2, a3, a4, (const void **)this + 395);
        v150 = v154;
        if ( v154 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)(unsigned int)v154);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v150, 0x127Cu, 0LL);
          v155 = *((_DWORD *)this + 68);
          v5 = v150;
          if ( v155 )
          {
            *((_DWORD *)this + 68) = v155 - 1;
          }
          goto LABEL_263;
        }
      }
      *(_DWORD *)(*((_QWORD *)this + 395) + 4LL * (unsigned int)(*((_DWORD *)this + 792))++) = 1065353216;
      v75 = *((_DWORD *)this + 795);
      if ( v75 <= *((_DWORD *)this + 792) )
      {
        v75 = *((_DWORD *)this + 792);
      }
      *((_DWORD *)this + 795) = v75;
      v76 = *(float *)(a3 + 36);
LABEL_84:
      v192 = 0LL;
      v191 = 0LL;
      if ( !v9 )
      {
        goto LABEL_149;
      }
      if ( v184 )
      {
        (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v184 + 16LL))(v184);
      }
      v77 = (const struct CMILMatrix *)(a3 + 108);
      v78 = *(_BYTE *)(a3 + 173);
      v184 = 0LL;
      if ( (v78 & 0x20) != 0 || 4 * (v78 & 0xF0) == 0 )
      {
        if ( (v78 & 0x20) != 0 )
        {
          v79 = 0;
          v80 = *(__int64 (__fastcall **)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)v9 + 24LL);
LABEL_90:
          v77 = 0LL;
          goto LABEL_91;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a3 + 136) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(a3 + 120) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(a3 + 168) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          v151 = 0;
          v152 = 16;
        }
        else
        {
          v151 = 1;
          v152 = 48;
        }
        *(_BYTE *)(a3 + 173) = v152 | v78 & 0xCF;
        v153 = v151;
        v79 = v151 ^ 1;
        v80 = *(__int64 (__fastcall **)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)v9 + 24LL);
        if ( v153 )
        {
          goto LABEL_90;
        }
      }
      else
      {
        v79 = 1;
        v80 = *(__int64 (__fastcall **)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)v9 + 24LL);
      }
LABEL_91:
      if ( v80 == CRoundedRectangleShape::GetD2DGeometry )
      {
        D2DGeometry = CRoundedRectangleShape::GetD2DGeometry(v9, v77, &v184);
      }
      else if ( (char *)v80 == (char *)CRegionShape::GetD2DGeometry )
      {
        D2DGeometry = CRegionShape::GetD2DGeometry((int **)v9, v77, &v184);
      }
      else if ( v80 == CPathSegmentsShape::GetD2DGeometry )
      {
        D2DGeometry = CPathSegmentsShape::GetD2DGeometry(v9, v77, &v184);
      }
      else
      {
        D2DGeometry = v80(v9, v77, &v184);
      }
      v5 = D2DGeometry;
      if ( D2DGeometry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x9F6u, 0LL);
        if ( v5 != -2003238895 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1247u, 0LL);
          goto LABEL_153;
        }
        v5 = 0;
        *v189 = 1;
        goto LABEL_344;
      }
      if ( !v79 )
      {
        v110 = &v191;
        v111 = *(float *)(a3 + 112);
        v191.left = *(FLOAT *)(a3 + 108);
        v112 = *(float *)(a3 + 124);
        v191.top = v111;
        v113 = *(float *)(a3 + 128);
        v191.right = v112;
        v114 = *(_DWORD *)(a3 + 156);
        v191.bottom = v113;
        v192 = __PAIR64__(*(_DWORD *)(a3 + 160), v114);
        goto LABEL_152;
      }
LABEL_149:
      v110 = 0LL;
LABEL_152:
      v115 = CDrawingContext::PushD2DLayer(
               this,
               *(_QWORD *)a3,
               v7,
               (__int64)v184,
               (__int64)v110,
               v76,
               *(_BYTE *)(a3 + 184),
               *(_DWORD *)(a3 + 180));
      v5 = v115;
      if ( v115 >= 0 )
      {
LABEL_153:
        v116 = v184;
        if ( !v184 )
        {
          return v5;
        }
LABEL_154:
        v184 = 0LL;
        (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v116 + 16LL))(v116);
        return v5;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v115, 0x1256u, 0LL);
LABEL_344:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v184);
      return v5;
    }
    if ( *((_DWORD *)this + 68) == v73
      && (v173 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                   (__int64)this + 264,
                   a2,
                   a3,
                   a4,
                   (const void **)this + 33),
          v174 = v173,
          v173 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v173);
      v5 = v174;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v174, 0x1278u, 0LL);
    }
    else
    {
      *(struct tagRECT *)(*((_QWORD *)this + 33) + 16LL * (unsigned int)(*((_DWORD *)this + 68))++) = v190;
      v90 = *((_DWORD *)this + 71);
      if ( v90 <= *((_DWORD *)this + 68) )
      {
        v90 = *((_DWORD *)this + 68);
      }
      *((_DWORD *)this + 71) = v90;
      if ( *((_DWORD *)this + 792) != *((_DWORD *)this + 793)
        || (v176 = CWatermarkStack<float,64,2,10>::Grow((__int64)this + 3160, a2, a3, a4, (const void **)this + 395),
            v174 = v176,
            v176 >= 0) )
      {
        *(float *)(*((_QWORD *)this + 395) + 4LL * *((unsigned int *)this + 792)) = v56;
        v76 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        v91 = *((_DWORD *)this + 795);
        if ( v91 <= ++*((_DWORD *)this + 792) )
        {
          v91 = *((_DWORD *)this + 792);
        }
        *((_DWORD *)this + 795) = v91;
        goto LABEL_84;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v176);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v174, 0x127Cu, 0LL);
      v177 = *((_DWORD *)this + 68);
      v5 = v174;
      if ( v177 )
      {
        *((_DWORD *)this + 68) = v177 - 1;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v174, 0x122Bu, 0LL);
LABEL_264:
    v116 = v184;
    if ( !v184 )
    {
      return v5;
    }
    goto LABEL_154;
  }
  v85 = *((_DWORD *)this + 792);
  if ( v85 )
  {
    v4 = *(float *)(*((_QWORD *)this + 395) + 4LL * (unsigned int)(v85 - 1));
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v56 - v4) & _xmm) > 0.0000011920929 )
  {
    *(_QWORD *)&v190.right = *(_QWORD *)a3;
    v86 = *((_DWORD *)this + 69);
    *(_QWORD *)&v190.left = 8LL;
    if ( *((_DWORD *)this + 68) == v86 )
    {
      v180 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
               (__int64)this + 264,
               a2,
               a3,
               a4,
               (const void **)this + 33);
      v181 = v180;
      if ( v180 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v180);
        v5 = v181;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v181, 0x1278u, 0LL);
LABEL_325:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v181, 0x1263u, 0LL);
        return v5;
      }
    }
    *(struct tagRECT *)(*((_QWORD *)this + 33) + 16LL * (unsigned int)(*((_DWORD *)this + 68))++) = v190;
    v87 = *((_DWORD *)this + 71);
    if ( v87 <= *((_DWORD *)this + 68) )
    {
      v87 = *((_DWORD *)this + 68);
    }
    *((_DWORD *)this + 71) = v87;
    if ( *((_DWORD *)this + 792) == *((_DWORD *)this + 793) )
    {
      v182 = CWatermarkStack<float,64,2,10>::Grow((__int64)this + 3160, a2, a3, a4, (const void **)this + 395);
      v181 = v182;
      if ( v182 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v182);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v181, 0x127Cu, 0LL);
        v183 = *((_DWORD *)this + 68);
        v5 = v181;
        if ( v183 )
        {
          *((_DWORD *)this + 68) = v183 - 1;
        }
        goto LABEL_325;
      }
    }
    v5 = 0;
    *(float *)(*((_QWORD *)this + 395) + 4LL * *((unsigned int *)this + 792)) = v56;
    v88 = *((_DWORD *)this + 795);
    v89 = *((_DWORD *)this + 792) + 1;
    *((_DWORD *)this + 792) = v89;
    if ( v88 <= v89 )
    {
      v88 = v89;
    }
    *((_DWORD *)this + 795) = v88;
  }
  return v5;
}
