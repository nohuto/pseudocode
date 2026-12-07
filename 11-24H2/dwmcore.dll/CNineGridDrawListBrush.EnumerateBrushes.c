/*
 * XREFs of ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callers:
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@Z
 *     ??$ComputeTexPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@V12@@CoordMap@@QEBAXHV?$span@$$CBM$0?0@gsl@@0AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@1M@Z
 *     ??$move@V?$move_iterator@PEAW4Type@IRenderTarget@@@std@@V?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@V?$move_iterator@PEAW4Type@IRenderTarget@@@0@0V12@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ??Y?$checked_array_iterator@PEAM@stdext@@QEAAAEAV01@_J@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?IsBoundless@CSurfaceDrawListBrush@@QEBA_NXZ
 *     ?IsOfType@CSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?push_back@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBM@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetSnapToPixelsReference@CSurfaceDrawListBrush@@QEAAXPEBUD2D_VECTOR_2F@@@Z
 *     ?Transform@D2DVectorHelper@@YA?AUD2D_VECTOR_2F@@AEBU2@AEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::operator()
 *     memmove_0
 *     sqrtf_0
 */

__int64 __fastcall CNineGridDrawListBrush::EnumerateBrushes(
        CNineGridDrawListBrush *this,
        const struct CDrawingContext *a2,
        int (*a3)(const struct CDrawListBrush *, void *),
        void *a4)
{
  float v4; // xmm11_4
  __int64 v5; // rax
  __int64 v6; // r13
  DWORD v9; // r12d
  __int64 *v10; // rcx
  __int128 v11; // xmm8
  __int64 v12; // rax
  bool (__fastcall *v13)(__int64, int); // rax
  bool v14; // al
  float v15; // xmm14_4
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int16 v18; // r14
  char v19; // r12
  _QWORD *v20; // rax
  __int64 (__fastcall *v21)(CMILRefCountImpl *); // rdx
  __int64 v22; // r8
  CSurfaceDrawListBrush *v23; // rbx
  volatile signed __int32 *v24; // rcx
  void (*v25)(void); // rax
  int v26; // et0
  __int64 v27; // rcx
  CSurfaceDrawListBrush *v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  float v35; // xmm3_4
  float v36; // xmm4_4
  float v37; // xmm2_4
  float v38; // xmm5_4
  float v39; // xmm6_4
  float v40; // xmm1_4
  __m128 v41; // xmm0
  __m128 v42; // xmm1
  __m128 v43; // xmm0
  __m128 v44; // xmm1
  __m128 v45; // xmm1
  __m128 v46; // xmm1
  __int128 v47; // xmm0
  signed __int64 v48; // rdi
  __int64 v49; // r9
  unsigned __int64 v50; // r14
  float v51; // xmm9_4
  void **v52; // rcx
  float v53; // xmm1_4
  _BYTE *v54; // rsi
  char *v55; // rdx
  int v56; // xmm13_4
  void **v57; // r10
  float v58; // xmm1_4
  float v59; // xmm9_4
  char *v60; // r8
  float v61; // xmm7_4
  char v62; // dl
  float v63; // xmm0_4
  __int64 v64; // rdx
  unsigned __int64 v65; // r9
  _DWORD *v66; // r10
  __int64 v67; // rcx
  __int64 v68; // rcx
  char *v69; // rax
  unsigned __int64 v70; // rsi
  __int64 v71; // rdx
  unsigned __int64 v72; // r9
  _DWORD *v73; // r10
  __int64 v74; // rcx
  char *v75; // rax
  float v76; // xmm11_4
  float v77; // xmm6_4
  __int64 v78; // rax
  float *v79; // rcx
  float v80; // xmm6_4
  __int64 v81; // rdi
  unsigned __int64 v82; // r8
  _DWORD *v83; // r9
  __int64 v84; // rcx
  __int64 v85; // r10
  __int64 v86; // rcx
  char *v87; // rax
  __int64 v88; // rax
  char *v89; // r8
  float v90; // xmm0_4
  void **v91; // rdx
  __int64 v92; // rsi
  unsigned __int64 v93; // rdx
  _DWORD *v94; // r9
  __int64 v95; // rcx
  __int64 v96; // r10
  char *v97; // rax
  unsigned __int64 v98; // rsi
  __int64 v99; // rdi
  unsigned __int64 v100; // rdx
  _DWORD *v101; // r9
  __int64 v102; // rcx
  __int64 v103; // r10
  char *v104; // rax
  gsl::details *v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rax
  int v108; // xmm15_4
  unsigned int v109; // esi
  float v110; // xmm9_4
  unsigned int v111; // r13d
  __int64 v112; // rdx
  float *v113; // r10
  __int64 v114; // rcx
  float *v115; // r9
  float *v116; // rdi
  float *v117; // rbx
  float v118; // xmm6_4
  float v119; // xmm7_4
  __int64 v120; // rax
  float v121; // xmm5_4
  bool v122; // zf
  float v123; // xmm12_4
  float v124; // xmm11_4
  float v125; // xmm4_4
  __int128 v126; // xmm2
  float v127; // xmm3_4
  float v128; // xmm1_4
  int v129; // eax
  int v130; // r8d
  int v131; // r8d
  int v132; // eax
  int v133; // r8d
  int v134; // r9d
  struct D2D_MATRIX_3X2_F *v135; // r9
  CSurfaceDrawListBrush *v136; // rax
  float *v137; // rcx
  __m128 v138; // xmm14
  float v139; // xmm10_4
  float v141; // xmm7_4
  float v142; // xmm11_4
  float v143; // xmm1_4
  float v144; // xmm11_4
  __m128 v145; // xmm15
  float v146; // xmm7_4
  float v147; // xmm12_4
  float v148; // xmm9_4
  float v149; // xmm5_4
  float v150; // xmm4_4
  float v151; // xmm13_4
  float v152; // xmm6_4
  float v153; // xmm10_4
  __m128 v154; // xmm15
  __m128 v155; // xmm15
  __m128 v156; // xmm15
  __m128 v157; // xmm3
  __m128 v158; // xmm3
  float v159; // xmm2_4
  float v160; // xmm11_4
  unsigned int v161; // xmm0_4
  float v162; // xmm1_4
  float v163; // xmm7_4
  struct D2D_RECT_F v164; // xmm0
  __m128 v165; // xmm3
  __m128 v166; // xmm3
  __m128 v167; // xmm3
  CSurfaceDrawListBrush *v168; // rax
  signed __int32 v169; // eax
  float v170; // xmm2_4
  float v171; // xmm3_4
  __int64 v172; // rdx
  struct D2D_RECT_F v173; // xmm0
  int v174; // r9d
  struct D2D_MATRIX_3X2_F *v175; // r9
  __int64 v176; // rax
  const struct CDrawListBrush *v177; // rcx
  signed __int32 v178; // eax
  bool v179; // cc
  float v180; // xmm0_4
  float v181; // xmm0_4
  float v182; // xmm0_4
  float v183; // xmm0_4
  float v184; // xmm6_4
  __int64 v185; // rax
  __int64 v186; // rax
  __int64 v187; // rax
  __int64 v188; // rax
  CSurfaceDrawListBrush *v189; // rcx
  signed __int64 v191; // rsi
  __int64 v192; // rax
  signed __int64 v193; // rsi
  __int64 v194; // rax
  __int64 v195; // rax
  signed __int64 v196; // rdi
  __int64 v197; // rax
  signed __int64 v198; // rdi
  __int64 v199; // rax
  bool v200; // al
  __int64 v201; // rax
  signed __int32 v202; // eax
  const struct D2D_MATRIX_3X2_F *v203; // r8
  struct D2D_VECTOR_2F v204; // xmm4_8
  __int64 v205; // rax
  unsigned __int64 v206; // rsi
  SIZE_T v207; // r11
  SIZE_T v208; // rax
  float *v209; // rbx
  float *v210; // rcx
  unsigned __int64 v211; // rax
  SIZE_T v212; // r11
  SIZE_T v213; // rax
  unsigned __int64 v214; // kr10_8
  float *v215; // rbx
  float *v216; // rcx
  unsigned __int64 v217; // rax
  SIZE_T v218; // r11
  unsigned __int64 v219; // rdi
  SIZE_T v220; // rax
  unsigned __int64 v221; // kr20_8
  char *v222; // rbx
  void *v223; // rcx
  unsigned __int64 v224; // rax
  unsigned __int64 v225; // rsi
  char *v226; // rbx
  void *v227; // rcx
  unsigned __int64 v228; // rax
  unsigned __int64 v229; // rdi
  char *v230; // rbx
  void *v231; // rcx
  __int64 v232; // [rsp+28h] [rbp-E0h]
  char v233; // [rsp+48h] [rbp-C0h]
  float v234; // [rsp+4Ch] [rbp-BCh] BYREF
  float v235; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v236; // [rsp+54h] [rbp-B4h]
  CSurfaceDrawListBrush *v237; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v238; // [rsp+60h] [rbp-A8h]
  __int128 v239; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v240; // [rsp+78h] [rbp-90h]
  float v241; // [rsp+80h] [rbp-88h]
  struct D2D_RECT_F v242; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v243[48]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v244[20]; // [rsp+C8h] [rbp-40h]
  __int64 v245; // [rsp+E8h] [rbp-20h]
  void *v246; // [rsp+F0h] [rbp-18h]
  __int128 v247; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v248; // [rsp+108h] [rbp+0h]
  __int128 v249; // [rsp+118h] [rbp+10h]
  __int128 v250; // [rsp+128h] [rbp+20h]
  int v251; // [rsp+138h] [rbp+30h]
  struct D2D_RECT_F v252; // [rsp+148h] [rbp+40h] BYREF
  int (*v253)(const struct CDrawListBrush *, void *); // [rsp+158h] [rbp+50h]
  __m128i v254; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v255[2]; // [rsp+178h] [rbp+70h] BYREF
  __int128 v256; // [rsp+188h] [rbp+80h] BYREF
  __int128 v257; // [rsp+198h] [rbp+90h]
  __int128 v258; // [rsp+1A8h] [rbp+A0h]
  __int128 v259; // [rsp+1B8h] [rbp+B0h]
  int v260; // [rsp+1C8h] [rbp+C0h]
  struct D2D_RECT_F v261; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v262; // [rsp+1E8h] [rbp+E0h]
  char *v263; // [rsp+1F8h] [rbp+F0h] BYREF
  char *v264; // [rsp+200h] [rbp+F8h]
  void **v265; // [rsp+208h] [rbp+100h]
  _BYTE v266[24]; // [rsp+210h] [rbp+108h] BYREF
  float *v267; // [rsp+228h] [rbp+120h] BYREF
  char *v268; // [rsp+230h] [rbp+128h]
  void **v269; // [rsp+238h] [rbp+130h]
  float v270; // [rsp+240h] [rbp+138h] BYREF
  _BYTE v271[20]; // [rsp+244h] [rbp+13Ch] BYREF
  float *v272; // [rsp+258h] [rbp+150h] BYREF
  _BYTE *v273; // [rsp+260h] [rbp+158h]
  void **v274; // [rsp+268h] [rbp+160h]
  _BYTE v275[24]; // [rsp+270h] [rbp+168h] BYREF
  float *v276; // [rsp+288h] [rbp+180h] BYREF
  _BYTE *v277; // [rsp+290h] [rbp+188h]
  __int64 *v278; // [rsp+298h] [rbp+190h]
  _BYTE v279[24]; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v280; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v5 = *((_QWORD *)this + 14);
  v6 = 0LL;
  v246 = a4;
  v253 = a3;
  v9 = 0;
  if ( *((_QWORD *)this + 15) == v5
    && *((_QWORD *)this + 38) == *((_QWORD *)this + 37)
    && *((_QWORD *)this + 61) == *((_QWORD *)this + 60) )
  {
    v201 = *((_QWORD *)this + 9);
    *(_OWORD *)(v201 + 8) = *(_OWORD *)((char *)this + 8);
    *(_QWORD *)(v201 + 24) = *((_QWORD *)this + 3);
    v202 = ((__int64 (__fastcall *)(_QWORD, void *))a3)(*((_QWORD *)this + 9), a4);
    v9 = v202;
    if ( v202 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v202, 0x90u, 0LL);
    }
    return v9;
  }
  v10 = (__int64 *)*((_QWORD *)this + 9);
  v237 = 0LL;
  v238 = 0LL;
  v235 = 0.0;
  v11 = 0LL;
  v12 = *v10;
  v234 = 0.0;
  v233 = 0;
  v13 = *(bool (__fastcall **)(__int64, int))(v12 + 8);
  if ( v13 == CSurfaceDrawListBrush::IsOfType )
  {
    v14 = CSurfaceDrawListBrush::IsOfType((__int64)v10, 2);
  }
  else
  {
    v14 = v13((__int64)v10, 2);
  }
  v15 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v16 = 1LL;
  if ( v14 )
  {
    v17 = *((_QWORD *)this + 9);
    v18 = *(_WORD *)(v17 + 80);
    v19 = *(_BYTE *)(v17 + 82);
    v20 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
    v23 = (CSurfaceDrawListBrush *)v20;
    if ( v20 )
    {
      v20[1] = 1065353216LL;
      *((_DWORD *)v20 + 4) = 0;
      *(_QWORD *)((char *)v20 + 20) = 1065353216LL;
      *((_DWORD *)v20 + 7) = 0;
      *((_BYTE *)v20 + 52) = 0;
      *v20 = &CSurfaceDrawListBrush::`vftable';
      v24 = *(volatile signed __int32 **)(v17 + 56);
      v20[7] = v24;
      if ( v24 )
      {
        v21 = CMILRefCountImpl::AddReference;
        v25 = *(void (**)(void))(*(_QWORD *)v24 + 8LL);
        if ( (char *)v25 == (char *)CMILRefCountImpl::AddReference )
        {
          v26 = _InterlockedAdd(v24, 1u);
          if ( (v26 < 0) ^ __OFSUB__(v25, CMILRefCountImpl::AddReference) | (v26 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v238 = __PAIR64__(LODWORD(v234), LODWORD(v235));
        }
        else
        {
          v25();
        }
      }
      v27 = *(_QWORD *)(v17 + 64);
      *((_QWORD *)v23 + 8) = v27;
      if ( v27 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
      }
      *((_BYTE *)v23 + 72) = *(_BYTE *)(v17 + 72);
      *((_WORD *)v23 + 40) = v18;
      *((_BYTE *)v23 + 82) = v19;
      *(_QWORD *)((char *)v23 + 84) = 1065353216LL;
      *(_QWORD *)((char *)v23 + 92) = 0LL;
      *(_QWORD *)((char *)v23 + 100) = 1065353216LL;
      *(_QWORD *)((char *)v23 + 108) = 0LL;
      *((_DWORD *)v23 + 29) = 1065353216;
      *((_DWORD *)v23 + 36) = 0;
      *((_BYTE *)v23 + 148) = 0;
      *(_OWORD *)((char *)v23 + 120) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
             (__int64)v21,
             v22) )
      {
        v200 = *(_QWORD *)(v17 + 64) && !*(_QWORD *)(v17 + 56);
        *((_BYTE *)v23 + 148) = v200;
      }
      v9 = 0;
    }
    else
    {
      v9 = -2147024882;
      v23 = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
    }
    v28 = v237;
    v237 = v23;
    if ( v28 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v28, 1);
      v23 = v237;
    }
    if ( (v9 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xA2u, 0LL);
      std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v237);
      return v9;
    }
    if ( !CSurfaceDrawListBrush::IsBoundless((CSurfaceDrawListBrush *)v17) )
    {
      *(_OWORD *)((char *)v23 + 120) = *(_OWORD *)(v17 + 120);
      v23 = v237;
    }
    *(_OWORD *)((char *)v23 + 8) = *(_OWORD *)((char *)this + 8);
    *((_QWORD *)v23 + 3) = *((_QWORD *)this + 3);
    if ( *((_BYTE *)this + 64) )
    {
      CSurfaceDrawListBrush::SetSnapToPixelsReference(v237, (const struct D2D_VECTOR_2F *)this + 7);
    }
    if ( *(_BYTE *)(v17 + 144) )
    {
      v29 = *((_DWORD *)a2 + 74);
      v233 = 1;
      v251 = 0;
      if ( v29 )
      {
        v30 = (unsigned int)(v29 - 1);
        v31 = *((_QWORD *)a2 + 36);
        v32 = *(_OWORD *)(68 * v30 + v31 + 16);
        v247 = *(_OWORD *)(68 * v30 + v31);
        v33 = *(_OWORD *)(68 * v30 + v31 + 32);
        v248 = v32;
        v34 = *(_OWORD *)(68 * v30 + v31 + 48);
        v251 = *(_DWORD *)(68 * v30 + v31 + 64);
      }
      else
      {
        v247 = _xmm;
        v33 = _xmm;
        v248 = _xmm;
        v34 = *(__int128 *)&_xmm.r;
        BYTE1(v251) = BYTE1(v251) & 0xC0 | 0x29;
        LOBYTE(v251) = -86;
      }
      v35 = *((float *)this + 4);
      v36 = *((float *)this + 5);
      v37 = *((float *)this + 3);
      v38 = *((float *)this + 6);
      v39 = *((float *)this + 7);
      v250 = v34;
      v40 = *((float *)this + 2);
      v249 = v33;
      *(_OWORD *)&v243[24] = 0LL;
      *(_QWORD *)&v244[12] = 0x28083F800000LL;
      v41 = (__m128)*(unsigned __int64 *)v243;
      *(_DWORD *)&v244[8] = 0;
      v41.m128_f32[0] = v40;
      *(_QWORD *)&v243[40] = 1065353216LL;
      v42 = *(__m128 *)&v243[16];
      v42.m128_f32[0] = v35;
      v43 = _mm_shuffle_ps(v41, v41, 225);
      v44 = _mm_shuffle_ps(v42, v42, 225);
      v43.m128_f32[0] = v37;
      v44.m128_f32[0] = v36;
      *(__m128 *)&v243[16] = _mm_shuffle_ps(v44, v44, 225);
      v260 = 10248;
      v257 = *(_OWORD *)&v243[16];
      v45 = *(__m128 *)v244;
      *(__m128 *)v243 = _mm_shuffle_ps(v43, v43, 225);
      v45.m128_f32[0] = v38;
      v46 = _mm_shuffle_ps(v45, v45, 225);
      v256 = *(_OWORD *)v243;
      v46.m128_f32[0] = v39;
      *(__m128 *)v244 = _mm_shuffle_ps(v46, v46, 225);
      v259 = *(_OWORD *)v244;
      v258 = *(_OWORD *)&v243[32];
      CMILMatrix::Multiply((__m128 *)&v256, (__m128 *)&v247);
      v251 = v260;
      v247 = v256;
      v248 = v257;
      v249 = v258;
      v47 = *((_OWORD *)this + 2);
      v250 = v259;
      v239 = v47;
      if ( CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&v247) )
      {
        LODWORD(v238) = sqrtf_0(
                          (float)(*(float *)&v247 * *(float *)&v247)
                        + (float)(*((float *)&v247 + 1) * *((float *)&v247 + 1)));
        HIDWORD(v238) = sqrtf_0(
                          (float)(*(float *)&v248 * *(float *)&v248)
                        + (float)(*((float *)&v248 + 1) * *((float *)&v248 + 1)));
      }
      else
      {
        *(_QWORD *)v243 = v247;
        *(_DWORD *)&v243[8] = HIDWORD(v247);
        *(_QWORD *)&v243[12] = v248;
        *(_QWORD *)&v243[24] = v250;
        *(_DWORD *)&v243[20] = HIDWORD(v248);
        *(_DWORD *)&v243[32] = HIDWORD(v250);
        Matrix3x3::Get2DScaleDimensionsWithPerspective((__int64)v243, &v235, &v234, (float *)&v239);
        v238 = __PAIR64__(LODWORD(v234), LODWORD(v235));
      }
      *((_BYTE *)v237 + 146) = 1;
    }
    v16 = 1LL;
  }
  v48 = *((_QWORD *)this + 14);
  v49 = *((_QWORD *)this + 15);
  v50 = (unsigned __int64)&v270;
  v51 = *((float *)this + 10);
  v52 = (void **)&v272;
  v53 = *((float *)this + 8);
  v54 = v266;
  v55 = v266;
  v56 = _xmm;
  v57 = (void **)&v267;
  v268 = (char *)&v270;
  v267 = &v270;
  v269 = (void **)&v272;
  v263 = v266;
  v264 = v266;
  v265 = (void **)&v267;
  v58 = fmaxf(v53, *(float *)v48);
  v59 = fminf(v51, *(float *)(((v49 - v48) & 0xFFFFFFFFFFFFFFF0uLL) + v48 - 16));
  *(_QWORD *)&v239 = v49;
  if ( (float)(v59 - v58) <= 0.00000011920929 )
  {
LABEL_55:
    v76 = *((float *)this + 11);
    v77 = *((float *)this + 9);
    v78 = (v55 - v54) >> 2;
    if ( v78 )
    {
      v55 -= 4 * v78;
      v264 = v55;
    }
    v79 = (float *)*((_QWORD *)this + 37);
    v80 = fmaxf(v77, *v79);
    v4 = fminf(v76, *(float *)((char *)v79 + ((*((_QWORD *)this + 38) - (_QWORD)v79) & 0xFFFFFFFFFFFFFFF0uLL) - 16));
    if ( (float)(v4 - v80) <= 0.00000011920929 )
    {
      goto LABEL_90;
    }
    v50 = (v55 - v54) >> 2;
    v61 = v80 + 0.00000011920929;
    v59 = v4 - 0.00000011920929;
    if ( !(((char *)v57 - v55) >> 2) )
    {
      if ( v50 + 1 < v50 )
      {
        goto LABEL_215;
      }
      v217 = detail::liberal_expansion_policy::expand(
               (detail::liberal_expansion_policy *)v79,
               ((char *)v57 - v54) >> 2,
               v50 + 1);
      v219 = v217;
      v221 = v217;
      v220 = 4 * v217;
      if ( !is_mul_ok(v221, 4uLL) )
      {
        v220 = v218;
      }
      *(_QWORD *)&v261.left = operator new[](v220);
      v222 = *(char **)&v261.left;
      *(_QWORD *)&v261.right = v50;
      v262 = 0LL;
      *(struct D2D_RECT_F *)v243 = v261;
      *(_QWORD *)&v243[16] = 0LL;
      std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
        (__int64)&v261,
        v263,
        (__int64)v264,
        v243,
        v232);
      v223 = v263;
      v122 = v263 == v266;
      *(_QWORD *)&v239 = 0LL;
      v263 = v222;
      if ( v122 )
      {
        v223 = 0LL;
      }
      operator delete(v223);
      v264 = &v263[4 * v50];
      v265 = (void **)&v263[4 * v219];
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v239);
      v55 = v264;
      v54 = v263;
    }
    v81 = (v55 - v54) >> 2;
    v82 = v81 - v50;
    v83 = &v54[4 * v81];
    if ( v83 )
    {
      v84 = ((v55 - v54) >> 2) - v50;
      if ( v82 > 1 )
      {
        v84 = 1LL;
      }
      v85 = 1LL;
      v86 = 4 * v84;
      v87 = &v55[-v86];
      if ( v55 != &v55[-v86] )
      {
        do
        {
          v55 -= 4;
          if ( !v85 )
          {
            goto LABEL_38;
          }
          if ( --v85 )
          {
            goto LABEL_38;
          }
          v86 = *(unsigned int *)v55;
          *v83 = v86;
        }
        while ( v55 != v87 );
        v55 = v264;
      }
      if ( v82 > 1 )
      {
        *(_QWORD *)&v239 = v54;
        *((_QWORD *)&v239 + 1) = v81;
        v240 = 0LL;
        stdext::checked_array_iterator<float *>::operator+=(&v239, v81);
        *(_OWORD *)v243 = v239;
        *(_QWORD *)&v243[16] = v240;
        v196 = 4 * v81 - 4 * v50 - 4;
        v197 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
                 v243,
                 -(v196 >> 2));
        memmove_0((void *)(v197 - v196), &v54[4 * v50], v196);
        v55 = v264;
      }
      v264 = v55 + 4;
      LOBYTE(v86) = 0;
      *(float *)&v54[4 * v50] = v80;
      v88 = *((_QWORD *)this + 38);
      v48 = *((_QWORD *)this + 37);
      v89 = v264;
      v50 = (unsigned __int64)v263;
      v245 = v88;
      goto LABEL_66;
    }
    goto LABEL_38;
  }
  v270 = v58;
  v60 = v271;
  v268 = v271;
  v61 = v59 - 0.00000011920929;
  v62 = 0;
  while ( 1 )
  {
    if ( v48 == v49 )
    {
LABEL_47:
      v70 = (__int64)&v60[-v50] >> 2;
      if ( ((char *)v52 - v60) >> 2 )
      {
        v6 = 0LL;
      }
      else
      {
        if ( v70 + 1 < v70 )
        {
          goto LABEL_215;
        }
        v211 = detail::liberal_expansion_policy::expand(
                 (detail::liberal_expansion_policy *)((__int64)((__int64)v52 - v50) >> 2),
                 (__int64)((__int64)v52 - v50) >> 2,
                 v70 + 1);
        v48 = v211;
        v214 = v211;
        v213 = 4 * v211;
        if ( !is_mul_ok(v214, 4uLL) )
        {
          v213 = v212;
        }
        *(_QWORD *)&v261.left = operator new[](v213);
        v6 = 0LL;
        *(_QWORD *)&v261.right = v70;
        v215 = *(float **)&v261.left;
        v262 = 0LL;
        *(struct D2D_RECT_F *)v243 = v261;
        *(_QWORD *)&v243[16] = 0LL;
        std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
          (__int64)&v261,
          v267,
          (__int64)v268,
          v243,
          v232);
        v216 = v267;
        v122 = v267 == &v270;
        v267 = v215;
        if ( v122 )
        {
          v216 = 0LL;
        }
        operator delete(v216);
        v50 = (unsigned __int64)v267;
        v16 = 1LL;
        v60 = (char *)&v267[v70];
        v268 = v60;
        v269 = (void **)&v267[v48];
      }
      v71 = (__int64)&v60[-v50] >> 2;
      v72 = v71 - v70;
      v73 = (_DWORD *)(4 * v71 + v50);
      if ( !v73 )
      {
        goto LABEL_38;
      }
      v74 = ((__int64)&v60[-v50] >> 2) - v70;
      if ( v72 > 1 )
      {
        v74 = 1LL;
      }
      v75 = &v60[-4 * v74];
      if ( v60 != v75 )
      {
        do
        {
          v60 -= 4;
          if ( !v16 )
          {
            goto LABEL_38;
          }
          if ( --v16 )
          {
            goto LABEL_38;
          }
          *v73 = *(_DWORD *)v60;
        }
        while ( v60 != v75 );
        v60 = v268;
      }
      if ( v72 > 1 )
      {
        if ( v71 && (!v50 || v71 < 0) )
        {
          goto LABEL_38;
        }
        *(_QWORD *)&v261.right = v71;
        v262 = v71;
        *(_QWORD *)&v261.left = v50;
        v48 = 4 * v71 - 4 * v70 - 4;
        v195 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
                 &v261,
                 -(v48 >> 2));
        memmove_0((void *)(v195 - v48), (const void *)(v50 + 4 * v70), v48);
        v60 = v268;
      }
      v268 = v60 + 4;
      *(float *)(v50 + 4 * v70) = v59;
      v50 = (unsigned __int64)v267;
      v57 = v265;
      v55 = v264;
      v54 = v263;
      goto LABEL_55;
    }
    v63 = *(float *)v48;
    if ( (float)(v58 + 0.00000011920929) >= *(float *)v48 )
    {
      goto LABEL_46;
    }
    if ( v63 >= v61 )
    {
      goto LABEL_47;
    }
    v6 = (__int64)&v60[-v50];
    if ( v60 == (char *)v50 || COERCE_FLOAT(COERCE_UNSIGNED_INT(v63 - *((float *)v60 - 1)) & _xmm) > 0.00000011920929 )
    {
      break;
    }
LABEL_44:
    if ( !v62 && *(float *)(v48 + 4) != *(float *)(v48 + 8) && (unsigned __int64)((__int64)&v60[-v50] >> 2) > 1 )
    {
      detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::push_back(
        (detail::liberal_expansion_policy *)&v267,
        (unsigned int *)v48);
      v52 = v269;
      v62 = 1;
      v60 = v268;
      v50 = (unsigned __int64)v267;
    }
LABEL_46:
    v49 = v239;
    v16 = 1LL;
    v48 += 16LL;
  }
  v6 >>= 2;
  if ( ((char *)v52 - v60) >> 2 )
  {
LABEL_37:
    v64 = (__int64)&v60[-v50] >> 2;
    v65 = v64 - v6;
    v66 = (_DWORD *)(4 * v64 + v50);
    if ( !v66 )
    {
      goto LABEL_38;
    }
    v67 = ((__int64)&v60[-v50] >> 2) - v6;
    if ( v65 > 1 )
    {
      v67 = 1LL;
    }
    v68 = 4 * v67;
    v69 = &v60[-v68];
    if ( v60 != &v60[-v68] )
    {
      do
      {
        v60 -= 4;
        if ( !v16 )
        {
          goto LABEL_38;
        }
        if ( --v16 )
        {
          goto LABEL_38;
        }
        *v66 = *(_DWORD *)v60;
      }
      while ( v60 != v69 );
      v60 = v268;
    }
    if ( v65 > 1 )
    {
      if ( v64 && (!v50 || v64 < 0) )
      {
        goto LABEL_38;
      }
      *(_QWORD *)&v261.right = v64;
      v262 = v64;
      *(_QWORD *)&v261.left = v50;
      v191 = 4 * v64 - 4 * v6 - 4;
      v192 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
               &v261,
               -(v191 >> 2));
      memmove_0((void *)(v192 - v191), (const void *)(v50 + 4 * v6), v191);
      v60 = v268;
    }
    v268 = v60 + 4;
    v62 = 0;
    *(_DWORD *)(v50 + 4 * v6) = *(_DWORD *)v48;
    v52 = v269;
    v60 = v268;
    v50 = (unsigned __int64)v267;
    goto LABEL_44;
  }
  if ( v6 + 1 >= (unsigned __int64)v6 )
  {
    v206 = detail::liberal_expansion_policy::expand(
             (detail::liberal_expansion_policy *)((__int64)((__int64)v52 - v50) >> 2),
             (__int64)((__int64)v52 - v50) >> 2,
             v6 + 1);
    v208 = 4 * v206;
    if ( !is_mul_ok(v206, 4uLL) )
    {
      v208 = v207;
    }
    *(_QWORD *)&v261.left = operator new[](v208);
    *(_QWORD *)&v261.right = v6;
    v209 = *(float **)&v261.left;
    v262 = 0LL;
    *(struct D2D_RECT_F *)v243 = v261;
    *(_QWORD *)&v243[16] = 0LL;
    std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
      (__int64)&v261,
      v267,
      (__int64)v268,
      v243,
      v232);
    v210 = v267;
    v122 = v267 == &v270;
    v267 = v209;
    if ( v122 )
    {
      v210 = 0LL;
    }
    operator delete(v210);
    v50 = (unsigned __int64)v267;
    v16 = 1LL;
    v60 = (char *)&v267[v6];
    v268 = v60;
    v269 = (void **)&v267[v206];
    goto LABEL_37;
  }
  while ( 1 )
  {
    do
    {
LABEL_215:
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_216:
      ;
    }
    while ( v6 + 1 < (unsigned __int64)v6 );
    v224 = detail::liberal_expansion_policy::expand(
             (detail::liberal_expansion_policy *)v86,
             (__int64)((__int64)v91 - v50) >> 2,
             v6 + 1);
    v225 = v224;
    *(_QWORD *)&v261.left = operator new[](saturated_mul(v224, 4uLL));
    *(_QWORD *)&v261.right = v6;
    v226 = *(char **)&v261.left;
    v262 = 0LL;
    *(struct D2D_RECT_F *)v243 = v261;
    *(_QWORD *)&v243[16] = 0LL;
    std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
      (__int64)&v261,
      v263,
      (__int64)v264,
      v243,
      v232);
    v227 = v263;
    v122 = v263 == v266;
    *(_QWORD *)&v239 = 0LL;
    v263 = v226;
    if ( v122 )
    {
      v227 = 0LL;
    }
    operator delete(v227);
    v264 = &v263[4 * v6];
    v265 = (void **)&v263[4 * v225];
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v239);
    v89 = v264;
    v50 = (unsigned __int64)v263;
LABEL_72:
    v92 = (__int64)&v89[-v50] >> 2;
    v93 = v92 - v6;
    v94 = (_DWORD *)(v50 + 4 * v92);
    if ( !v94 )
    {
      goto LABEL_38;
    }
    v95 = ((__int64)&v89[-v50] >> 2) - v6;
    v96 = 1LL;
    if ( v93 > 1 )
    {
      v95 = 1LL;
    }
    v86 = 4 * v95;
    v97 = &v89[-v86];
    if ( v89 != &v89[-v86] )
    {
      do
      {
        v89 -= 4;
        if ( !v96 )
        {
          goto LABEL_38;
        }
        if ( --v96 )
        {
          goto LABEL_38;
        }
        v86 = *(unsigned int *)v89;
        *v94 = v86;
      }
      while ( v89 != v97 );
      v89 = v264;
    }
    if ( v93 > 1 )
    {
      *(_QWORD *)&v239 = v50;
      v240 = 0LL;
      *((_QWORD *)&v239 + 1) = v92;
      stdext::checked_array_iterator<float *>::operator+=(&v239, v92);
      *(_OWORD *)v243 = v239;
      *(_QWORD *)&v243[16] = v240;
      v193 = 4 * v92 - 4 * v6 - 4;
      v194 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
               v243,
               -(v193 >> 2));
      memmove_0((void *)(v194 - v193), (const void *)(v50 + 4 * v6), v193);
      v89 = v264;
    }
    v264 = v89 + 4;
    LOBYTE(v86) = 0;
    *(_DWORD *)(v50 + 4 * v6) = *(_DWORD *)v48;
    v89 = v264;
    v50 = (unsigned __int64)v263;
    while ( 1 )
    {
      if ( !(_BYTE)v86 && *(float *)(v48 + 4) != *(float *)(v48 + 8) && (unsigned __int64)((__int64)&v89[-v50] >> 2) > 1 )
      {
        detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::push_back(
          (detail::liberal_expansion_policy *)&v263,
          (unsigned int *)v48);
        v89 = v264;
        LOBYTE(v86) = 1;
        v50 = (unsigned __int64)v263;
      }
      do
      {
        v88 = v245;
        v48 += 16LL;
LABEL_66:
        if ( v48 == v88 )
        {
          goto LABEL_82;
        }
        v90 = *(float *)v48;
      }
      while ( v61 >= *(float *)v48 );
      if ( v90 >= v59 )
      {
        break;
      }
      v6 = (__int64)&v89[-v50];
      if ( v89 == (char *)v50 || COERCE_FLOAT(COERCE_UNSIGNED_INT(v90 - *((float *)v89 - 1)) & _xmm) > 0.00000011920929 )
      {
        v91 = v265;
        v6 >>= 2;
        if ( ((char *)v265 - v89) >> 2 )
        {
          goto LABEL_72;
        }
        goto LABEL_216;
      }
    }
LABEL_82:
    v98 = (__int64)&v89[-v50] >> 2;
    if ( ((char *)v265 - v89) >> 2 )
    {
      break;
    }
    if ( v98 + 1 >= v98 )
    {
      v228 = detail::liberal_expansion_policy::expand(
               (detail::liberal_expansion_policy *)v86,
               (__int64)((__int64)v265 - v50) >> 2,
               v98 + 1);
      v229 = v228;
      *(_QWORD *)&v261.left = operator new[](saturated_mul(v228, 4uLL));
      *(_QWORD *)&v261.right = v98;
      v230 = *(char **)&v261.left;
      v262 = 0LL;
      *(struct D2D_RECT_F *)v243 = v261;
      *(_QWORD *)&v243[16] = 0LL;
      std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
        (__int64)&v261,
        v263,
        (__int64)v264,
        v243,
        v232);
      v231 = v263;
      v122 = v263 == v266;
      *(_QWORD *)&v239 = 0LL;
      v263 = v230;
      if ( v122 )
      {
        v231 = 0LL;
      }
      operator delete(v231);
      v264 = &v263[4 * v98];
      v265 = (void **)&v263[4 * v229];
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v239);
      v89 = v264;
      v50 = (unsigned __int64)v263;
      break;
    }
  }
  v99 = (__int64)&v89[-v50] >> 2;
  v100 = v99 - v98;
  v101 = (_DWORD *)(v50 + 4 * v99);
  if ( !v101 )
  {
LABEL_38:
    _invalid_parameter_noinfo_noreturn();
  }
  v102 = ((__int64)&v89[-v50] >> 2) - v98;
  v103 = 1LL;
  if ( v100 > 1 )
  {
    v102 = 1LL;
  }
  v104 = &v89[-4 * v102];
  if ( v89 != v104 )
  {
    do
    {
      v89 -= 4;
      if ( !v103 )
      {
        goto LABEL_38;
      }
      if ( --v103 )
      {
        goto LABEL_38;
      }
      *v101 = *(_DWORD *)v89;
    }
    while ( v89 != v104 );
    v89 = v264;
  }
  if ( v100 > 1 )
  {
    *(_QWORD *)&v239 = v50;
    *((_QWORD *)&v239 + 1) = v99;
    v240 = 0LL;
    stdext::checked_array_iterator<float *>::operator+=(&v239, v99);
    *(_OWORD *)v243 = v239;
    *(_QWORD *)&v243[16] = v240;
    v198 = 4 * v99 - 4 * v98 - 4;
    v199 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
             v243,
             -(v198 >> 2));
    memmove_0((void *)(v199 - v198), (const void *)(v50 + 4 * v98), v198);
    v89 = v264;
  }
  v264 = v89 + 4;
  *(float *)(v50 + 4 * v98) = v4;
  v50 = (unsigned __int64)v267;
  v55 = v264;
  v54 = v263;
LABEL_90:
  v276 = (float *)v279;
  v105 = (CNineGridDrawListBrush *)((char *)this + 112);
  v106 = (v55 - v54) >> 2;
  v277 = v279;
  v278 = &v280;
  v272 = (float *)v275;
  v273 = v275;
  v274 = (void **)&v276;
  if ( v106 == -1
    || !v54 && v106
    || (v254.m128i_i64[0] = v106, (v254.m128i_i64[1] = (__int64)v54) == 0) && v106
    || (v107 = (__int64)&v268[-v50] >> 2, v107 == -1)
    || !v50 && v107
    || (v255[0] = (__int64)&v268[-v50] >> 2, (v255[1] = v50) == 0LL) && v107 )
  {
    `gsl::details::get_terminate_handler'::`2'::handler(v105);
    __debugbreak();
  }
  CoordMap::ComputeTexPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>,detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
    v105,
    v106,
    (unsigned int *)v255,
    &v254,
    (detail::liberal_expansion_policy *)&v276,
    (detail::liberal_expansion_policy *)&v272,
    0.00000011920929);
  v108 = _xmm;
  v109 = 1;
  v110 = FLOAT_0_5;
  v111 = 1;
  v112 = (__int64)v268;
  v113 = v267;
  v114 = (__int64)v264;
  v115 = (float *)v263;
  v116 = v276;
  v117 = v272;
  v118 = FLOAT_0_0000011920929;
  while ( 1 )
  {
    if ( v111 >= (unsigned __int64)((v114 - (__int64)v115) >> 2) )
    {
      v185 = (v273 - (_BYTE *)v117) >> 2;
      if ( v185 )
      {
        v273 -= 4 * v185;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v272);
      v186 = (v277 - (_BYTE *)v276) >> 2;
      if ( v186 )
      {
        v277 -= 4 * v186;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v276);
      v187 = (v264 - v263) >> 2;
      if ( v187 )
      {
        v264 -= 4 * v187;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v263);
      v188 = (v268 - (char *)v267) >> 2;
      if ( v188 )
      {
        v268 -= 4 * v188;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v267);
      v189 = v237;
      if ( v237 )
      {
        goto LABEL_182;
      }
      return v9;
    }
    if ( v118 < COERCE_FLOAT(COERCE_UNSIGNED_INT(v115[v111 - 1] - v115[v111]) & v56) )
    {
      break;
    }
LABEL_153:
    ++v111;
  }
  while ( 2 )
  {
    if ( v109 >= (unsigned __int64)((v112 - (__int64)v113) >> 2) )
    {
      v109 = 1;
      goto LABEL_153;
    }
    v119 = v113[v109];
    v120 = v109 - 1;
    v121 = v113[v120];
    if ( v118 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(v121 - v119) & v56) )
    {
      goto LABEL_128;
    }
    v122 = *((_BYTE *)this + 569) == 0;
    v123 = v115[v111 - 1];
    v117 = v272;
    v124 = v115[v111];
    v125 = v116[v120];
    v126 = LODWORD(v116[v109]);
    v127 = v272[v111 - 1];
    v128 = v272[v111];
    v113 = v267;
    v242.top = v127;
    v242.bottom = v128;
    v252.left = v121;
    v252.top = v123;
    v252.right = v119;
    v252.bottom = v124;
    v242.left = v125;
    LODWORD(v242.right) = v126;
    if ( !v122
      && (float)(*((float *)this + 138) - v121) <= v118
      && (float)(*((float *)this + 139) - v123) <= v118
      && (float)(v119 - *((float *)this + 140)) <= v118
      && (float)(v124 - *((float *)this + 141)) <= v118 )
    {
      goto LABEL_128;
    }
    if ( v109 == 1 )
    {
      v129 = *((_DWORD *)this + 12) & 0x3000000;
    }
    else
    {
      v129 = 0;
    }
    if ( v111 == 1 )
    {
      v130 = *((_DWORD *)this + 12) & 3;
    }
    else
    {
      v130 = 0;
    }
    v131 = v129 | v130;
    if ( v109 == ((v112 - (__int64)v267) >> 2) - 1 )
    {
      v132 = *((_DWORD *)this + 12) & 0x300;
    }
    else
    {
      v132 = 0;
    }
    v133 = v132 | v131;
    if ( v111 == ((v114 - (__int64)v115) >> 2) - 1 )
    {
      v134 = *((_DWORD *)this + 12) & 0x30000;
    }
    else
    {
      v134 = 0;
    }
    v135 = (struct D2D_MATRIX_3X2_F *)(v133 | (unsigned int)v134);
    if ( *((_BYTE *)this + 569) && (_DWORD)v135 != 50529027 )
    {
      v184 = *((float *)this + 139);
      if ( v123 >= v184 && *((float *)this + 141) >= v124 )
      {
        if ( v121 == *((float *)this + 140) )
        {
          v135 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v135 | 0x3000000);
        }
        if ( v119 == *((float *)this + 138) )
        {
          v135 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v135 | 0x300);
        }
      }
      if ( v121 >= *((float *)this + 138) && *((float *)this + 140) >= v119 )
      {
        if ( v123 == *((float *)this + 141) )
        {
          v135 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v135 | 3);
        }
        if ( v124 == v184 )
        {
          v135 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v135 | 0x30000);
        }
      }
    }
    v136 = v237;
    if ( !v237 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v125 - *(float *)&v126) & v56) <= 0.0009765625 )
      {
        v170 = (float)(*(float *)&v126 + v125) * v110;
        v242.left = v170 - 0.00048828125;
        v242.right = v170 + 0.00048828125;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v127 - v128) & v56) <= 0.0009765625 )
      {
        v171 = (float)(v127 + v128) * v110;
        v242.top = v171 - 0.00048828125;
        v242.bottom = v171 + 0.00048828125;
      }
      v262 = 0LL;
      v261 = 0LL;
      D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v242, &v252, &v261, v135);
      v172 = *((_QWORD *)this + 9);
      v173 = v242;
      *(_BYTE *)(v172 + 52) = 1;
      *(struct D2D_RECT_F *)(v172 + 32) = v173;
      *(_DWORD *)(v172 + 48) = v174;
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)v243,
        (const struct D2D1::Matrix3x2F *)&v261,
        (CNineGridDrawListBrush *)((char *)this + 8));
      v176 = *((_QWORD *)this + 9);
      *(_QWORD *)&v173.left = *(_QWORD *)&v243[16];
      *(_OWORD *)(v176 + 8) = *(_OWORD *)v243;
      *(_QWORD *)(v176 + 24) = *(_QWORD *)&v173.left;
      if ( *((_BYTE *)this + 64) )
      {
        v262 = 0LL;
        v261 = 0LL;
        D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v252, &v242, &v261, v175);
        v204 = D2DVectorHelper::Transform(
                 (CNineGridDrawListBrush *)((char *)this + 56),
                 (const struct D2D_VECTOR_2F *)&v261,
                 v203);
        v205 = *((_QWORD *)this + 9);
        *(_BYTE *)(v205 + 64) = 1;
        *(struct D2D_VECTOR_2F *)(v205 + 56) = v204;
      }
      v177 = (const struct CDrawListBrush *)*((_QWORD *)this + 9);
      if ( (char *)v253 == (char *)lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_ )
      {
        v178 = lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_(v177, (unsigned int *)v246);
      }
      else
      {
        v178 = ((__int64 (__fastcall *)(const struct CDrawListBrush *, void *))v253)(v177, v246);
      }
      v9 = v178;
      if ( v178 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v178, 0x1BFu, 0LL);
        goto LABEL_193;
      }
