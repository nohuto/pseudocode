/*
 * XREFs of ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 * Callers:
 *     ?AddNewContent@CComposeTop@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?AddPrimitiveClip@CCpuClip@@QEAAJPEBVCShape@@PEBVCMILMatrix@@@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?FlattenToLineSegments@CRegionShape@@UEBAJMPEAPEAVCShape@@@Z
 *     ?FlattenToLineSegments@CRoundedRectangleShape@@UEBAJMPEAPEAVCShape@@@Z
 *     ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 *     ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?HitTest@CCompositionSurfaceBitmap@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$uninitialized_move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0CComplexShape@@QEAA@PEAUID2D1Geometry@@@Z
 *     ??0CPolygonShape@@QEAA@PEAUID2D1Geometry@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UtagCOMPOSITION_TARGET_ID_AND_STATS@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UtagCOMPOSITION_TARGET_ID_AND_STATS@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_ECRegionShape@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@QEBAPEAUD2D_RECT_F@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?_Verify_offset@?$checked_array_iterator@PEAD@stdext@@QEBAX_J@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAPEAX_K@Z
 *     ?BuildFromCRegion@CRegionShape@@QEAAXAEBVCRegion@@@Z
 *     ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInteractionContextWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?Is2DAxisAlignedIntegerPreserving@CMILMatrix@@QEBA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetEmpty@CRegionShape@@QEAAXXZ
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CShape::CopyShape(CShape *this, const struct CMILMatrix *a2, struct CShape **a3)
{
  double v3; // xmm2_8
  _QWORD *v4; // r12
  CMILMatrix *v6; // rbx
  FastRegion::CRegion **v7; // r14
  int v8; // eax
  _DWORD *v9; // rdi
  int v10; // ecx
  HANDLE v11; // rax
  CShape *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r8
  gsl::details *v17; // rcx
  unsigned __int64 v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rdi
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  __int64 *v25; // rax
  struct CShape *v26; // rdi
  FastRegion::CRegion *v27; // rdx
  unsigned int v28; // r13d
  char v30; // dl
  char v31; // al
  char v32; // cl
  unsigned __int32 v33; // xmm7_4
  float v34; // xmm6_4
  float v35; // xmm9_4
  char v36; // di
  char v37; // al
  _DWORD *v38; // rsi
  int v39; // ecx
  struct CShape *v40; // rdi
  HANDLE v41; // rax
  FastRegion::CRegion *v42; // rcx
  _OWORD *v43; // r14
  _BYTE *v44; // rdi
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rsi
  SIZE_T v47; // r9
  SIZE_T v48; // rax
  void *v49; // rdi
  void *v50; // rcx
  bool v51; // zf
  unsigned __int64 v52; // r12
  unsigned __int64 v53; // rax
  _BYTE *v54; // rsi
  char *v55; // xmm6_8
  signed __int64 v56; // rdi
  void *v57; // rdi
  const void *v58; // rsi
  unsigned int v59; // esi
  char *v60; // r10
  const struct D2D_RECT_F *v61; // rdi
  __m128 x_low; // xmm3
  __m128 v63; // xmm6
  float y; // xmm5_4
  float v65; // xmm4_4
  __m128 v66; // xmm3
  __m128 v67; // xmm3
  __int64 v68; // rax
  __m128 v69; // xmm3
  __m128 v70; // xmm3
  __int64 v71; // rdx
  _DWORD *Value; // rdi
  int v73; // ecx
  HANDLE v74; // rax
  __int64 v75; // rdx
  unsigned __int64 v76; // rdi
  __int64 v77; // r8
  __int64 v78; // r8
  detail::liberal_expansion_policy *v79; // rcx
  unsigned __int64 v80; // r13
  __int64 v81; // rdx
  __int64 v82; // rdi
  unsigned __int64 v83; // rsi
  unsigned __int64 v84; // rax
  HANDLE v85; // rax
  struct CShape *v86; // rax
  struct CShape *v87; // rdi
  FastRegion::CRegion *v88; // rdx
  const struct CRoundedRectangleGeometryData *v89; // rcx
  struct CShape *v90; // rax
  struct CShape *v91; // rsi
  CMILMatrix *v92; // rcx
  float v93; // xmm11_4
  __int32 v94; // xmm0_4
  char v95; // al
  HANDLE ProcessHeap; // rax
  char *v97; // rax
  HANDLE v98; // rax
  CThreadContext *v99; // rax
  CThreadContext *v100; // rax
  HANDLE v101; // rax
  char *v102; // rax
  FastRegion::CRegion **v103; // rsi
  char *v104; // rdi
  unsigned __int64 v105; // rsi
  unsigned __int64 v106; // rax
  char *v107; // rsi
  __int64 v108; // rdi
  char *v109; // xmm6_8
  signed __int64 v110; // rdi
  __int64 v111; // rdi
  __int128 v112; // xmm0
  FastRegion::CRegion **v113; // xmm1_8
  _OWORD *v114; // rdi
  CMILMatrix *m; // rax
  char v116; // al
  CThreadContext *v117; // rax
  CThreadContext *v118; // rax
  char *v119; // rdi
  char *v120; // rsi
  unsigned __int64 v121; // rax
  char *v122; // rsi
  void *v123; // rdi
  char *v124; // xmm6_8
  char *v125; // rsi
  signed __int64 v126; // rdi
  __int64 v127; // rdi
  __int128 v128; // xmm0
  FastRegion::CRegion **v129; // xmm1_8
  _OWORD *v130; // rdi
  CMILMatrix *k; // rax
  _BYTE *v132; // rdi
  __int64 v133; // r8
  __int64 v134; // r8
  HANDLE v135; // rax
  CThreadContext *v136; // rax
  CThreadContext *v137; // rax
  _BYTE *v138; // rdi
  __int64 v139; // r8
  __int64 v140; // r8
  HANDLE v141; // rax
  signed __int32 v142; // eax
  unsigned __int64 v143; // rax
  float x; // xmm1_4
  float v145; // xmm0_4
  char v146; // cl
  char v147; // al
  char v148; // cl
  char v149; // cl
  char v150; // cl
  CPolygonShape *v151; // rax
  struct CShape *v152; // rax
  char *v153; // rax
  CRegionShape *v154; // rdi
  unsigned int v155; // esi
  signed __int32 v156; // eax
  unsigned __int64 v157; // rsi
  LPVOID v158; // rdi
  __int64 v159; // r8
  void *v160; // rdx
  _QWORD *v161; // rcx
  __int64 v162; // rsi
  unsigned __int64 v163; // rsi
  LPVOID v164; // rdi
  __int64 v165; // r8
  void *v166; // rdx
  _QWORD *v167; // rcx
  __int64 v168; // rsi
  CComplexShape *v169; // rax
  unsigned int v170; // [rsp+28h] [rbp-E0h]
  void *v171; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v172; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v173; // [rsp+40h] [rbp-C8h]
  void *v174[3]; // [rsp+48h] [rbp-C0h] BYREF
  FastRegion::CRegion **v175; // [rsp+60h] [rbp-A8h]
  __int128 v176; // [rsp+68h] [rbp-A0h] BYREF
  FastRegion::CRegion **i; // [rsp+78h] [rbp-90h]
  unsigned int v178; // [rsp+88h] [rbp-80h]
  __int128 v179; // [rsp+98h] [rbp-70h] BYREF
  FastRegion::CRegion **v180; // [rsp+A8h] [rbp-60h]
  CMILMatrix *v181; // [rsp+B8h] [rbp-50h]
  CShape *v182; // [rsp+C0h] [rbp-48h]
  struct ID2D1Geometry *v183; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v184; // [rsp+D0h] [rbp-38h]
  struct D2D_POINT_2F v185[2]; // [rsp+D8h] [rbp-30h] BYREF
  FastRegion::CRegion **j; // [rsp+E8h] [rbp-20h]
  int v187; // [rsp+108h] [rbp+0h]
  LPVOID lpMem; // [rsp+128h] [rbp+20h] BYREF
  _BYTE *v189; // [rsp+130h] [rbp+28h]
  char *v190; // [rsp+138h] [rbp+30h]
  _BYTE Src[160]; // [rsp+140h] [rbp+38h] BYREF
  char v192[8]; // [rsp+1E0h] [rbp+D8h] BYREF
  void *retaddr; // [rsp+290h] [rbp+188h]

  v4 = 0LL;
  v181 = a2;
  v182 = this;
  v178 = 0;
  v6 = a2;
  v183 = 0LL;
  v7 = (FastRegion::CRegion **)this;
  LODWORD(v172) = 0;
  *a3 = 0LL;
  if ( a2 )
  {
    v30 = *((_BYTE *)a2 + 64);
    v31 = (char)(v30 << 6) >> 6;
    if ( v31 == 1 )
    {
      goto LABEL_49;
    }
    if ( v31 < 0 && v31 == -2 )
    {
      goto LABEL_2;
    }
    v32 = *((_BYTE *)v6 + 65);
    if ( (char)(16 * v32) >> 6 == 1 )
    {
LABEL_49:
      v33 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
      v34 = FLOAT_61440_0;
      v35 = FLOAT_1_0;
      goto LABEL_52;
    }
    v33 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    v34 = FLOAT_61440_0;
    v35 = FLOAT_1_0;
    if ( (char)(16 * v32) >> 6 != 0xFE )
    {
      if ( (char)(4 * v32) >> 6 == 1 )
      {
        goto LABEL_52;
      }
      if ( (char)(4 * v32) >> 6 == 0xFE )
      {
        v37 = (float)(COERCE_FLOAT(*((_DWORD *)v6 + 11) & v33) * 61440.0) == 0.0;
      }
      else
      {
        if ( (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v6 + 7) & v33) * 61440.0)
                           + (float)(COERCE_FLOAT(*((_DWORD *)v6 + 3) & v33) * 61440.0))
                   + COERCE_FLOAT(*((_DWORD *)v6 + 15) & v33)) == 1.0 )
        {
          v36 = 1;
          *((_BYTE *)v6 + 65) = v32 & 0xCF ^ 0x20;
        }
        else
        {
          v36 = 0;
        }
        v37 = v36 & ((float)(COERCE_FLOAT(*((_DWORD *)v6 + 11) & v33) * 61440.0) == 0.0);
      }
      if ( !v37 || *((float *)v6 + 8) != 0.0 || *((float *)v6 + 9) != 0.0 )
      {
        goto LABEL_52;
      }
      *((_BYTE *)v6 + 65) = *((_BYTE *)v6 + 65) & 0xF3 ^ 8;
    }
    if ( (char)(16 * v30) >> 6 == 1 )
    {
      goto LABEL_52;
    }
    if ( (char)(16 * v30) >> 6 != 0xFE )
    {
      v150 = *((_BYTE *)v6 + 65);
      if ( (char)(4 * v150) >> 6 == 1 )
      {
        goto LABEL_52;
      }
      if ( (char)(4 * v150) >> 6 != 0xFE )
      {
        if ( (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v6 + 7) & v33) * 61440.0)
                           + (float)(COERCE_FLOAT(*((_DWORD *)v6 + 3) & v33) * 61440.0))
                   + COERCE_FLOAT(*((_DWORD *)v6 + 15) & v33)) != 1.0 )
        {
          goto LABEL_52;
        }
        *((_BYTE *)v6 + 65) = v150 & 0xCF ^ 0x20;
      }
      if ( *((float *)v6 + 2) != 0.0 || *((float *)v6 + 6) != 0.0 )
      {
LABEL_52:
        if ( !(*((unsigned __int8 (__fastcall **)(FastRegion::CRegion **, unsigned __int64 *))*v7 + 8))(v7, &v172) )
        {
          if ( !(*((unsigned int (__fastcall **)(FastRegion::CRegion **))*v7 + 1))(v7)
            && CMILMatrix::Is2DAxisAlignedPreserving(v6) )
          {
            v89 = (FastRegion::CRegion *)((char *)v7[2] + 16);
            v187 = 0;
            CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
              v89,
              v6,
              (struct CRoundedRectangleGeometryData *)v185);
            v90 = (struct CShape *)CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Alloc();
            v91 = v90;
            if ( !v90 )
            {
              v171 = 0LL;
              v170 = 329;
              *a3 = 0LL;
              goto LABEL_118;
            }
            *((_QWORD *)v90 + 1) = 0LL;
            *(_QWORD *)v90 = &CRoundedRectangleShape::`vftable';
            *((_QWORD *)v90 + 2) = CRoundedRectangleShape::SharedData::Create((const struct CRoundedRectangleGeometryData *)v185);
            Microsoft::WRL::ComPtr<IInteractionContextWrapper>::InternalAddRef((__int64 (__fastcall ****)(_QWORD))v91 + 2);
            *a3 = v91;
          }
          goto LABEL_23;
        }
        if ( *((char *)v6 + 64) >> 6 == 1 )
        {
          goto LABEL_106;
        }
        if ( *((char *)v6 + 64) >> 6 < 0 )
        {
LABEL_55:
          if ( !(_DWORD)v172 )
          {
            ProcessHeap = GetProcessHeap();
            v97 = (char *)HeapAlloc(ProcessHeap, 0, 0x60uLL);
            if ( !v97 )
            {
              v171 = 0LL;
              v170 = 312;
              *a3 = 0LL;
              goto LABEL_118;
            }
            *(_OWORD *)(v97 + 28) = 0LL;
            *(_OWORD *)(v97 + 44) = 0LL;
            *(_OWORD *)(v97 + 60) = 0LL;
            *(_QWORD *)(v97 + 76) = 0LL;
            *((_DWORD *)v97 + 21) = 0;
            *((_QWORD *)v97 + 1) = 0LL;
            *(_QWORD *)v97 = &CRegionShape::`vftable';
            *((_QWORD *)v97 + 2) = v97 + 24;
            *((_DWORD *)v97 + 6) = 0;
            *((_QWORD *)v97 + 11) = 0LL;
            *a3 = (struct CShape *)v97;
            goto LABEL_23;
          }
          v43 = Src;
          lpMem = Src;
          v44 = Src;
          v189 = Src;
          v190 = v192;
          v45 = (unsigned int)v172;
          if ( (unsigned int)v172 > 0xAuLL )
          {
            v46 = detail::liberal_expansion_policy::expand(
                    (detail::liberal_expansion_policy *)v192,
                    0xAuLL,
                    (unsigned int)v172);
            v48 = 16 * v46;
            if ( !is_mul_ok(v46, 0x10uLL) )
            {
              v48 = v47;
            }
            v49 = operator new[](v48);
            stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)v49, 0LL);
            v176 = *(_OWORD *)&v185[0].x;
            i = j;
            std::uninitialized_move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
              (__int64)v185,
              lpMem,
              (__int64)v189,
              &v176);
            v50 = lpMem;
            v51 = lpMem == Src;
            v174[0] = 0LL;
            lpMem = v49;
            if ( v51 )
            {
              v50 = 0LL;
            }
            operator delete(v50);
            v189 = lpMem;
            v190 = (char *)lpMem + 16 * v46;
            std::unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>::~unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>(v174);
            v44 = v189;
            v43 = lpMem;
          }
          v52 = (v44 - (_BYTE *)v43) >> 4;
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)&v43[v52], v45);
          *(_OWORD *)&v174[1] = *(_OWORD *)&v185[0].x;
          v175 = j;
          stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
            &v174[1],
            v45);
          v53 = v52;
          if ( v45 < v52 )
          {
            v53 = v45;
          }
          v176 = *(_OWORD *)&v174[1];
          v54 = &v44[-16 * v53];
          for ( i = v175;
                v44 != v54;
                *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v176) = *(_OWORD *)v44 )
          {
            v44 -= 16;
            stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v176);
          }
          if ( v52 > v45 )
          {
            stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)v43, v52);
            *(_OWORD *)&v174[1] = *(_OWORD *)&v185[0].x;
            v175 = j;
            stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
              &v174[1],
              v52);
            v55 = (char *)v174[1];
            *(_OWORD *)&v185[0].x = *(_OWORD *)&v174[1];
            j = v175;
            v56 = 16 * v52 - 16 * v45;
            stdext::checked_array_iterator<char *>::_Verify_offset((__int64)v185, -(v56 >> 4));
            memmove_0(&v55[16LL * (_QWORD)v175 - v56], v43, v56);
          }
          v57 = v43 + 1;
          v58 = v43;
          v189 += 16 * v45;
          v4 = 0LL;
          *v43 = 0LL;
          v7 = (FastRegion::CRegion **)v182;
          qmemcpy(v57, v58, 8 * ((16 * v45 - 9) >> 3));
          (*((void (__fastcall **)(FastRegion::CRegion **, LPVOID, _QWORD))*v7 + 10))(v7, lpMem, (unsigned int)v172);
          v59 = 0;
          v6 = v181;
          if ( !(_DWORD)v172 )
          {
LABEL_72:
            if ( (*((unsigned int (__fastcall **)(FastRegion::CRegion **))*v7 + 1))(v7) == 2
              && CMILMatrix::Is2DAxisAlignedIntegerPreserving(v6, v71, v3) )
            {
              v153 = (char *)MIDL_user_allocate(0x60uLL);
              v154 = (CRegionShape *)v153;
              if ( !v153 )
              {
                v28 = -2147024882;
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x11Bu, 0LL);
                detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::~vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>((__int64 *)&lpMem);
                goto LABEL_25;
              }
              *(_OWORD *)(v153 + 28) = 0LL;
              v155 = 0;
              *(_OWORD *)(v153 + 44) = 0LL;
              *(_OWORD *)(v153 + 60) = 0LL;
              *(_QWORD *)(v153 + 76) = 0LL;
              *((_DWORD *)v153 + 21) = 0;
              *((_QWORD *)v153 + 1) = 0LL;
              *(_QWORD *)v153 = &CRegionShape::`vftable';
              *((_QWORD *)v153 + 2) = v153 + 24;
              *((_DWORD *)v153 + 6) = 0;
              *((_QWORD *)v153 + 11) = 0LL;
              v185[0] = (struct D2D_POINT_2F)&v185[1];
              v185[1].x = 0.0;
              while ( v155 < (unsigned int)v172 )
              {
                CMilRectLFromD2D_RECT_F((int *)&v174[1], (__int64)lpMem + 16 * v155);
                v156 = CRegion::TryAddRectangle((FastRegion::CRegion **)v185, (const struct tagRECT *)&v174[1]);
                v178 = v156;
                v28 = v156;
                if ( v156 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v156, 0x121u, 0LL);
                  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v185);
                  detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::~vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>((__int64 *)&lpMem);
                  CRegionShape::`vector deleting destructor'(v154, 1);
                  goto LABEL_25;
                }
                ++v155;
              }
              CRegionShape::BuildFromCRegion((FastRegion::CRegion **)v154, (FastRegion::CRegion **)v185);
              *a3 = v154;
              FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v185);
            }
            else
            {
              Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
              if ( !Value )
              {
                v136 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
                if ( !v136 || (v137 = CThreadContext::CThreadContext(v136), (Value = v137) == 0LL) )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
                  ModuleFailFastForHRESULT(0x8007000E, retaddr);
                }
                TlsSetValue(CThreadContext::s_dwTlsIndex, v137);
              }
              v73 = Value[13];
              if ( v73 )
              {
                v4 = (_QWORD *)*((_QWORD *)Value + 7);
                *((_QWORD *)Value + 7) = *v4;
                Value[13] = v73 - 1;
              }
              if ( !v4 )
              {
                v74 = GetProcessHeap();
                v4 = HeapAlloc(v74, 0, 0x40uLL);
                if ( !v4 )
                {
                  v28 = -2147024882;
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x12Du, 0LL);
                  v138 = lpMem;
                  v139 = (v189 - (_BYTE *)lpMem) >> 4;
                  if ( v139 )
                  {
                    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)lpMem, v139);
                    v138 = lpMem;
                    v189 -= 16 * v140;
                  }
                  lpMem = 0LL;
                  if ( v138 != Src && v138 )
                  {
                    v141 = GetProcessHeap();
                    HeapFree(v141, 0, v138);
                  }
                  goto LABEL_25;
                }
              }
              v4[1] = 0LL;
              *v4 = &CRectanglesShape::`vftable';
              v4[2] = v4 + 5;
              v4[3] = v4 + 5;
              v4[4] = v4 + 7;
              v4[7] = 0LL;
              v75 = v4[2];
              v76 = (unsigned int)v172;
              v7 = (FastRegion::CRegion **)lpMem;
              v77 = (v4[3] - v75) >> 4;
              if ( v77 )
              {
                stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, v75, v77);
                v4[3] += -16 * v78;
              }
              v79 = (detail::liberal_expansion_policy *)v4[7];
              if ( v79 )
              {
                (*(void (__fastcall **)(detail::liberal_expansion_policy *))(*(_QWORD *)v79 + 16LL))(v79);
                v4[7] = 0LL;
              }
              v80 = v76;
              if ( !v7 && (_DWORD)v76 )
              {
LABEL_159:
                ((void (__fastcall *)(detail::liberal_expansion_policy *, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
                  v79,
                  v75);
                __debugbreak();
              }
              v81 = v4[4];
              v82 = v4[2];
              v6 = (CMILMatrix *)&v7[2 * v80];
              v83 = (v4[3] - v82) >> 4;
              v84 = (v81 - v4[3]) >> 4;
              *(_QWORD *)&v176 = v7;
              *((_QWORD *)&v176 + 1) = v6;
              i = v7;
              v173 = v83;
              if ( v84 < v80 )
              {
                if ( v83 + v80 < v83 )
                {
                  std::_Xoverflow_error((__int64)"overflow");
                  __debugbreak();
LABEL_86:
                  v85 = GetProcessHeap();
                  v86 = (struct CShape *)HeapAlloc(v85, 0, 0x18uLL);
                  v87 = v86;
                  if ( !v86 )
                  {
                    v171 = v4;
                    v170 = 243;
                    *a3 = (struct CShape *)v4;
                    goto LABEL_118;
                  }
                  *((_QWORD *)v86 + 1) = v4;
                  *(_QWORD *)v86 = &CPolygonShape::`vftable';
                  v88 = v7[2];
                  *((_QWORD *)v86 + 2) = v88;
                  if ( v88 )
                  {
                    (**(void (__fastcall ***)(FastRegion::CRegion *))v88)(v88);
                  }
                  *a3 = v87;
                  goto LABEL_23;
                }
                v157 = detail::liberal_expansion_policy::expand(v79, (v81 - v82) >> 4, v83 + v80);
                v158 = operator new[](saturated_mul(v157, 0x10uLL));
                stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)v158, v173);
                v159 = v4[3];
                v160 = (void *)v4[2];
                v179 = *(_OWORD *)&v185[0].x;
                v180 = j;
                std::uninitialized_move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
                  (__int64)v185,
                  v160,
                  v159,
                  &v179);
                v161 = (_QWORD *)v4[2];
                v4[2] = v158;
                v174[0] = 0LL;
                if ( v161 == v4 + 5 )
                {
                  v161 = 0LL;
                }
                operator delete(v161);
                v162 = v4[2] + 16 * v157;
                v4[3] = v4[2] + 16 * v173;
                v4[4] = v162;
                std::unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>::~unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>(v174);
              }
              v119 = (char *)v4[3];
              v174[0] = *((void **)v4 + 2);
              v174[1] = (void *)((v119 - (char *)v174[0]) >> 4);
              v120 = (char *)v174[1] - v173;
              v184 = (unsigned __int64)v174[1] - v173;
              stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(
                v185,
                (__int64)v174[0] + 16 * (__int64)v174[1],
                v80);
              v179 = *(_OWORD *)&v185[0].x;
              v180 = j;
              stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
                &v179,
                v80);
              v121 = (unsigned __int64)v120;
              if ( v80 < (unsigned __int64)v120 )
              {
                v121 = v80;
              }
              *(_OWORD *)&v185[0].x = v179;
              v122 = &v119[-16 * v121];
              for ( j = v180;
                    v119 != v122;
                    *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(v185) = *(_OWORD *)v119 )
              {
                v119 -= 16;
                stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(v185);
              }
              if ( v184 > v80 )
              {
                v123 = v174[1];
                stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(
                  v185,
                  (__int64)v174[0],
                  (__int64)v174[1]);
                *(_OWORD *)&v174[1] = *(_OWORD *)&v185[0].x;
                v175 = j;
                stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
                  &v174[1],
                  (__int64)v123);
                v124 = (char *)v174[1];
                v125 = (char *)v174[0] + 16 * v173;
                *(_OWORD *)&v185[0].x = *(_OWORD *)&v174[1];
                v126 = 16 * (__int64)((__int64)v123 - v80) - 16 * v173;
                j = v175;
                stdext::checked_array_iterator<char *>::_Verify_offset((__int64)v185, -(v126 >> 4));
                memmove_0(&v124[16LL * (_QWORD)v175 - v126], v125, v126);
              }
              v127 = v173;
              v128 = v176;
              v129 = i;
              v4[3] += 16 * v80;
              v179 = v128;
              v75 = *((_QWORD *)&v128 + 1);
              v79 = (detail::liberal_expansion_policy *)v128;
              v130 = (char *)v174[0] + 16 * v127;
              v180 = v129;
              for ( k = (CMILMatrix *)v129; ; k = (CMILMatrix *)((char *)k + 16) )
              {
                if ( v128 != __PAIR128__((unsigned __int64)v6, (unsigned __int64)v7) )
                {
                  goto LABEL_159;
                }
                if ( k == v6 )
                {
                  break;
                }
                if ( !(_QWORD)v128 )
                {
                  goto LABEL_159;
                }
                if ( !*((_QWORD *)&v128 + 1) )
                {
                  goto LABEL_159;
                }
                if ( (unsigned __int64)v128 > (unsigned __int64)k )
                {
                  goto LABEL_159;
                }
                if ( (unsigned __int64)k >= *((_QWORD *)&v128 + 1) )
                {
                  goto LABEL_159;
                }
                *v130 = *(_OWORD *)k;
                if ( !k )
                {
                  goto LABEL_159;
                }
                ++v130;
              }
              v6 = v181;
              v7 = (FastRegion::CRegion **)v182;
              *a3 = (struct CShape *)v4;
              v4 = 0LL;
            }
            v132 = lpMem;
            v133 = (v189 - (_BYTE *)lpMem) >> 4;
            if ( v133 )
            {
              stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)lpMem, v133);
              v132 = lpMem;
              v189 -= 16 * v134;
            }
            lpMem = 0LL;
            if ( v132 != Src && v132 )
            {
              v135 = GetProcessHeap();
              HeapFree(v135, 0, v132);
            }
            goto LABEL_23;
          }
          while ( 1 )
          {
            v60 = (char *)lpMem;
            v61 = (const struct D2D_RECT_F *)((char *)lpMem + 16 * v59);
            if ( (char)(4 * *((_BYTE *)v6 + 64)) >> 6 == 1 )
            {
              goto LABEL_95;
            }
            if ( (char)(4 * *((_BYTE *)v6 + 64)) >> 6 >= 0 )
            {
              if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v6)
                || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v6 - v35) & v33) >= 0.000081380211
                || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v6 + 5) - v35) & v33) >= 0.000081380211 )
              {
                *((_BYTE *)v6 + 64) = *((_BYTE *)v6 + 64) & 0xCF ^ 0x10;
LABEL_95:
                if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v6) )
                {
                  *(_QWORD *)&v3 = *(unsigned int *)v6;
                  x_low = (__m128)*(unsigned int *)v6;
                  v93 = *((float *)v6 + 5);
                  v63 = x_low;
                  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * v61->left) + *((float *)v6 + 12);
                  y = (float)(v93 * v61->top) + *((float *)v6 + 13);
                  v63.m128_f32[0] = (float)(v63.m128_f32[0] * v61->right) + *((float *)v6 + 12);
                  v65 = (float)(v93 * v61->bottom) + *((float *)v6 + 13);
                  if ( *(float *)&v3 <= 0.0 || v93 <= 0.0 )
                  {
                    if ( x_low.m128_f32[0] > v63.m128_f32[0] )
                    {
                      v94 = x_low.m128_i32[0];
                      x_low = v63;
                      v63.m128_i32[0] = v94;
                    }
                    if ( y > v65 )
                    {
                      y = (float)(v93 * v61->bottom) + *((float *)v6 + 13);
                      v65 = (float)(*((float *)v6 + 5) * v61->top) + *((float *)v6 + 13);
                    }
                  }
                }
                else
                {
                  CMILMatrix::Transform2DRectToPerspective(v92, v61, v185);
                  x_low = (__m128)LODWORD(v185[0].x);
                  v143 = 1LL;
                  y = v185[0].y;
                  v63.m128_i32[0] = LODWORD(v185[0].x);
                  v65 = v185[0].y;
                  do
                  {
                    x = v185[v143].x;
                    v145 = v185[v143].y;
                    x_low.m128_f32[0] = fminf(x_low.m128_f32[0], x);
                    ++v143;
                    y = fminf(y, v145);
                    v63.m128_f32[0] = fmaxf(v63.m128_f32[0], x);
                    v65 = fmaxf(v65, v145);
                  }
                  while ( v143 < 4 );
                }
                goto LABEL_71;
              }
              *((_BYTE *)v6 + 64) = *((_BYTE *)v6 + 64) & 0xCF ^ 0x30;
            }
            x_low = (__m128)*((unsigned int *)v6 + 12);
            x_low.m128_f32[0] = x_low.m128_f32[0] + v61->left;
            v63.m128_f32[0] = *((float *)v6 + 12) + v61->right;
            y = *((float *)v6 + 13) + v61->top;
            v65 = *((float *)v6 + 13) + v61->bottom;
LABEL_71:
            v66 = _mm_shuffle_ps(x_low, x_low, 225);
            v66.m128_f32[0] = y;
            v67 = _mm_shuffle_ps(v66, v66, 198);
            v68 = 2LL * v59;
            v67.m128_f32[0] = v63.m128_f32[0];
            ++v59;
            v69 = _mm_shuffle_ps(v67, v67, 39);
            v69.m128_f32[0] = v65;
            v70 = _mm_shuffle_ps(v69, v69, 57);
            *(__m128 *)&v60[8 * v68] = v70;
            *(__m128 *)&v174[1] = v70;
            if ( v59 >= (unsigned int)v172 )
            {
              goto LABEL_72;
            }
          }
        }
        v95 = *((_BYTE *)v6 + 65);
        if ( (char)(4 * v95) >> 6 != 1 )
        {
          if ( (char)(4 * v95) >> 6 < 0 )
          {
LABEL_104:
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v6 + 1) - 0.0) & v33) < 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v6 + 4) - 0.0) & v33) < 0.000081380211 )
            {
              *((_BYTE *)v6 + 64) |= 0xC0u;
              goto LABEL_55;
            }
            goto LABEL_105;
          }
          v116 = v95 & 0xCF;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v6 + 7) & v33) * v34)
                                            + (float)(COERCE_FLOAT(*((_DWORD *)v6 + 3) & v33) * v34))
                                    + COERCE_FLOAT(*((_DWORD *)v6 + 15) & v33))
                            - v35) & v33) < 0.000081380211 )
          {
            *((_BYTE *)v6 + 65) = v116 ^ 0x30;
            goto LABEL_104;
          }
          *((_BYTE *)v6 + 65) = v116 ^ 0x10;
        }
LABEL_105:
        *((_BYTE *)v6 + 64) = *((_BYTE *)v6 + 64) & 0x3F | 0x40;
LABEL_106:
        if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)v6) )
        {
          goto LABEL_23;
        }
        goto LABEL_55;
      }
      *((_BYTE *)v6 + 64) = v30 & 0xF3 ^ 8;
    }
    v146 = *((_BYTE *)v6 + 64);
    v147 = (char)(4 * v146) >> 6;
    if ( v147 == 1 )
    {
      goto LABEL_52;
    }
    if ( v147 >= 0 || v147 != -2 )
    {
      v148 = v146 >> 6;
      if ( v148 > 0 )
      {
        goto LABEL_52;
      }
      if ( v148 >= 0 || v148 != -2 )
      {
        v149 = *((_BYTE *)v6 + 65);
        if ( (char)(4 * v149) >> 6 == 1 )
        {
          goto LABEL_52;
        }
        if ( (char)(4 * v149) >> 6 != 0xFE )
        {
          if ( (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v6 + 7) & v33) * 61440.0)
                             + (float)(COERCE_FLOAT(*((_DWORD *)v6 + 3) & v33) * 61440.0))
                     + COERCE_FLOAT(*((_DWORD *)v6 + 15) & v33)) != 1.0 )
          {
            goto LABEL_52;
          }
          *((_BYTE *)v6 + 65) = v149 & 0xCF ^ 0x20;
        }
        if ( *((float *)v6 + 1) != 0.0 || *((float *)v6 + 4) != 0.0 )
        {
          goto LABEL_52;
        }
        *((_BYTE *)v6 + 64) = *((_BYTE *)v6 + 64) & 0x3F | 0x80;
      }
      if ( *(float *)v6 != 1.0 || *((float *)v6 + 5) != 1.0 )
      {
        goto LABEL_52;
      }
      *((_BYTE *)v6 + 64) = *((_BYTE *)v6 + 64) & 0xCF ^ 0x20;
    }
    if ( *((float *)v6 + 10) == 1.0
      && *((float *)v6 + 12) == 0.0
      && *((float *)v6 + 13) == 0.0
      && *((float *)v6 + 14) == 0.0 )
    {
      *((_BYTE *)v6 + 64) = *((_BYTE *)v6 + 64) & 0xFC ^ 2;
      goto LABEL_2;
    }
    goto LABEL_52;
  }
LABEL_2:
  v8 = (*((__int64 (__fastcall **)(FastRegion::CRegion **))*v7 + 1))(v7);
  if ( v8 == 1 )
  {
    v9 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !v9 )
    {
      v98 = GetProcessHeap();
      v99 = (CThreadContext *)HeapAlloc(v98, 0, 0x1C0uLL);
      if ( !v99 || (v100 = CThreadContext::CThreadContext(v99), (v9 = v100) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v100);
    }
    v10 = v9[13];
    if ( v10 )
    {
      v4 = (_QWORD *)*((_QWORD *)v9 + 7);
      *((_QWORD *)v9 + 7) = *v4;
      v9[13] = v10 - 1;
    }
    if ( !v4 )
    {
      v11 = GetProcessHeap();
      v4 = HeapAlloc(v11, 0, 0x40uLL);
      if ( !v4 )
      {
        v171 = 0LL;
        v170 = 215;
        goto LABEL_118;
      }
    }
    v12 = v182;
    v4[1] = 0LL;
    *v4 = &CRectanglesShape::`vftable';
    v4[2] = v4 + 5;
    v4[3] = v4 + 5;
    v4[4] = v4 + 7;
    v4[7] = 0LL;
    v7 = (FastRegion::CRegion **)v7[2];
    v13 = v4[2];
    v14 = (__int64)(*((_QWORD *)v12 + 3) - (_QWORD)v7) >> 4;
    v15 = (v4[3] - v13) >> 4;
    if ( v15 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, v13, v15);
      v4[3] += -16 * v16;
    }
    v17 = (gsl::details *)v4[7];
    if ( v17 )
    {
      (*(void (__fastcall **)(gsl::details *))(*(_QWORD *)v17 + 16LL))(v17);
      v4[7] = 0LL;
    }
    v18 = (unsigned int)v14;
    if ( !v7 && (_DWORD)v14 )
    {
LABEL_136:
      `gsl::details::get_terminate_handler'::`2'::handler(v17);
      __debugbreak();
    }
    v19 = v4[4];
    v20 = v4[2];
    v6 = (CMILMatrix *)&v7[2 * v18];
    v21 = (v4[3] - v20) >> 4;
    v22 = (v19 - v4[3]) >> 4;
    *(_QWORD *)&v179 = v7;
    *((_QWORD *)&v179 + 1) = v6;
    v180 = v7;
    v173 = v21;
    if ( v22 < v18 )
    {
      if ( v21 + v18 < v21 )
      {
        v8 = std::_Xoverflow_error((__int64)"overflow");
        __debugbreak();
        goto LABEL_16;
      }
      v163 = detail::liberal_expansion_policy::expand(v17, (v19 - v20) >> 4, v21 + v18);
      v164 = operator new[](saturated_mul(v163, 0x10uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)v164, v173);
      v165 = v4[3];
      v166 = (void *)v4[2];
      v176 = *(_OWORD *)&v185[0].x;
      i = j;
      std::uninitialized_move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
        (__int64)v185,
        v166,
        v165,
        &v176);
      v167 = (_QWORD *)v4[2];
      v4[2] = v164;
      v174[1] = 0LL;
      if ( v167 == v4 + 5 )
      {
        v167 = 0LL;
      }
      operator delete(v167);
      v168 = v4[2] + 16 * v163;
      v4[3] = v4[2] + 16 * v173;
      v4[4] = v168;
      std::unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>::~unique_ptr<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0],std::default_delete<detail::aligned_storage_for<tagCOMPOSITION_TARGET_ID_AND_STATS> [0]>>(&v174[1]);
    }
    v104 = (char *)v4[3];
    v174[0] = *((void **)v4 + 2);
    v184 = (v104 - (char *)v174[0]) >> 4;
    v105 = v184 - v173;
    v174[1] = (void *)(v184 - v173);
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)v174[0] + 16 * v184, v18);
    v176 = *(_OWORD *)&v185[0].x;
    i = j;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v176, v18);
    v106 = v105;
    if ( v18 < v105 )
    {
      v106 = v18;
    }
    *(_OWORD *)&v185[0].x = v176;
    v107 = &v104[-16 * v106];
    for ( j = i; v104 != v107; *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(v185) = *(_OWORD *)v104 )
    {
      v104 -= 16;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(v185);
    }
    if ( v174[1] > (void *)v18 )
    {
      v108 = v184;
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v185, (__int64)v174[0], v184);
      *(_OWORD *)&v174[1] = *(_OWORD *)&v185[0].x;
      v175 = j;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v174[1], v108);
      v109 = (char *)v174[1];
      *(_OWORD *)&v185[0].x = *(_OWORD *)&v174[1];
      v110 = 16 * (v108 - v18) - 16 * v173;
      j = v175;
      stdext::checked_array_iterator<char *>::_Verify_offset((__int64)v185, -(v110 >> 4));
      memmove_0(&v109[16LL * (_QWORD)v175 - v110], (char *)v174[0] + 16 * v173, v110);
    }
    v111 = v173;
    v112 = v179;
    v113 = v180;
    v4[3] += 16 * v18;
    v176 = v112;
    v17 = (gsl::details *)*((_QWORD *)&v112 + 1);
    v114 = (char *)v174[0] + 16 * v111;
    i = v113;
    for ( m = (CMILMatrix *)v113; ; m = (CMILMatrix *)((char *)m + 16) )
    {
      if ( v112 != __PAIR128__((unsigned __int64)v6, (unsigned __int64)v7) )
      {
        goto LABEL_136;
      }
      if ( m == v6 )
      {
        break;
      }
      if ( !(_QWORD)v112 )
      {
        goto LABEL_136;
      }
      if ( !*((_QWORD *)&v112 + 1) )
      {
        goto LABEL_136;
      }
      if ( (unsigned __int64)v112 > (unsigned __int64)m )
      {
        goto LABEL_136;
      }
      if ( (unsigned __int64)m >= *((_QWORD *)&v112 + 1) )
      {
        goto LABEL_136;
      }
      *v114 = *(_OWORD *)m;
      if ( !m )
      {
        goto LABEL_136;
      }
      ++v114;
    }
    v6 = v181;
    v7 = (FastRegion::CRegion **)v182;
    *a3 = (struct CShape *)v4;
    v4 = 0LL;
    goto LABEL_23;
  }
LABEL_16:
  if ( v8 )
  {
    v23 = v8 - 2;
    if ( !v23 )
    {
      v101 = GetProcessHeap();
      v102 = (char *)HeapAlloc(v101, 0, 0x60uLL);
      v103 = (FastRegion::CRegion **)v102;
      if ( !v102 )
      {
        v171 = v4;
        v170 = 230;
        goto LABEL_118;
      }
      *(_OWORD *)(v102 + 28) = 0LL;
      *(_OWORD *)(v102 + 44) = 0LL;
      *(_OWORD *)(v102 + 60) = 0LL;
      *(_QWORD *)(v102 + 76) = 0LL;
      *((_DWORD *)v102 + 21) = 0;
      *((_QWORD *)v102 + 1) = v4;
      *(_QWORD *)v102 = &CRegionShape::`vftable';
      *((_QWORD *)v102 + 2) = v102 + 24;
      *((_DWORD *)v102 + 6) = (_DWORD)v4;
      *((_QWORD *)v102 + 11) = v4;
      CRegionShape::SetEmpty((CRegionShape *)v102);
      CRegion::Copy(v103 + 2, v7 + 2);
      *a3 = (struct CShape *)v103;
      goto LABEL_23;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 != 2 )
      {
        goto LABEL_23;
      }
      v25 = (__int64 *)MIDL_user_allocate(0x18uLL);
      v26 = (struct CShape *)v25;
      if ( v25 )
      {
        v27 = v7[2];
        v25[1] = (__int64)v4;
        *v25 = (__int64)&CPathSegmentsShape::`vftable';
        v25[2] = (__int64)v27;
        Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef(v25 + 2);
        *a3 = v26;
        goto LABEL_23;
      }
      v171 = v4;
      v170 = 252;
LABEL_118:
      v28 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, v170, v171);
      goto LABEL_25;
    }
    goto LABEL_86;
  }
  v38 = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !v38 )
  {
    v117 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v117 || (v118 = CThreadContext::CThreadContext(v117), (v38 = v118) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, v4);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v118);
  }
  v39 = v38[17];
  v40 = (struct CShape *)v4;
  if ( v39 )
  {
    v40 = (struct CShape *)*((_QWORD *)v38 + 9);
    *((_QWORD *)v38 + 9) = *(_QWORD *)v40;
    v38[17] = v39 - 1;
  }
  if ( !v40 )
  {
    v41 = GetProcessHeap();
    v40 = (struct CShape *)HeapAlloc(v41, 0, 0x18uLL);
    if ( !v40 )
    {
      *a3 = (struct CShape *)v4;
      v171 = v4;
      v170 = 206;
      goto LABEL_118;
    }
  }
  *((_QWORD *)v40 + 1) = v4;
  *(_QWORD *)v40 = &CRoundedRectangleShape::`vftable';
  v42 = v7[2];
  *((_QWORD *)v40 + 2) = v42;
  if ( v42 )
  {
    (**(void (__fastcall ***)(FastRegion::CRegion *))v42)(v42);
  }
  *a3 = v40;
LABEL_23:
  if ( *a3 )
  {
    v28 = v178;
    goto LABEL_25;
  }
  v142 = (*((__int64 (__fastcall **)(FastRegion::CRegion **, CMILMatrix *, struct ID2D1Geometry **))*v7 + 3))(
           v7,
           v6,
           &v183);
  v28 = v142;
  if ( v142 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v142, 0x14Fu, v4);
    goto LABEL_25;
  }
  if ( (*((unsigned __int8 (__fastcall **)(FastRegion::CRegion **))*v7 + 7))(v7) )
  {
    v151 = (CPolygonShape *)MIDL_user_allocate(0x18uLL);
    if ( v151 )
    {
      v152 = CPolygonShape::CPolygonShape(v151, v183);
      goto LABEL_252;
    }
  }
  else
  {
    v169 = (CComplexShape *)MIDL_user_allocate(0x18uLL);
    if ( v169 )
    {
      v152 = CComplexShape::CComplexShape(v169, v183);
      goto LABEL_252;
    }
  }
  v152 = (struct CShape *)v4;
LABEL_252:
  *a3 = v152;
  if ( !v152 )
  {
    v171 = v4;
    v170 = 346;
    goto LABEL_118;
  }
LABEL_25:
  if ( v183 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v183 + 16LL))(v183);
  }
  return v28;
}
