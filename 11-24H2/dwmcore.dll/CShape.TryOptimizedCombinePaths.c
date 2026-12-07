/*
 * XREFs of ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??0CRectanglesShape@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_ECRegionShape@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAPEAX_K@Z
 *     ?BuildFromCRegion@CRegionShape@@QEAAXAEBVCRegion@@@Z
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?Copy@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 *     ?DoesContain@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetRectangles@CRectanglesShape@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?IntersectWithRect@CRectanglesShape@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCShape@@@Z
 *     ?IntersectWithRect@CRegionShape@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCShape@@@Z
 *     ?Is2DAxisAlignedIntegerPreserving@CMILMatrix@@QEBA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsEmpty@CShape@@UEBA_NXZ
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@QEBA_NW4RoundedCornerIndex@@@Z
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@SA_NAEBUD2D_VECTOR_2F@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?reset@?$unique_ptr@VCRegionShape@@U?$default_delete@VCRegionShape@@@std@@@std@@QEAAXPEAVCRegionShape@@@Z
 *     ?SetEmpty@CRegionShape@@QEAAXXZ
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 *     ?TryClipWithRect@CRoundedRectangleGeometryData@@SA_NAEBU1@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAU1@@Z
 *     ?TryMerge@CRoundedRectangleGeometryData@@SA_NAEBU1@0PEAU1@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CanCombineToRegion
 *     memmove_0
 *     memset_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CShape::TryOptimizedCombinePaths(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int *a4,
        int a5,
        struct CShape **a6)
{
  double v6; // xmm2_8
  struct CShape **v7; // r12
  __int64 v10; // rbx
  unsigned int v11; // r14d
  __int64 (*v12)(void); // rax
  float *v13; // rcx
  char v14; // dl
  __int64 v15; // rax
  char v16; // r15
  bool (__fastcall *v17)(LONG **); // rax
  float *v18; // rcx
  bool v19; // dl
  __int64 v20; // rax
  char v21; // al
  __int64 v22; // rax
  __int64 v23; // r15
  bool (__fastcall *v24)(CRegionShape *__hidden, unsigned int *); // rdx
  bool (__fastcall *v25)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v26; // rax
  float v27; // xmm0_4
  __int64 v29; // rax
  bool (__fastcall *v30)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v31; // rcx
  __int64 v32; // r12
  LONG *v33; // rax
  __int64 v34; // rax
  __int64 (__fastcall *v35)(__int64, struct D2D_RECT_F *, __int64); // rax
  signed __int32 v36; // eax
  char v37; // al
  char v38; // di
  float v39; // xmm5_4
  float v40; // xmm4_4
  float y; // xmm3_4
  float x; // xmm2_4
  _DWORD *Value; // rdi
  int v44; // ecx
  struct CShape *v45; // rbx
  HANDLE ProcessHeap; // rax
  struct CRoundedRectangleShape::SharedData *v47; // rax
  volatile signed __int32 *v48; // rcx
  __int64 (__fastcall *v49)(CMILRefCountImpl *); // rax
  signed __int32 v50; // r15d
  __int64 v51; // rax
  float v52; // xmm3_4
  float v53; // xmm1_4
  float v54; // xmm0_4
  signed __int32 v55; // eax
  float v57; // xmm0_4
  __int64 v58; // rax
  bool (__fastcall *v59)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v60; // rdx
  const struct D2D_VECTOR_2F *v61; // rcx
  const struct D2D_VECTOR_2F *v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rax
  bool v66; // al
  LONG *v67; // rax
  bool (__fastcall *v68)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v69; // rax
  float v70; // xmm0_4
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 (__fastcall *v73)(__int64, __int64, __int64); // rdx
  __int64 (__fastcall *v74)(__int64, struct D2D_RECT_F *, _QWORD); // rax
  struct D2D_RECT_F *v75; // rcx
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // r14
  __int64 (__fastcall *v78)(__int64, struct D2D_RECT_F *, __int64); // rax
  struct D2D_RECT_F *v79; // rcx
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // rdi
  float left; // xmm7_4
  double v83; // xmm3_8
  float right; // xmm4_4
  double v85; // xmm5_8
  double v86; // xmm2_8
  int *v88; // rax
  FLOAT v89; // edx
  FLOAT v90; // r8d
  float v91; // r9d
  int *v92; // rax
  int v93; // edx
  int v94; // r8d
  int v95; // r9d
  char *v96; // rax
  char *v97; // rbx
  FastRegion::CRegion **v98; // rcx
  float v99; // xmm0_4
  double v100; // xmm2_8
  float v101; // xmm3_4
  float bottom; // xmm1_4
  _DWORD *v103; // rbx
  int v104; // ecx
  char *v105; // rdi
  HANDLE v106; // rax
  char *v107; // r12
  char *v108; // rdx
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // r9
  unsigned __int64 v112; // r8
  char v113; // cl
  char v114; // dl
  __int64 v115; // rcx
  __int64 v116; // rcx
  CMILMatrix *v117; // rcx
  float v118; // xmm8_4
  FLOAT v119; // xmm0_4
  FLOAT v120; // xmm0_4
  __int64 v121; // rdx
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // rbx
  float v125; // xmm0_4
  float v126; // xmm0_4
  float v127; // xmm0_4
  __int64 v128; // rcx
  signed __int32 v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rcx
  char *v132; // rax
  struct CShape **v133; // rcx
  signed __int32 v134; // eax
  signed __int32 v135; // eax
  signed __int32 v136; // eax
  FastRegion::CRegion **v137; // rdi
  signed __int32 v138; // eax
  const struct FastRegion::Internal::CRgnData **v139; // rbx
  signed __int32 v140; // eax
  LONG *v141; // rax
  __int64 (__fastcall *v142)(__int64, struct D2D_RECT_F *, __int64); // rax
  signed __int32 TightBounds; // eax
  char *v144; // rax
  char *v145; // rsi
  bool v146; // zf
  __int64 v147; // rax
  bool (__fastcall *v148)(CRoundedRectangleShape *__hidden, unsigned int *); // rax
  __int64 v149; // rcx
  __int64 v150; // r14
  CThreadContext *v151; // rax
  CThreadContext *v152; // rax
  signed __int32 v153; // eax
  __int64 v154; // rax
  char (__fastcall *v155)(__int64, __int64, int); // rax
  signed __int32 v156; // eax
  bool v157; // zf
  __int64 v158; // rax
  CThreadContext *v159; // rax
  CThreadContext *v160; // rax
  struct CShape *v161; // rax
  signed __int32 v162; // eax
  signed __int32 v163; // eax
  __int64 v164; // rdx
  unsigned __int64 v165; // r13
  LPVOID v166; // rax
  __int64 v167; // r8
  const void *v168; // rdx
  LPVOID v169; // rbx
  char *v170; // rcx
  CRectanglesShape *v171; // rax
  struct CShape *v172; // rax
  unsigned __int64 v173; // r15
  _OWORD *v174; // r11
  unsigned __int64 v175; // rcx
  _QWORD *v176; // rax
  struct CShape *v177; // rdx
  _QWORD *v178; // rax
  signed __int32 v179; // eax
  __int64 v180; // r12
  signed __int32 v181; // eax
  signed __int32 v182; // eax
  __int64 v183; // rdx
  const struct tagRECT *v184; // rax
  const struct tagRECT *v185; // rax
  char *v186; // rax
  char *v187; // rbx
  struct CShape *v188; // rbx
  signed __int32 v189; // eax
  unsigned __int64 v190[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v191; // [rsp+40h] [rbp-C0h] BYREF
  int v192; // [rsp+44h] [rbp-BCh] BYREF
  int v193; // [rsp+48h] [rbp-B8h] BYREF
  struct CShape **v194[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v195; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v196; // [rsp+70h] [rbp-90h]
  _BYTE v197[48]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v198; // [rsp+B0h] [rbp-50h]
  struct D2D_RECT_F v199; // [rsp+B8h] [rbp-48h] BYREF
  struct D2D_RECT_F v200; // [rsp+C8h] [rbp-38h] BYREF
  struct tagRECT v201; // [rsp+D8h] [rbp-28h] BYREF
  struct D2D_POINT_2F v202[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct D2D_VECTOR_2F v203; // [rsp+100h] [rbp+0h] BYREF
  float v204; // [rsp+108h] [rbp+8h]
  float v205; // [rsp+10Ch] [rbp+Ch] BYREF
  D2D_VECTOR_2F v206; // [rsp+110h] [rbp+10h] BYREF
  struct D2D_VECTOR_2F v207; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v208; // [rsp+120h] [rbp+20h]
  char v209; // [rsp+124h] [rbp+24h]
  FastRegion::CRegion *v210; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v211[3]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v212[2]; // [rsp+154h] [rbp+54h] BYREF
  _DWORD v213[13]; // [rsp+15Ch] [rbp+5Ch] BYREF
  void *retaddr; // [rsp+238h] [rbp+138h]

  v7 = a6;
  v194[0] = a6;
  *(_QWORD *)&v201.left = 0LL;
  v10 = (__int64)a1;
  *a6 = 0LL;
  v11 = 0;
  if ( !a1 )
  {
    goto LABEL_61;
  }
  v12 = *(__int64 (**)(void))(*a1 + 16LL);
  if ( (char *)v12 == (char *)CRectanglesShape::IsEmpty )
  {
    v13 = (float *)a1[2];
    v14 = 1;
    v15 = (__int64)(*(_QWORD *)(v10 + 24) - (_QWORD)v13) >> 4;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        if ( v13[2] > *v13 )
        {
          v14 = v13[3] <= v13[1];
        }
      }
      else
      {
        v14 = 0;
      }
    }
  }
  else
  {
    v14 = v12();
  }
  if ( v14 )
  {
LABEL_61:
    v16 = 1;
  }
  else
  {
    v16 = 0;
  }
  if ( !a3 )
  {
    goto LABEL_60;
  }
  v17 = *(bool (__fastcall **)(LONG **))(*(_QWORD *)a3 + 16LL);
  if ( (char *)v17 == (char *)CRectanglesShape::IsEmpty )
  {
    v18 = *(float **)(a3 + 16);
    v19 = 1;
    v20 = (__int64)(*(_QWORD *)(a3 + 24) - (_QWORD)v18) >> 4;
    if ( v20 )
    {
      if ( v20 == 1 )
      {
        if ( v18[2] > *v18 )
        {
          v19 = v18[3] <= v18[1];
        }
      }
      else
      {
        v19 = 0;
      }
    }
  }
  else if ( (char *)v17 == (char *)CRoundedRectangleShape::IsEmpty )
  {
    v51 = *(_QWORD *)(a3 + 16);
    *(_QWORD *)&v6 = *(unsigned int *)(v51 + 20);
    v52 = *(float *)(v51 + 16);
    if ( *(_BYTE *)(v51 + 68) )
    {
      v53 = v52 + *(float *)(v51 + 24);
      v54 = *(float *)&v6 + *(float *)(v51 + 28);
    }
    else
    {
      v53 = *(float *)(v51 + 24);
      v54 = *(float *)(v51 + 28);
    }
    v19 = v53 <= v52 || v54 <= *(float *)&v6;
  }
  else
  {
    v66 = v17 == CShape::IsEmpty ? CShape::IsEmpty((LONG **)a3) : v17((LONG **)a3);
    v19 = v66;
  }
  if ( v19 )
  {
LABEL_60:
    v21 = 1;
  }
  else
  {
    v21 = 0;
  }
  if ( v16 )
  {
    if ( v21 )
    {
      v176 = CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
      v177 = (struct CShape *)v176;
      if ( v176 )
      {
        v176[1] = 0LL;
        *v176 = &CRectanglesShape::`vftable';
        v178 = v176 + 5;
        *((_QWORD *)v177 + 2) = v178;
        *((_QWORD *)v177 + 3) = v178;
        *((_QWORD *)v177 + 4) = (char *)v177 + 56;
        *((_QWORD *)v177 + 7) = 0LL;
        *a6 = v177;
      }
      else
      {
        v11 = -2147024882;
        *a6 = 0LL;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x264u, 0LL);
      }
      return v11;
    }
    goto LABEL_426;
  }
  if ( v21 )
  {
LABEL_426:
    switch ( a5 )
    {
      case 0:
        if ( v16 )
        {
          v179 = CShape::CopyShape((CShape *)a3, (const struct CMILMatrix *)a4, a6);
          v11 = v179;
          if ( v179 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v179, 0x26Du, 0LL);
          }
        }
        else
        {
          v182 = CShape::CopyShape((CShape *)v10, 0LL, a6);
          v11 = v182;
          if ( v182 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v182, 0x271u, 0LL);
          }
        }
        return v11;
      case 1:
        v161 = (struct CShape *)CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
        if ( !v161 )
        {
          v11 = -2147024882;
          *a6 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x278u, 0LL);
          return v11;
        }
        break;
      case 2:
        if ( !v16 )
        {
          v181 = CShape::CopyShape((CShape *)v10, 0LL, a6);
          v11 = v181;
          if ( v181 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v181, 0x285u, 0LL);
          }
          return v11;
        }
        v161 = (struct CShape *)CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
        if ( !v161 )
        {
          v11 = -2147024882;
          *a6 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x280u, 0LL);
          return v11;
        }
        break;
      default:
        return v11;
    }
    goto LABEL_415;
  }
  v22 = *(_QWORD *)v10;
  v23 = 0LL;
  v191 = 0;
  v24 = CRegionShape::IsRectangles;
  v25 = *(bool (__fastcall **)(CRectanglesShape *__hidden, unsigned int *))(v22 + 64);
  if ( v25 == CRoundedRectangleShape::IsRectangles )
  {
    v26 = *(_QWORD *)(v10 + 16);
    v27 = *(float *)(v26 + 32);
    if ( *(_BYTE *)(v26 + 68) )
    {
      if ( v27 <= 0.0 )
      {
        goto LABEL_111;
      }
      v57 = *(float *)(v26 + 36);
    }
    else
    {
      if ( v27 > 0.0 && *(float *)(v26 + 36) > 0.0
        || *(float *)(v26 + 40) > 0.0 && *(float *)(v26 + 44) > 0.0
        || *(float *)(v26 + 48) > 0.0 && *(float *)(v26 + 52) > 0.0 )
      {
        goto LABEL_23;
      }
      if ( *(float *)(v26 + 56) <= 0.0 )
      {
        goto LABEL_111;
      }
      v57 = *(float *)(v26 + 60);
    }
    if ( v57 > 0.0 )
    {
      goto LABEL_23;
    }
  }
  else
  {
    if ( v25 == CRectanglesShape::IsRectangles )
    {
      v65 = (__int64)(*(_QWORD *)(v10 + 24) - *(_QWORD *)(v10 + 16)) >> 4;
      v191 = v65;
    }
    else
    {
      if ( v25 == CRegionShape::IsRectangles )
      {
        LODWORD(v65) = FastRegion::CRegion::GetRectangleCount((int **)(v10 + 16));
        v191 = v65;
      }
      else
      {
        if ( !v25((CRectanglesShape *)v10, (unsigned int *)&v191) )
        {
          goto LABEL_23;
        }
        LODWORD(v65) = v191;
      }
      v24 = CRegionShape::IsRectangles;
    }
    if ( (_DWORD)v65 != 1 )
    {
      goto LABEL_23;
    }
  }
LABEL_111:
  v67 = *(LONG **)a3;
  v192 = 0;
  v68 = (bool (__fastcall *)(CRectanglesShape *__hidden, unsigned int *))*((_QWORD *)v67 + 8);
  if ( v68 != CRoundedRectangleShape::IsRectangles )
  {
    if ( v68 == CRectanglesShape::IsRectangles )
    {
      v71 = (__int64)(*(_QWORD *)(a3 + 24) - *(_QWORD *)(a3 + 16)) >> 4;
      v192 = v71;
    }
    else if ( v68 == CRegionShape::IsRectangles )
    {
      LODWORD(v71) = FastRegion::CRegion::GetRectangleCount((int **)(a3 + 16));
      v192 = v71;
    }
    else
    {
      if ( !v68((CRectanglesShape *)a3, (unsigned int *)&v192) )
      {
        goto LABEL_23;
      }
      LODWORD(v71) = v192;
    }
    if ( (_DWORD)v71 == 1 )
    {
      goto LABEL_136;
    }
LABEL_23:
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 8LL))(v10, v24) == 2
      && (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)a3 + 8LL))(a3) == 2
      && (!a4 || CMILMatrix::Is2DAxisAlignedIntegerPreserving((CMILMatrix *)a4, v64, v6)) )
    {
      *(_QWORD *)&v201.left = 0LL;
      v136 = CShape::CopyShape((CShape *)v10, 0LL, (struct CShape **)&v201);
      v137 = *(FastRegion::CRegion ***)&v201.left;
      v11 = v136;
      if ( v136 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v136, 0x2F9u, 0LL);
        if ( !v137 )
        {
          return v11;
        }
      }
      else
      {
        *(_QWORD *)&v201.left = 0LL;
        v138 = CShape::CopyShape((CShape *)a3, (const struct CMILMatrix *)a4, (struct CShape **)&v201);
        v139 = *(const struct FastRegion::Internal::CRgnData ***)&v201.left;
        v11 = v138;
        if ( v138 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v138, 0x2FCu, 0LL);
          if ( v139 )
          {
            CRegionShape::`vector deleting destructor'((CRegionShape *)v139, 1);
          }
          if ( !v137 )
          {
            return v11;
          }
        }
        else
        {
          v211[0] = 0;
          v210 = (FastRegion::CRegion *)v211;
          v140 = FastRegion::CRegion::Copy(&v210, v137 + 2);
          v11 = v140;
          if ( v140 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v140, 0x2FFu, 0LL);
            FastRegion::CRegion::FreeMemory(&v210);
            if ( v139 )
            {
              CRegionShape::`vector deleting destructor'((CRegionShape *)v139, 1);
            }
            if ( !v137 )
            {
              return v11;
            }
          }
          else
          {
            if ( a5 == 1 )
            {
              CRegion::Intersect(&v210, v139 + 2);
            }
            else if ( a5 )
            {
              if ( a5 == 2 )
              {
                CRegion::Subtract(&v210, v139 + 2);
              }
            }
            else
            {
              CRegion::Union(&v210, v139 + 2);
            }
            v144 = (char *)MIDL_user_allocate(0x60uLL);
            v145 = v144;
            if ( v144 )
            {
              memset_0(v144 + 24, 0, 0x40uLL);
              *((_QWORD *)v145 + 1) = 0LL;
              *(_QWORD *)v145 = &CRegionShape::`vftable';
              *((_QWORD *)v145 + 2) = v145 + 24;
              *((_DWORD *)v145 + 6) = 0;
              *((_QWORD *)v145 + 11) = 0LL;
              CRegionShape::SetEmpty((CRegionShape *)v145);
              CRegion::Copy((FastRegion::CRegion **)v145 + 2, &v210);
              *a6 = (struct CShape *)v145;
              FastRegion::CRegion::FreeMemory(&v210);
              if ( v139 )
              {
                CRegionShape::`vector deleting destructor'((CRegionShape *)v139, 1);
              }
              if ( !v137 )
              {
                return v11;
              }
            }
            else
            {
              v11 = -2147024882;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x312u, 0LL);
              FastRegion::CRegion::FreeMemory(&v210);
              if ( v139 )
              {
                CRegionShape::`vector deleting destructor'((CRegionShape *)v139, 1);
              }
              if ( !v137 )
              {
                return v11;
              }
            }
          }
        }
      }
      CRegionShape::`vector deleting destructor'((CRegionShape *)v137, 1);
      return v11;
    }
    v29 = *(_QWORD *)v10;
    v193 = 0;
    v30 = *(bool (__fastcall **)(CRectanglesShape *__hidden, unsigned int *))(v29 + 64);
    if ( v30 == CRoundedRectangleShape::IsRectangles )
    {
      v31 = *(_QWORD *)(v10 + 16);
      if ( !*(_BYTE *)(v31 + 68) )
      {
        if ( *(float *)(v31 + 32) > 0.0 && *(float *)(v31 + 36) > 0.0
          || *(float *)(v31 + 40) > 0.0 && *(float *)(v31 + 44) > 0.0
          || *(float *)(v31 + 48) > 0.0 && *(float *)(v31 + 52) > 0.0
          || CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)(v31 + 56)) )
        {
          goto LABEL_30;
        }
        goto LABEL_292;
      }
      v146 = !CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)(v31 + 32));
    }
    else
    {
      if ( v30 == CRectanglesShape::IsRectangles )
      {
        v147 = (__int64)(*(_QWORD *)(v10 + 24) - *(_QWORD *)(v10 + 16)) >> 4;
        v193 = v147;
      }
      else if ( v30 == CRegionShape::IsRectangles )
      {
        LODWORD(v147) = FastRegion::CRegion::GetRectangleCount((int **)(v10 + 16));
        v193 = v147;
      }
      else
      {
        if ( !v30((CRectanglesShape *)v10, (unsigned int *)&v193) )
        {
          goto LABEL_30;
        }
        LODWORD(v147) = v193;
      }
      v146 = (_DWORD)v147 == 1;
    }
    if ( !v146 )
    {
      goto LABEL_30;
    }
LABEL_292:
    v148 = *(bool (__fastcall **)(CRoundedRectangleShape *__hidden, unsigned int *))(*(_QWORD *)a3 + 64LL);
    if ( v148 == CRoundedRectangleShape::IsRectangles )
    {
      v149 = *(_QWORD *)(a3 + 16);
      if ( *(_BYTE *)(v149 + 68) )
      {
        if ( !CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)(v149 + 32)) )
        {
          goto LABEL_335;
        }
      }
      else if ( (*(float *)(v149 + 32) <= 0.0 || *(float *)(v149 + 36) <= 0.0)
             && (*(float *)(v149 + 40) <= 0.0 || *(float *)(v149 + 44) <= 0.0)
             && (*(float *)(v149 + 48) <= 0.0 || *(float *)(v149 + 52) <= 0.0)
             && !CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)(v149 + 56)) )
      {
LABEL_335:
        if ( !a4 && a5 == 1 )
        {
          v154 = *(_QWORD *)v10;
          v199 = 0LL;
          v155 = *(char (__fastcall **)(__int64, __int64, int))(v154 + 80);
          if ( v155 == CRectanglesShape::GetRectangles )
          {
            CRectanglesShape::GetRectangles(v10, (__int64)&v199, 1);
          }
          else
          {
            v155(v10, (__int64)&v199, 1);
          }
          if ( (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)a3 + 8LL))(a3) == 2 )
          {
            v156 = CRegionShape::IntersectWithRect(a3, &v199.left, a6);
            v11 = v156;
            if ( v156 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v156, 0x326u, 0LL);
            }
          }
          else
          {
            v162 = CRectanglesShape::IntersectWithRect(a3, &v199.left, a6);
            v11 = v162;
            if ( v162 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v162, 0x32Du, 0LL);
            }
          }
        }
        return v11;
      }
    }
    else if ( v148((CRoundedRectangleShape *)a3, 0LL) )
    {
      goto LABEL_335;
    }
LABEL_30:
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10) )
    {
      goto LABEL_31;
    }
    v58 = *(_QWORD *)v10;
    LODWORD(v190[0]) = 0;
    v59 = *(bool (__fastcall **)(CRectanglesShape *__hidden, unsigned int *))(v58 + 64);
    if ( v59 == CRoundedRectangleShape::IsRectangles )
    {
      v60 = *(_QWORD *)(v10 + 16);
      v61 = (const struct D2D_VECTOR_2F *)(v60 + 32);
      if ( !*(_BYTE *)(v60 + 68) )
      {
        if ( v61->x > 0.0 && *(float *)(v60 + 36) > 0.0
          || CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)(v60 + 40))
          || CRoundedRectangleGeometryData::IsRoundedCorner(v62 + 6)
          || CRoundedRectangleGeometryData::IsRoundedCorner(v63, 3u) )
        {
          return v11;
        }
LABEL_31:
        if ( !(*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)a3 + 8LL))(a3) )
        {
LABEL_32:
          if ( a5 != 1 || a4 && !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)a4) )
          {
            return v11;
          }
          v32 = v23;
          if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10) )
          {
            v32 = *(_QWORD *)(v10 + 16) + 16LL;
          }
          v33 = *(LONG **)a3;
          v198 = v11;
          if ( !(*((unsigned int (__fastcall **)(unsigned __int64))v33 + 1))(a3) )
          {
            v23 = *(_QWORD *)(a3 + 16) + 16LL;
            if ( a4 )
            {
              CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
                (const struct CRoundedRectangleGeometryData *)(*(_QWORD *)(a3 + 16) + 16LL),
                (const struct CMILMatrix *)a4,
                (struct CRoundedRectangleGeometryData *)v197);
              v23 = (__int64)v197;
            }
          }
          v208 = v11;
          if ( v32 && v23 )
          {
            v37 = CRoundedRectangleGeometryData::TryMerge(
                    (const struct CRoundedRectangleGeometryData *)v32,
                    (const struct CRoundedRectangleGeometryData *)v23,
                    (struct CRoundedRectangleGeometryData *)v202);
          }
          else
          {
            v199 = 0LL;
            if ( v32 )
            {
              v141 = *(LONG **)a3;
              *(_QWORD *)&v200.left = v32;
              v142 = (__int64 (__fastcall *)(__int64, struct D2D_RECT_F *, __int64))*((_QWORD *)v141 + 6);
              if ( v142 == CRectanglesShape::GetTightBounds )
              {
                TightBounds = CRectanglesShape::GetTightBounds(a3, &v199, (__int64)a4);
              }
              else
              {
                TightBounds = v142(a3, &v199, (__int64)a4);
              }
              v11 = TightBounds;
              if ( TightBounds < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x369u, 0LL);
                return v11;
              }
            }
            else
            {
              v34 = *(_QWORD *)v10;
              *(_QWORD *)&v200.left = v23;
              v35 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(v34 + 48);
              if ( v35 == CRectanglesShape::GetTightBounds )
              {
                v36 = CRectanglesShape::GetTightBounds(v10, &v199, 0LL);
              }
              else
              {
                v36 = v35(v10, &v199, 0LL);
              }
              v11 = v36;
              if ( v36 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x370u, 0LL);
                return v11;
              }
            }
            v37 = CRoundedRectangleGeometryData::TryClipWithRect(*(__int64 *)&v200.left, &v199.left, (__int64)v202);
          }
          if ( !v37 )
          {
            return v11;
          }
          v38 = v209;
          v39 = v205;
          v40 = v204;
          y = v203.y;
          x = v203.x;
          if ( v209 )
          {
            if ( !CRoundedRectangleGeometryData::IsRoundedCorner(&v203) )
            {
              goto LABEL_407;
            }
          }
          else if ( (v203.x <= 0.0 || v203.y <= 0.0)
                 && (v204 <= 0.0 || v205 <= 0.0)
                 && !CRoundedRectangleGeometryData::IsRoundedCorner(&v206)
                 && !CRoundedRectangleGeometryData::IsRoundedCorner(&v207) )
          {
LABEL_407:
            v171 = (CRectanglesShape *)CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
            if ( v171 )
            {
              if ( v38 )
              {
                v199.left = v202[0].x;
                v199.top = v202[0].y;
                v199.right = v202[1].x + v202[0].x;
                v199.bottom = v202[1].y + v202[0].y;
              }
              else
              {
                v199 = *(struct D2D_RECT_F *)&v202[0].x;
              }
              v172 = CRectanglesShape::CRectanglesShape(v171, &v199);
              *v194[0] = v172;
              if ( v172 )
              {
                return v11;
              }
            }
            else
            {
              *v194[0] = 0LL;
            }
            v11 = -2147024882;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x37Bu, 0LL);
            return v11;
          }
          if ( v32
            && v38 == *(_BYTE *)(v32 + 52)
            && v202[0].x == *(float *)v32
            && v202[0].y == *(float *)(v32 + 4)
            && v202[1].x == *(float *)(v32 + 8)
            && v202[1].y == *(float *)(v32 + 12)
            && x == *(float *)(v32 + 16)
            && y == *(float *)(v32 + 20)
            && (v38
             || v40 == *(float *)(v32 + 24)
             && v39 == *(float *)(v32 + 28)
             && v207.x == *(float *)(v32 + 40)
             && v207.y == *(float *)(v32 + 44)
             && v206.x == *(float *)(v32 + 32)
             && v206.y == *(float *)(v32 + 36)) )
          {
            v153 = CShape::CopyShape((CShape *)v10, 0LL, v194[0]);
            v11 = v153;
            if ( v153 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v153, 0x381u, 0LL);
            }
          }
          else if ( v23
                 && v38 == *(_BYTE *)(v23 + 52)
                 && v202[0].x == *(float *)v23
                 && v202[0].y == *(float *)(v23 + 4)
                 && v202[1].x == *(float *)(v23 + 8)
                 && v202[1].y == *(float *)(v23 + 12)
                 && x == *(float *)(v23 + 16)
                 && y == *(float *)(v23 + 20)
                 && (v38
                  || v40 == *(float *)(v23 + 24)
                  && v39 == *(float *)(v23 + 28)
                  && v207.x == *(float *)(v23 + 40)
                  && v207.y == *(float *)(v23 + 44)
                  && v206.x == *(float *)(v23 + 32)
                  && v206.y == *(float *)(v23 + 36)) )
          {
            v135 = CShape::CopyShape((CShape *)a3, (const struct CMILMatrix *)a4, v194[0]);
            v11 = v135;
            if ( v135 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v135, 0x387u, 0LL);
            }
          }
          else
          {
            Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
            if ( !Value )
            {
              v159 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
              if ( !v159 || (v160 = CThreadContext::CThreadContext(v159), (Value = v160) == 0LL) )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
              TlsSetValue(CThreadContext::s_dwTlsIndex, v160);
            }
            v44 = Value[17];
            v45 = 0LL;
            if ( v44 )
            {
              v45 = (struct CShape *)*((_QWORD *)Value + 9);
              *((_QWORD *)Value + 9) = *(_QWORD *)v45;
              Value[17] = v44 - 1;
            }
            if ( v45
              || (ProcessHeap = GetProcessHeap(), (v45 = (struct CShape *)HeapAlloc(ProcessHeap, 0, 0x18uLL)) != 0LL) )
            {
              *((_QWORD *)v45 + 1) = 0LL;
              *(_QWORD *)v45 = &CRoundedRectangleShape::`vftable';
              v47 = CRoundedRectangleShape::SharedData::Create((const struct CRoundedRectangleGeometryData *)v202);
              *((_QWORD *)v45 + 2) = v47;
              v48 = (volatile signed __int32 *)v47;
              if ( v47 )
              {
                v49 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v47;
                if ( v49 == CMILRefCountImpl::AddReference )
                {
                  v50 = _InterlockedExchangeAdd(v48, 1u);
                  if ( (v50 + 1 < 0) ^ __OFADD__(1, v50) | (v50 == -1) )
                  {
                    wil::details::in1diag3::Log_Hr(
                      (wil::details::in1diag3 *)retaddr,
                      24LL,
                      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                      (const char *)0x8007029CLL);
                    *v194[0] = v45;
                    return v11;
                  }
                }
                else
                {
                  v49((CMILRefCountImpl *)v48);
                }
              }
              *v194[0] = v45;
            }
            else
            {
              v11 = -2147024882;
              *v194[0] = 0LL;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x38Cu, 0LL);
            }
          }
          return v11;
        }
LABEL_268:
        if ( !CShape::IsAxisAlignedRectangle((CShape *)a3) )
        {
          return v11;
        }
        goto LABEL_32;
      }
      v157 = !CRoundedRectangleGeometryData::IsRoundedCorner(v61);
    }
    else
    {
      if ( v59 == CRectanglesShape::IsRectangles )
      {
        v158 = (__int64)(*(_QWORD *)(v10 + 24) - *(_QWORD *)(v10 + 16)) >> 4;
        LODWORD(v190[0]) = v158;
      }
      else if ( v59 == CRegionShape::IsRectangles )
      {
        LODWORD(v158) = FastRegion::CRegion::GetRectangleCount((int **)(v10 + 16));
        LODWORD(v190[0]) = v158;
      }
      else
      {
        if ( !v59((CRectanglesShape *)v10, (unsigned int *)v190) )
        {
          return v11;
        }
        LODWORD(v158) = v190[0];
      }
      v157 = (_DWORD)v158 == 1;
    }
    if ( !v157 )
    {
      return v11;
    }
    goto LABEL_31;
  }
  v69 = *(_QWORD *)(a3 + 16);
  v70 = *(float *)(v69 + 32);
  if ( *(_BYTE *)(v69 + 68) )
  {
    if ( v70 <= 0.0 || *(float *)(v69 + 36) <= 0.0 )
    {
      goto LABEL_136;
    }
    goto LABEL_23;
  }
  if ( v70 > 0.0 && *(float *)(v69 + 36) > 0.0
    || *(float *)(v69 + 40) > 0.0 && *(float *)(v69 + 44) > 0.0
    || *(float *)(v69 + 48) > 0.0 && *(float *)(v69 + 52) > 0.0
    || *(float *)(v69 + 56) > 0.0 && *(float *)(v69 + 60) > 0.0 )
  {
    goto LABEL_23;
  }
LABEL_136:
  if ( !a4 )
  {
    goto LABEL_137;
  }
  v113 = *((_BYTE *)a4 + 64);
  if ( v113 >> 6 == 1 )
  {
    goto LABEL_201;
  }
  if ( v113 >> 6 < 0 )
  {
    goto LABEL_137;
  }
  v114 = *((_BYTE *)a4 + 65);
  if ( (char)(4 * v114) >> 6 != 1 )
  {
    if ( (char)(4 * v114) >> 6 < 0 )
    {
LABEL_199:
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a4 + 1) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a4 + 4) - 0.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)a4 + 64) = v113 | 0xC0;
        goto LABEL_137;
      }
      goto LABEL_200;
    }
    *(_QWORD *)&v6 = COERCE_UNSIGNED_INT(
                       (float)((float)((float)(COERCE_FLOAT(a4[7] & _xmm) * 61440.0)
                                     + (float)(COERCE_FLOAT(a4[3] & _xmm) * 61440.0))
                             + COERCE_FLOAT(a4[15] & _xmm))
                     - 1.0) & (unsigned int)_xmm;
    if ( *(float *)&v6 < 0.000081380211 )
    {
      *((_BYTE *)a4 + 65) = v114 | 0x30;
      goto LABEL_199;
    }
    *((_BYTE *)a4 + 65) = v114 & 0xCF | 0x10;
  }
LABEL_200:
  *((_BYTE *)a4 + 64) = v113 & 0x3F | 0x40;
LABEL_201:
  if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)a4) )
  {
    return v11;
  }
LABEL_137:
  v72 = *(_QWORD *)v10;
  v73 = CRegionShape::GetTightBounds;
  v23 = 1LL;
  v199 = 0LL;
  v74 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, _QWORD))(v72 + 48);
  v200 = 0LL;
  if ( v74 != CRectanglesShape::GetTightBounds )
  {
    if ( (char *)v74 == (char *)CRegionShape::GetTightBounds )
    {
      v129 = CRegionShape::GetTightBounds(v10, (__int64)&v199, 0LL);
    }
    else
    {
      v129 = v74(v10, &v199, 0LL);
    }
    v11 = v129;
    if ( v129 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v129, 0x296u, 0LL);
      return v11;
    }
    goto LABEL_220;
  }
  v75 = *(struct D2D_RECT_F **)(v10 + 16);
  v76 = (__int64)(*(_QWORD *)(v10 + 24) - (_QWORD)v75) >> 4;
  if ( v76 )
  {
    v77 = 1LL;
    v199 = *v75;
    if ( v76 > 1 )
    {
      v180 = 1LL;
      do
      {
        TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(&v199.left, &v75[v180].left);
        v75 = *(struct D2D_RECT_F **)(v10 + 16);
        ++v180;
        ++v77;
      }
      while ( v77 < (__int64)(*(_QWORD *)(v10 + 24) - (_QWORD)v75) >> 4 );
      v7 = v194[0];
LABEL_220:
      v73 = CRegionShape::GetTightBounds;
    }
  }
  v78 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)a3 + 48LL);
  if ( v78 == CRectanglesShape::GetTightBounds )
  {
    v79 = *(struct D2D_RECT_F **)(a3 + 16);
    v80 = (__int64)(*(_QWORD *)(a3 + 24) - (_QWORD)v79) >> 4;
    if ( v80 )
    {
      v81 = 1LL;
      v200 = *v79;
      if ( v80 > 1 )
      {
        v150 = 1LL;
        do
        {
          TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(&v200.left, &v79[v150].left);
          v79 = *(struct D2D_RECT_F **)(a3 + 16);
          ++v150;
          ++v81;
        }
        while ( v81 < (__int64)(*(_QWORD *)(a3 + 24) - (_QWORD)v79) >> 4 );
      }
      if ( a4 && !CMILMatrix::IsIdentity<0>((__int64)a4, v73) )
      {
        if ( CMILMatrix::IsTranslateIgnoreZ<1>(v115) )
        {
          *(_QWORD *)&v83 = LODWORD(v200.top);
          left = v200.left + *((float *)a4 + 12);
          *(float *)&v83 = v200.top + *((float *)a4 + 13);
          right = v200.right + *((float *)a4 + 12);
          *(float *)&v85 = v200.bottom + *((float *)a4 + 13);
          v200.left = left;
          v200.top = *(FLOAT *)&v83;
          v200.right = right;
          v200.bottom = *(FLOAT *)&v85;
          goto LABEL_145;
        }
        if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v116) )
        {
          *(_QWORD *)&v6 = *a4;
          v118 = *((float *)a4 + 5);
          *(_QWORD *)&v83 = LODWORD(v118);
          *(_QWORD *)&v85 = LODWORD(v118);
          left = (float)(*(float *)a4 * v200.left) + *((float *)a4 + 12);
          *(float *)&v83 = (float)(v118 * v200.top) + *((float *)a4 + 13);
          right = (float)(*(float *)a4 * v200.right) + *((float *)a4 + 12);
          *(float *)&v85 = (float)(v118 * v200.bottom) + *((float *)a4 + 13);
          v200.left = left;
          v200.top = *(FLOAT *)&v83;
          v200.right = right;
          v200.bottom = *(FLOAT *)&v85;
          if ( *(float *)&v6 <= 0.0 || v118 <= 0.0 )
          {
            v119 = left;
            if ( left > right )
            {
              v200.left = right;
              left = right;
              right = v119;
              v200.right = v119;
            }
            v120 = *(float *)&v83;
            if ( *(float *)&v83 > *(float *)&v85 )
            {
              v200.top = *(FLOAT *)&v85;
              v83 = v85;
              *(FLOAT *)&v85 = v120;
              v200.bottom = v120;
            }
          }
          goto LABEL_145;
        }
        CMILMatrix::Transform2DRectToPerspective(v117, &v200, v202);
        v190[0] = 4LL;
        v190[1] = (unsigned __int64)v202;
        TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
          &v200.left,
          v190);
      }
    }
    left = v200.left;
    *(_QWORD *)&v83 = LODWORD(v200.top);
    right = v200.right;
    *(FLOAT *)&v85 = v200.bottom;
LABEL_145:
    v11 = 0;
    goto LABEL_146;
  }
  if ( (char *)v78 == (char *)CRegionShape::GetTightBounds )
  {
    v134 = CRegionShape::GetTightBounds(a3, (__int64)&v200, (__int64)a4);
  }
  else
  {
    v134 = v78(a3, &v200, (__int64)a4);
  }
  v11 = v134;
  if ( v134 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v134, 0x297u, 0LL);
    return v11;
  }
  *(FLOAT *)&v85 = v200.bottom;
  right = v200.right;
  *(_QWORD *)&v83 = LODWORD(v200.top);
  left = v200.left;
LABEL_146:
  if ( a5 )
  {
    if ( a5 != 1 )
    {
      if ( a5 != 2 )
      {
        return v11;
      }
      if ( v199.right > v199.left )
      {
        *(_QWORD *)&v86 = LODWORD(v199.top);
        if ( v199.bottom > v199.top
          && (v199.left < left || v199.top < *(float *)&v83 || right < v199.right || *(float *)&v85 < v199.bottom)
          && v199.right > v199.left
          && v199.bottom > v199.top )
        {
          if ( v199.right < left || right < v199.left || v199.bottom < *(float *)&v83 || *(float *)&v85 < v199.top )
          {
            v163 = CShape::CopyShape((CShape *)v10, 0LL, v7);
            v11 = v163;
            if ( v163 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v163, 0x2B8u, 0LL);
            }
          }
          else if ( (*(unsigned int (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64)))(*(_QWORD *)v10 + 8LL))(
                      v10,
                      v73) == 2
                 && (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)a3 + 8LL))(a3) == 2
                 && (!a4 || CMILMatrix::Is2DAxisAlignedIntegerPreserving((CMILMatrix *)a4, v164, v86)) )
          {
            v88 = PixelAlign(&v201.left, (unsigned int *)&v199, v86);
            v202[0] = (struct D2D_POINT_2F)&v202[1];
            v89 = *((float *)v88 + 2);
            v90 = *(float *)v88;
            v91 = *((float *)v88 + 3);
            if ( *v88 >= SLODWORD(v89) || v88[1] >= SLODWORD(v91) )
            {
              v202[1].x = 0.0;
            }
            else
            {
              LODWORD(v203.y) = v88[1];
              LODWORD(v202[1].x) = 2;
              v202[1].y = v90;
              v203.x = v89;
              LODWORD(v204) = (unsigned int)&v203 + 20 - (unsigned int)&v203.y;
              v206.y = v90;
              v207.x = v89;
              LODWORD(v206.x) = (unsigned int)&v203 + 20 - (unsigned int)&v205 + 8;
              v205 = v91;
            }
            v92 = PixelAlign(&v201.left, (unsigned int *)&v200, v86);
            v210 = (FastRegion::CRegion *)v211;
            v93 = v92[2];
            v94 = *v92;
            v95 = v92[3];
            if ( *v92 >= v93 || v92[1] >= v95 )
            {
              v211[0] = 0;
            }
            else
            {
              v212[0] = v92[1];
              v211[0] = 2;
              v211[1] = v94;
              v211[2] = v93;
              v212[1] = (unsigned int)&v203 + 100 - (unsigned int)v212;
              v213[2] = v94;
              v213[3] = v93;
              v213[1] = (unsigned int)&v203 + 100 - (unsigned int)v213 + 8;
              v213[0] = v95;
            }
            CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)v202, &v210);
            v96 = (char *)MIDL_user_allocate(0x60uLL);
            v97 = v96;
            if ( v96 )
            {
              memset_0(v96 + 24, 0, 0x40uLL);
              *((_QWORD *)v97 + 1) = 0LL;
              *(_QWORD *)v97 = &CRegionShape::`vftable';
              *((_QWORD *)v97 + 2) = v97 + 24;
              *((_DWORD *)v97 + 6) = 0;
              *((_QWORD *)v97 + 11) = 0LL;
              CRegionShape::SetEmpty((CRegionShape *)v97);
              CRegion::Copy((FastRegion::CRegion **)v97 + 2, (FastRegion::CRegion **)v202);
              *v7 = (struct CShape *)v97;
            }
            else
            {
              v11 = -2147024882;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2C8u, 0LL);
            }
            FastRegion::CRegion::FreeMemory(&v210);
            v98 = (FastRegion::CRegion **)v202;
LABEL_173:
            FastRegion::CRegion::FreeMemory(v98);
            return v11;
          }
          return v11;
        }
      }
      v161 = (struct CShape *)CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
      if ( !v161 )
      {
        v11 = -2147024882;
        *v7 = 0LL;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2B3u, 0LL);
        return v11;
      }
LABEL_415:
      *((_QWORD *)v161 + 1) = 0LL;
      *(_QWORD *)v161 = &CRectanglesShape::`vftable';
      *((_QWORD *)v161 + 2) = (char *)v161 + 40;
      *((_QWORD *)v161 + 3) = (char *)v161 + 40;
      *((_QWORD *)v161 + 4) = (char *)v161 + 56;
      *((_QWORD *)v161 + 7) = 0LL;
      *v7 = v161;
      return v11;
    }
    v99 = v199.left;
    if ( left > v199.left )
    {
      v199.left = left;
      v99 = left;
    }
    *(_QWORD *)&v100 = LODWORD(v199.top);
    if ( *(float *)&v83 > v199.top )
    {
      v199.top = *(FLOAT *)&v83;
      v100 = v83;
    }
    v101 = v199.right;
    if ( v199.right > right )
    {
      v199.right = right;
      v101 = right;
    }
    bottom = v199.bottom;
    if ( v199.bottom > *(float *)&v85 )
    {
      v199.bottom = *(FLOAT *)&v85;
      bottom = *(float *)&v85;
    }
    if ( v101 <= v99 || bottom <= *(float *)&v100 )
    {
      *(_QWORD *)&v199.right = 0LL;
      *(_QWORD *)&v199.left = 0LL;
    }
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64)))(*(_QWORD *)v10 + 8LL))(
           v10,
           v73) == 2
      && (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)a3 + 8LL))(a3) == 2
      && (!a4 || CMILMatrix::Is2DAxisAlignedIntegerPreserving((CMILMatrix *)a4, v121, v100)) )
    {
      v122 = GetProcessHeap();
      v123 = (char *)HeapAlloc(v122, 0, 0x60uLL);
      v124 = v123;
      if ( v123 )
      {
        memset_0(v123 + 24, 0, 0x40uLL);
        *((_QWORD *)v124 + 1) = 0LL;
        *(_QWORD *)v124 = &CRegionShape::`vftable';
        *((_QWORD *)v124 + 2) = v124 + 24;
        *((_DWORD *)v124 + 6) = 0;
        *((_QWORD *)v124 + 11) = 0LL;
        v125 = v199.left + 6291456.25;
        v201.left = (int)(LODWORD(v125) << 10) >> 11;
        v126 = v199.top + 6291456.25;
        v201.top = (int)(LODWORD(v126) << 10) >> 11;
        v127 = v199.right + 6291456.25;
        v201.right = (int)(LODWORD(v127) << 10) >> 11;
        *(float *)v190 = v199.bottom + 6291456.25;
        v201.bottom = (int)(LODWORD(v190[0]) << 10) >> 11;
        **((_DWORD **)v124 + 2) = 0;
        v128 = *((_QWORD *)v124 + 11);
        *((_QWORD *)v124 + 11) = 0LL;
        if ( v128 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v128 + 16LL))(v128);
        }
        CRegion::AddRectangles((struct FastRegion::Internal::CRgnData **)v124 + 2, &v201, 1u);
        *v7 = (struct CShape *)v124;
      }
      else
      {
        v11 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2A2u, 0LL);
      }
      return v11;
    }
    v103 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !v103 )
    {
      v151 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v151 || (v152 = CThreadContext::CThreadContext(v151), (v103 = v152) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v152);
    }
    v104 = v103[13];
    v105 = 0LL;
    if ( v104 )
    {
      v105 = (char *)*((_QWORD *)v103 + 7);
      *((_QWORD *)v103 + 7) = *(_QWORD *)v105;
      v103[13] = v104 - 1;
    }
    if ( !v105 )
    {
      v106 = GetProcessHeap();
      v105 = (char *)HeapAlloc(v106, 0, 0x40uLL);
      if ( !v105 )
      {
        v11 = -2147024882;
        *v7 = 0LL;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2A9u, 0LL);
        return v11;
      }
    }
    *((_QWORD *)v105 + 1) = 0LL;
    v107 = v105 + 40;
    *(_QWORD *)v105 = &CRectanglesShape::`vftable';
    *((_QWORD *)v105 + 4) = v105 + 56;
    *((_QWORD *)v105 + 2) = v105 + 40;
    *((_QWORD *)v105 + 3) = v105 + 40;
    *((_QWORD *)v105 + 7) = 0LL;
    v108 = (char *)*((_QWORD *)v105 + 3);
    v109 = (v108 - (v105 + 40)) >> 4;
    if ( v109 )
    {
      v108 -= 16 * v109;
      *((_QWORD *)v105 + 3) = v108;
    }
    v110 = *((_QWORD *)v105 + 4);
    a3 = (v108 - v107) >> 4;
    v10 = (__int64)(v105 + 40);
    v201 = (struct tagRECT)v199;
    if ( (v110 - (__int64)v108) >> 4 )
    {
LABEL_193:
      v196 = 0LL;
      v111 = (__int64)&v108[-v10] >> 4;
      *((_QWORD *)&v195 + 1) = 1LL;
      v112 = v111 - a3;
      v203 = 0LL;
      *(_QWORD *)&v195 = v10 + 16 * v111;
      if ( !(_QWORD)v195 )
      {
        goto LABEL_194;
      }
      v203 = (struct D2D_VECTOR_2F)1LL;
      v130 = ((__int64)&v108[-v10] >> 4) - a3;
      if ( v112 > 1 )
      {
        v130 = 1LL;
      }
      v131 = 16 * v130;
      v132 = &v108[-v131];
      v196 = 1LL;
      if ( v108 == &v108[-v131] )
      {
LABEL_224:
        if ( v112 <= 1 )
        {
LABEL_231:
          *((_QWORD *)v105 + 3) += 16LL;
          v133 = v194[0];
          *(struct tagRECT *)(v10 + 16 * a3) = v201;
          *v133 = (struct CShape *)v105;
          return v11;
        }
        if ( !v111 || v10 && v111 >= 0 )
        {
          if ( (__int64)(16 * v111 - 16 * a3 - 16) >> 4 > 0 )
          {
            if ( v111 >= (unsigned __int64)((__int64)(16 * v111 - 16 * a3 - 16) >> 4) )
            {
              goto LABEL_230;
            }
          }
          else if ( (__int64)(16 * v111 - 16 * a3 - 16) >> 4 >= 0 )
          {
LABEL_230:
            memmove_0(
              (void *)(16 * v111 + v10 - (16 * v111 - 16 * a3 - 16)),
              (const void *)(v10 + 16 * a3),
              16 * v111 - 16 * a3 - 16);
            goto LABEL_231;
          }
        }
      }
      else
      {
        v173 = *((_QWORD *)&v195 + 1);
        v174 = (_OWORD *)(v195 + 16);
        v175 = v196;
        while ( 1 )
        {
          v108 -= 16;
          if ( !v175 )
          {
            break;
          }
          --v175;
          --v174;
          if ( v175 >= v173 )
          {
            break;
          }
          *v174 = *(_OWORD *)v108;
          if ( v108 == v132 )
          {
            goto LABEL_224;
          }
        }
      }
LABEL_194:
      _invalid_parameter_noinfo_noreturn();
    }
    if ( a3 + 1 >= a3 )
    {
      v165 = detail::liberal_expansion_policy::expand(
               (detail::liberal_expansion_policy *)((v110 - (__int64)v107) >> 4),
               (v110 - (__int64)v107) >> 4,
               a3 + 1);
      v166 = operator new[](saturated_mul(v165, 0x10uLL));
      v167 = *((_QWORD *)v105 + 3);
      v168 = (const void *)*((_QWORD *)v105 + 2);
      *(_QWORD *)&v195 = v166;
      v169 = v166;
      *((_QWORD *)&v195 + 1) = a3;
      v196 = 0LL;
      *(_OWORD *)&v202[0].x = v195;
      v203 = 0LL;
      std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
        (__int64)&v195,
        v168,
        v167,
        v202);
      v170 = (char *)*((_QWORD *)v105 + 2);
      *((_QWORD *)v105 + 2) = v169;
      if ( v170 == v107 )
      {
        v170 = 0LL;
      }
      operator delete(v170);
      v10 = *((_QWORD *)v105 + 2);
      v108 = (char *)(v10 + 16 * a3);
      *((_QWORD *)v105 + 3) = v108;
      *((_QWORD *)v105 + 4) = v10 + 16 * v165;
      goto LABEL_193;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_268;
  }
  if ( right <= left
    || *(float *)&v85 <= *(float *)&v83
    || left >= v199.left && *(float *)&v83 >= v199.top && v199.right >= right && v199.bottom >= *(float *)&v85
    || IsEmpty(&v200) )
  {
    v55 = CShape::CopyShape((CShape *)v10, 0LL, v7);
    v11 = v55;
    if ( v55 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x2D4u, 0LL);
    }
  }
  else
  {
    if ( !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::DoesContain(&v200.left, &v199.left)
      && !IsEmpty(&v199) )
    {
      if ( !CanCombineToRegion(v10, v183, a3, (CMILMatrix *)a4) )
      {
        return v11;
      }
      v210 = (FastRegion::CRegion *)v211;
      v211[0] = 0;
      v184 = (const struct tagRECT *)PixelAlign((int *)v194, (unsigned int *)&v199, v6);
      CRegion::AddRectangle(&v210, v184);
      v185 = (const struct tagRECT *)PixelAlign((int *)v194, (unsigned int *)&v200, v6);
      CRegion::AddRectangle(&v210, v185);
      v186 = (char *)MIDL_user_allocate(0x60uLL);
      v187 = v186;
      if ( v186 )
      {
        memset_0(v186 + 24, 0, 0x40uLL);
        *((_QWORD *)v187 + 1) = 0LL;
        *(_QWORD *)v187 = &CRegionShape::`vftable';
        *((_QWORD *)v187 + 2) = v187 + 24;
        *((_DWORD *)v187 + 6) = 0;
        *((_QWORD *)v187 + 11) = 0LL;
      }
      else
      {
        v187 = 0LL;
      }
      std::unique_ptr<CRegionShape>::reset((CRegionShape **)&v201, (CRegionShape *)v187);
      v188 = *(struct CShape **)&v201.left;
      if ( !*(_QWORD *)&v201.left )
      {
        v11 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2E7u, 0LL);
        FastRegion::CRegion::FreeMemory(&v210);
        return v11;
      }
      CRegionShape::BuildFromCRegion(*(FastRegion::CRegion ***)&v201.left, &v210);
      v98 = &v210;
      *v7 = v188;
      goto LABEL_173;
    }
    v189 = CShape::CopyShape((CShape *)a3, (const struct CMILMatrix *)a4, v7);
    v11 = v189;
    if ( v189 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v189, 0x2D8u, 0LL);
    }
  }
  return v11;
}