LABEL_127:
      v112 = (__int64)v268;
      v113 = v267;
      v114 = (__int64)v264;
      v115 = (float *)v263;
      v116 = v276;
      v117 = v272;
LABEL_128:
      v118 = FLOAT_0_0000011920929;
      ++v109;
      continue;
    }
    break;
  }
  v137 = (float *)*((_QWORD *)this + 9);
  if ( v233 )
  {
    if ( (float)(*(float *)&v126 - v125) > v110 )
    {
      v242.left = v125;
      LODWORD(v242.right) = v126;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(v119 - v121) / (float)(*(float *)&v126 - v125)) * *(float *)&v238)
                        - v15) & v56) >= 0.000081380211 )
      {
        v179 = v125 <= v137[8];
        v242.left = v125;
        LODWORD(v242.right) = v126;
        if ( v179 )
        {
          v182 = *(float *)&v11;
        }
        else
        {
          v182 = v110;
        }
        v125 = v182 + v125;
        if ( v137[10] <= *(float *)&v126 )
        {
          v183 = *(float *)&v11;
        }
        else
        {
          v183 = v110;
        }
        *(float *)&v126 = *(float *)&v126 - v183;
      }
    }
    if ( (float)(v128 - v127) > v110 )
    {
      v242.top = v127;
      v242.bottom = v128;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)((float)(v124 - v123) / (float)(v128 - v127))
                                                  * *((float *)&v238 + 1)) - v15) & v56) >= 0.000081380211 )
      {
        v179 = v127 <= v137[9];
        v242.top = v127;
        v242.bottom = v128;
        if ( v179 )
        {
          v180 = *(float *)&v11;
        }
        else
        {
          v180 = v110;
        }
        v127 = v180 + v127;
        if ( v137[11] <= v128 )
        {
          v181 = *(float *)&v11;
        }
        else
        {
          v181 = v110;
        }
        v128 = v128 - v181;
      }
    }
  }
  LODWORD(v235) = v11;
  v138 = (__m128)v11;
  v241 = *(float *)&v11;
  v139 = *(float *)&v11;
  v236 = v11;
  LODWORD(v234) = v11;
  LODWORD(v239) = v11;
  LODWORD(v245) = v11;
  if ( v121 == v125 && v123 == v127 && v119 == *(float *)&v126 && v124 == v128 )
  {
    v139 = *(float *)&v11;
    LODWORD(v235) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v138 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    LODWORD(v234) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v241 = *(float *)&v11;
    v236 = v11;
    LODWORD(v239) = v11;
    LODWORD(v245) = v11;
  }
  else
  {
    v141 = v119 - v121;
    v142 = v124 - v123;
    if ( v141 != *(float *)&v11 || v142 != *(float *)&v11 )
    {
      *(float *)&v126 = (float)(*(float *)&v126 - v125) / v141;
      v143 = (float)(v128 - v127) / v142;
      v138 = (__m128)v126;
      v138.m128_f32[0] = *(float *)&v126 + *(float *)&v11;
      v139 = (float)(v143 * *(float *)&v11) + *(float *)&v11;
      *(float *)&v236 = (float)(*(float *)&v126 * *(float *)&v11) + *(float *)&v11;
      v235 = *(float *)&v126 + *(float *)&v11;
      v241 = v139;
      v234 = v143 + *(float *)&v11;
      *(float *)&v245 = (float)((float)(COERCE_FLOAT(LODWORD(v123) ^ v108) * v143)
                              + (float)(COERCE_FLOAT(LODWORD(v121) ^ v108) * *(float *)&v11))
                      + v127;
      *(float *)&v239 = (float)((float)(COERCE_FLOAT(LODWORD(v121) ^ v108) * *(float *)&v126)
                              + (float)(COERCE_FLOAT(LODWORD(v123) ^ v108) * *(float *)&v11))
                      + v125;
    }
  }
  v144 = v137[24];
  v145 = v138;
  v146 = v137[22];
  v147 = v137[21];
  v148 = v137[25];
  v149 = v137[26];
  v150 = v137[23];
  v151 = v137[27];
  v152 = v137[29];
  v145.m128_f32[0] = (float)(v138.m128_f32[0] * v147) + (float)(v139 * v144);
  v153 = v137[28];
  v145.m128_f32[0] = v145.m128_f32[0] + (float)(v151 * *(float *)&v11);
  v154 = _mm_shuffle_ps(v145, v145, 225);
  v154.m128_f32[0] = (float)((float)(v138.m128_f32[0] * v146) + (float)(v241 * v148)) + (float)(v153 * *(float *)&v11);
  v155 = _mm_shuffle_ps(v154, v154, 198);
  v235 = (float)((float)(v235 * v150) + (float)(v241 * v149)) + (float)(v152 * *(float *)&v11);
  v155.m128_f32[0] = v235;
  v156 = _mm_shuffle_ps(v155, v155, 39);
  v157 = (__m128)v236;
  v156.m128_f32[0] = (float)((float)(*(float *)&v236 * v147) + (float)(v234 * v144)) + (float)(v151 * *(float *)&v11);
  v157.m128_f32[0] = (float)((float)(*(float *)&v236 * v146) + (float)(v234 * v148)) + (float)(v153 * *(float *)&v11);
  *(__m128 *)v243 = _mm_shuffle_ps(v156, v156, 57);
  v158 = _mm_shuffle_ps(v157, v157, 225);
  v159 = *(float *)&v245 * v144;
  v160 = *(float *)&v239;
  *(float *)&v161 = (float)((float)(*(float *)&v236 * v150) + (float)(v234 * v149)) + (float)(v152 * *(float *)&v11);
  v162 = *(float *)&v239 * v146;
  v163 = *(float *)&v245;
  *(_OWORD *)((char *)v237 + 84) = *(_OWORD *)v243;
  v236 = v161;
  v158.m128_f32[0] = *(float *)&v161;
  v164 = v252;
  v165 = _mm_shuffle_ps(v158, v158, 198);
  v165.m128_f32[0] = (float)(v159 + (float)(v160 * v147)) + v151;
  v166 = _mm_shuffle_ps(v165, v165, 39);
  v166.m128_f32[0] = (float)(v162 + (float)(v163 * v148)) + v153;
  v167 = _mm_shuffle_ps(v166, v166, 57);
  *(__m128 *)((char *)v136 + 100) = v167;
  *((float *)v136 + 29) = (float)((float)(v160 * v150) + (float)(v163 * v149)) + v152;
  v168 = v237;
  *(__m128 *)&v243[16] = v167;
  *((_BYTE *)v237 + 52) = 1;
  *((struct D2D_RECT_F *)v168 + 2) = v164;
  *((_DWORD *)v168 + 12) = (_DWORD)v135;
  if ( (char *)v253 == (char *)lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_ )
  {
    v169 = lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::operator()(0LL, (__int64)v237, (__int64)v246);
  }
  else
  {
    v169 = ((__int64 (__fastcall *)(CSurfaceDrawListBrush *, void *))v253)(v237, v246);
  }
  v9 = v169;
  if ( v169 >= 0 )
  {
    v110 = FLOAT_0_5;
    v11 = 0LL;
    v56 = _xmm;
    v108 = _xmm;
    v15 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    goto LABEL_127;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v169, 0x18Eu, 0LL);
LABEL_193:
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64)&v272);
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64)&v276);
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64)&v263);
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64)&v267);
  v189 = v237;
  if ( v237 )
  {
LABEL_182:
    CSurfaceDrawListBrush::`vector deleting destructor'(v189, 1);
  }
  return v9;
}
