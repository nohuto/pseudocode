/*
 * XREFs of ?AppendCpuClipAntialiasEntry@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_NPEA_N@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UD2D_POINT_2F@@U?$default_delete@$$BY0A@UD2D_POINT_2F@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CopyTo@PrimitiveUVDesc@@QEBAXPEAU1@PEBVMatrix3x3@@@Z
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?CreateUVData@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@_KIV?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@PEAPEAVUVData@1@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GetUsedSamplersBitmask@CBrushRenderingEffect@@UEBAIXZ
 *     ?GetUsedSamplersBitmask@CCommonRenderingEffect@@UEBAIXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?resize@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     memset_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 *     PrimitiveStorage::Alloc_16_
 *     sqrtf_0
 */

__int64 __fastcall CDrawListEntryBuilder::AppendCpuClipAntialiasEntry(
        CDrawListEntryBuilder *this,
        const struct Mesh::MeshDesc *a2,
        const struct PrimitiveVertexAttributesDesc *a3,
        char a4,
        bool *a5)
{
  __int64 v5; // r10
  bool *v6; // r12
  const struct Mesh::MeshDesc *v8; // r14
  __int64 v10; // r15
  __int64 v11; // rax
  _QWORD *v12; // rsi
  float v13; // xmm4_4
  float v14; // xmm11_4
  float v15; // xmm5_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // xmm15_4
  __m128 v19; // xmm13
  float v20; // xmm10_4
  float v21; // xmm8_4
  float v22; // xmm0_4
  __m128 v23; // xmm3
  float v24; // xmm2_4
  unsigned int v25; // xmm8_4
  float v26; // xmm0_4
  __m128 v27; // xmm1
  unsigned int v28; // xmm9_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm8_4
  float v32; // xmm8_4
  CCommonRenderingEffect *v33; // rcx
  int v34; // ebx
  __int64 (*v35)(void); // rax
  int UsedSamplersBitmask; // eax
  float v37; // xmm6_4
  __int64 v38; // r11
  int v39; // xmm3_4
  unsigned __int64 v40; // rdx
  int v41; // edi
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // r10d
  __int64 v45; // rax
  __int64 v46; // rax
  float v47; // xmm5_4
  float v48; // xmm4_4
  float v49; // xmm12_4
  float *v50; // rcx
  float v51; // xmm13_4
  float v52; // xmm0_4
  float v53; // xmm13_4
  float v54; // xmm6_4
  float v55; // xmm7_4
  float v56; // xmm6_4
  float v57; // xmm1_4
  float v58; // xmm0_4
  float v59; // xmm6_4
  float v60; // xmm7_4
  __int64 *v61; // rbx
  float *v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  unsigned int v65; // r9d
  float v66; // xmm2_4
  float v67; // xmm0_4
  int *v68; // rcx
  __int64 v69; // rax
  float v70; // xmm1_4
  __int64 v71; // rcx
  float v72; // xmm0_4
  __int64 v73; // rax
  unsigned int v74; // edx
  int *v75; // rcx
  __int64 v76; // rax
  __int64 *v77; // rdi
  __int64 v78; // rax
  int v79; // ebx
  unsigned __int64 v80; // r13
  __int64 v81; // rax
  unsigned __int16 v82; // r14
  __int64 *v83; // r15
  __int64 v84; // rax
  __int64 v85; // rcx
  float v86; // xmm3_4
  __int64 v87; // r8
  __int64 v88; // rax
  float v89; // xmm9_4
  float v90; // xmm8_4
  float v91; // xmm6_4
  float v92; // xmm7_4
  float v93; // xmm1_4
  float v94; // xmm0_4
  float v95; // xmm6_4
  float v96; // xmm7_4
  __int64 *v97; // r10
  float *v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  unsigned int v101; // r9d
  float v102; // xmm2_4
  float v103; // xmm0_4
  int *v104; // rcx
  __int64 v105; // rax
  void *v106; // rbx
  void *v107; // rcx
  volatile signed __int32 *v108; // rcx
  _BYTE *v109; // rbx
  HANDLE v111; // rax
  float v112; // xmm1_4
  float v113; // xmm0_4
  __int64 v114; // rcx
  __int64 v115; // rax
  unsigned int v116; // edx
  int *v117; // rcx
  __int64 v118; // rax
  float v119; // xmm12_4
  float v120; // xmm13_4
  unsigned __int64 v121; // rdx
  __int64 v122; // rax
  float v123; // xmm6_4
  float v124; // xmm7_4
  int v125; // xmm8_4
  CMILRefCountImpl *v126; // rsi
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // rax
  float v130; // xmm4_4
  float v131; // xmm5_4
  float v132; // xmm2_4
  float v133; // xmm3_4
  float v134; // xmm6_4
  float v135; // xmm11_4
  unsigned int v136; // eax
  unsigned int v137; // eax
  __m128i v138; // xmm11
  __int64 v139; // rdx
  __int64 v140; // rax
  float v141; // xmm4_4
  float v142; // xmm5_4
  float v143; // xmm2_4
  float v144; // xmm3_4
  float v145; // xmm12_4
  float v146; // xmm6_4
  __m128i v147; // xmm6
  const struct PrimitiveVertexAttributesDesc *v148; // r13
  int v149; // edi
  CDrawListEntryBuilder *v150; // r14
  __int128 v151; // xmm0
  unsigned __int64 v152; // r9
  _QWORD *v153; // rdi
  void *v154; // rcx
  unsigned int v155; // ecx
  volatile signed __int32 *v156; // rdx
  unsigned int v157; // r12d
  __int64 v158; // r15
  char v159; // r14
  __int64 v160; // rsi
  int v161; // ebx
  float v162; // xmm0_4
  int v163; // eax
  __int64 v164; // rdx
  __int64 v165; // rdi
  unsigned __int64 v166; // rbx
  const struct PrimitiveVertexAttributesDesc *v167; // r14
  volatile signed __int32 *v169; // rcx
  signed __int32 v170; // eax
  void *v171; // rbx
  unsigned __int64 v172; // rdx
  unsigned __int64 v173; // rcx
  unsigned int i; // r9d
  __int128 v175; // xmm0
  __int64 v176; // rax
  float v177; // xmm0_4
  unsigned int v178; // ecx
  unsigned __int64 v179; // rax
  float v180; // xmm6_4
  float v181; // xmm7_4
  float v182; // xmm8_4
  float v183; // xmm9_4
  float v184; // xmm12_4
  unsigned int v185; // ecx
  unsigned __int64 v186; // rax
  float v187; // xmm4_4
  unsigned int v188; // ecx
  unsigned __int64 v189; // rax
  __int64 v190; // rdi
  char *v191; // rbx
  char v192; // si
  char *v193; // rax
  _QWORD **v194; // rcx
  void (__fastcall *v195)(_QWORD **, __int64); // rax
  _DWORD *Value; // rbx
  int v197; // ecx
  char *v198; // r14
  HANDLE ProcessHeap; // rax
  void *v200; // rcx
  volatile signed __int32 *v201; // rcx
  __int64 (__fastcall *v202)(CMILRefCountImpl *); // rax
  signed __int32 v203; // eax
  CMILRefCountImpl *v204; // r15
  __int64 v205; // rcx
  void *v206; // rax
  __int64 (__fastcall *v207)(CMILRefCountImpl *); // rax
  float v208; // eax
  signed __int32 v209; // eax
  detail::liberal_expansion_policy *v210; // rcx
  void (__fastcall *v211)(void *, __int64); // rax
  __int64 v212; // rcx
  unsigned int v213; // r8d
  unsigned __int64 v214; // rax
  float v215; // xmm0_4
  float v216; // xmm2_4
  float v217; // xmm1_4
  float v218; // xmm3_4
  float v219; // xmm2_4
  float v220; // xmm3_4
  CDrawListEntryBuilder *v221; // r13
  _QWORD *v222; // r9
  __int64 v223; // rdx
  __int64 v224; // rsi
  unsigned __int64 v225; // r15
  unsigned __int64 v226; // r8
  unsigned __int64 v227; // r12
  LPVOID v228; // rax
  __int64 v229; // rdi
  LPVOID v230; // rsi
  const void *v231; // rbx
  signed __int64 v232; // rdi
  void *v233; // rax
  _QWORD *v234; // rcx
  __int64 v235; // rdx
  unsigned __int64 v236; // r8
  _QWORD *v237; // r10
  __int64 v238; // rcx
  __int64 v239; // r11
  _QWORD *v240; // rax
  void *v241; // rbx
  void *v242; // rcx
  signed __int64 v243; // rdi
  __int64 v244; // rax
  DWORD v245; // ebx
  void (__fastcall *v246)(void *, __int64); // rax
  CThreadContext *v247; // rax
  CThreadContext *v248; // rax
  unsigned int v249; // r8d
  unsigned __int64 v250; // rdx
  unsigned __int64 v251; // rax
  float v252; // xmm2_4
  float v253; // xmm1_4
  float v254; // xmm1_4
  float v255; // xmm2_4
  float v256; // [rsp+48h] [rbp-C0h]
  float v257; // [rsp+4Ch] [rbp-BCh]
  int v258; // [rsp+50h] [rbp-B8h]
  int v259; // [rsp+50h] [rbp-B8h]
  __int128 v261; // [rsp+58h] [rbp-B0h]
  float v262; // [rsp+68h] [rbp-A0h]
  float v263; // [rsp+6Ch] [rbp-9Ch]
  float v264; // [rsp+70h] [rbp-98h]
  int v265; // [rsp+74h] [rbp-94h]
  float v266; // [rsp+78h] [rbp-90h]
  volatile signed __int32 *v267; // [rsp+80h] [rbp-88h] BYREF
  void *v268; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v269; // [rsp+90h] [rbp-78h]
  void *v270; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v271; // [rsp+A0h] [rbp-68h]
  float Y; // [rsp+A4h] [rbp-64h] BYREF
  unsigned int v273; // [rsp+A8h] [rbp-60h]
  CMILRefCountImpl *v274; // [rsp+B0h] [rbp-58h]
  const struct Mesh::MeshDesc *v275; // [rsp+B8h] [rbp-50h]
  volatile signed __int32 *v276; // [rsp+C0h] [rbp-48h]
  const struct PrimitiveVertexAttributesDesc *v277; // [rsp+C8h] [rbp-40h]
  _QWORD *v278; // [rsp+D0h] [rbp-38h]
  int v279; // [rsp+D8h] [rbp-30h]
  float v280; // [rsp+DCh] [rbp-2Ch]
  float v281; // [rsp+E0h] [rbp-28h] BYREF
  float v282; // [rsp+E4h] [rbp-24h] BYREF
  CDrawListEntryBuilder *v283; // [rsp+E8h] [rbp-20h]
  bool *v284; // [rsp+F0h] [rbp-18h]
  __int128 v285; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v286; // [rsp+108h] [rbp+0h]
  __int128 v287; // [rsp+118h] [rbp+10h] BYREF
  __int64 v288; // [rsp+138h] [rbp+30h] BYREF
  float v289; // [rsp+140h] [rbp+38h]
  __int64 v290; // [rsp+148h] [rbp+40h]
  volatile signed __int32 *v291; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v292; // [rsp+160h] [rbp+58h]
  __int64 v293; // [rsp+168h] [rbp+60h]
  __int64 v294; // [rsp+170h] [rbp+68h]
  const struct PrimitiveVertexAttributesDesc *v295; // [rsp+178h] [rbp+70h]
  _QWORD *v296; // [rsp+180h] [rbp+78h]
  CMILRefCountImpl *v297; // [rsp+188h] [rbp+80h]
  __int64 v298; // [rsp+190h] [rbp+88h]
  float v299; // [rsp+198h] [rbp+90h]
  __int64 v300; // [rsp+1A0h] [rbp+98h]
  char v301; // [rsp+1A8h] [rbp+A0h]
  bool v302; // [rsp+1A9h] [rbp+A1h]
  char v303; // [rsp+1AAh] [rbp+A2h]
  __int64 v304; // [rsp+1B8h] [rbp+B0h] BYREF
  int v305; // [rsp+1C0h] [rbp+B8h]
  int v306; // [rsp+1C4h] [rbp+BCh]
  __int64 v307; // [rsp+1C8h] [rbp+C0h] BYREF
  int v308; // [rsp+1D0h] [rbp+C8h]
  __int64 v309; // [rsp+1D4h] [rbp+CCh]
  int v310; // [rsp+1DCh] [rbp+D4h]
  __int64 v311; // [rsp+1E0h] [rbp+D8h]
  int v312; // [rsp+1E8h] [rbp+E0h]
  const struct PrimitiveVertexAttributesDesc *v313; // [rsp+1F0h] [rbp+E8h]
  unsigned __int64 v314; // [rsp+1F8h] [rbp+F0h]
  __int128 v315; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v316[5]; // [rsp+218h] [rbp+110h] BYREF
  int v317; // [rsp+244h] [rbp+13Ch]
  __int64 *v318; // [rsp+248h] [rbp+140h]
  __int64 *v319; // [rsp+250h] [rbp+148h]
  int v320; // [rsp+25Ch] [rbp+154h]
  __int64 *v321; // [rsp+260h] [rbp+158h]
  char v322[8]; // [rsp+268h] [rbp+160h] BYREF
  __int128 v323; // [rsp+270h] [rbp+168h]
  __int128 v324; // [rsp+288h] [rbp+180h] BYREF
  __int64 v325; // [rsp+298h] [rbp+190h]
  __int128 v326; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v327; // [rsp+2B8h] [rbp+1B0h]
  __int64 v328; // [rsp+2C0h] [rbp+1B8h]
  __int64 v329; // [rsp+2C8h] [rbp+1C0h]
  LPVOID v330; // [rsp+2D0h] [rbp+1C8h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+2D8h] [rbp+1D0h] BYREF
  LPVOID lpMem; // [rsp+2F8h] [rbp+1F0h] BYREF
  _BYTE *v333; // [rsp+300h] [rbp+1F8h]
  char *v334; // [rsp+308h] [rbp+200h]
  _BYTE v335[224]; // [rsp+310h] [rbp+208h] BYREF
  char v336; // [rsp+3F0h] [rbp+2E8h] BYREF
  int v337; // [rsp+3F8h] [rbp+2F0h] BYREF
  _DWORD v338[3]; // [rsp+3FCh] [rbp+2F4h] BYREF
  int v339; // [rsp+408h] [rbp+300h] BYREF
  _DWORD v340[3]; // [rsp+40Ch] [rbp+304h] BYREF
  int v341; // [rsp+418h] [rbp+310h] BYREF
  _DWORD v342[3]; // [rsp+41Ch] [rbp+314h] BYREF
  int v343; // [rsp+428h] [rbp+320h] BYREF
  _DWORD v344[3]; // [rsp+42Ch] [rbp+324h] BYREF
  _OWORD v345[4]; // [rsp+438h] [rbp+330h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  v5 = *((_QWORD *)this + 2);
  v6 = a5;
  v8 = a2;
  v313 = a3;
  v10 = *(_QWORD *)(v5 + 8);
  v275 = a2;
  v283 = this;
  v284 = a5;
  v11 = *(_QWORD *)(v10 + 16);
  v290 = v10;
  if ( *(_QWORD *)(v10 + 24) == v11 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) - 432LL) + 16LL);
  }
  v13 = *(float *)(v5 + 36);
  v14 = v13;
  v15 = *(float *)(v5 + 32);
  v16 = *(float *)(v5 + 48);
  v17 = *(float *)(v5 + 52);
  v18 = v17;
  v19 = (__m128)*(unsigned int *)(v5 + 80);
  v20 = *(float *)(v5 + 84);
  v262 = v15;
  *(_QWORD *)&v287 = __PAIR64__(LODWORD(v13), LODWORD(v15));
  v264 = v13;
  v263 = v16;
  *((_QWORD *)&v287 + 1) = __PAIR64__(LODWORD(v17), LODWORD(v16));
  v257 = v19.m128_f32[0];
  v256 = v20;
  v278 = v12;
  if ( *((_BYTE *)this + 4489) )
  {
    v21 = *((float *)this + 15);
    v22 = *((float *)this + 14);
    v23 = (__m128)*((unsigned int *)this + 19);
    v24 = *((float *)this + 18);
    v14 = (float)(v21 * v17) + (float)(v22 * v13);
    *(float *)&v25 = (float)(v21 * v16) + (float)(v22 * v15);
    v26 = *((float *)this + 16);
    v18 = (float)(*((float *)this + 17) * v17) + (float)(v26 * v13);
    v262 = *(float *)&v25;
    v27 = v23;
    v264 = v14;
    *(float *)&v28 = (float)(*((float *)this + 17) * v16) + (float)(v26 * v15);
    v27.m128_f32[0] = v23.m128_f32[0] * v16;
    v23.m128_f32[0] = v23.m128_f32[0] * v17;
    v29 = v24 * v15;
    v17 = v18;
    v30 = v24 * v13;
    LODWORD(v15) = v25;
    v263 = *(float *)&v28;
    *(_QWORD *)&v287 = __PAIR64__(LODWORD(v14), v25);
    v13 = v14;
    *((_QWORD *)&v287 + 1) = __PAIR64__(LODWORD(v18), v28);
    LODWORD(v16) = v28;
    v27.m128_f32[0] = (float)(v27.m128_f32[0] + v29) + v19.m128_f32[0];
    v257 = v27.m128_f32[0];
    v19 = v27;
    v256 = (float)(v23.m128_f32[0] + v30) + v20;
  }
  v31 = sqrtf_0((float)(v13 * v13) + (float)(v15 * v15));
  v277 = 0LL;
  lpMem = v335;
  v333 = v335;
  v329 = 0LL;
  v330 = 0LL;
  v334 = &v336;
  v265 = 0;
  v32 = fmaxf(v31, sqrtf_0((float)(v17 * v17) + (float)(v16 * v16))) * *(float *)v8;
  v266 = v32;
  if ( a3 )
  {
    v33 = (CCommonRenderingEffect *)*((_QWORD *)this + 10);
    v34 = (1 << *((_QWORD *)a3 + 4)) - 1;
    v35 = *(__int64 (**)(void))(*(_QWORD *)v33 + 24LL);
    if ( (char *)v35 == (char *)CCommonRenderingEffect::GetUsedSamplersBitmask )
    {
      UsedSamplersBitmask = CCommonRenderingEffect::GetUsedSamplersBitmask(v33);
    }
    else if ( (char *)v35 == (char *)CBrushRenderingEffect::GetUsedSamplersBitmask )
    {
      UsedSamplersBitmask = CBrushRenderingEffect::GetUsedSamplersBitmask(v33);
    }
    else
    {
      UsedSamplersBitmask = v35();
    }
    v265 = v34 & UsedSamplersBitmask;
  }
  v37 = v256;
  v269 = 0LL;
  LODWORD(v38) = 0;
  v314 = _mm_unpacklo_ps(v19, (__m128)LODWORD(v256)).m128_u64[0];
  v267 = 0LL;
  v273 = 20;
  v323 = v287;
  while ( 2 )
  {
    v39 = _xmm;
    while ( 1 )
    {
      v40 = *((_QWORD *)v8 + 1);
      v41 = 0;
      v42 = (unsigned int)v38;
      if ( (unsigned int)v38 >= v40 )
      {
        goto LABEL_86;
      }
      v43 = *((_QWORD *)v8 + 4);
      v44 = v38;
      v271 = v38;
      do
      {
        v45 = 32 * v42;
        if ( *(float *)(v45 + v43) != 0.0 )
        {
          break;
        }
        if ( *(float *)(v45 + v43 + 4) != 0.0 )
        {
          break;
        }
        LODWORD(v38) = v38 + 1;
        v42 = (unsigned int)v38;
      }
      while ( (unsigned int)v38 < v40 );
      v258 = v38;
      if ( (unsigned int)v38 < v40 && !*(_BYTE *)((unsigned int)v38 + *((_QWORD *)v8 + 5)) )
      {
        break;
      }
LABEL_49:
      while ( v44 <= (unsigned int)v38 )
      {
        v78 = v44;
        if ( (unsigned __int64)v44 >= *((_QWORD *)v8 + 1) )
        {
          break;
        }
        ++v44;
        v6[v78] = 0;
      }
      v12 = v278;
      LODWORD(v38) = v38 + 1;
    }
    v46 = *((_QWORD *)v8 + 2);
    v47 = v263;
    v48 = v262;
    v49 = (float)((float)(v263 * *(float *)(v46 + 8LL * (unsigned int)v38 + 4))
                + (float)(v262 * *(float *)(v46 + 8LL * (unsigned int)v38)))
        + v19.m128_f32[0];
    v50 = (float *)(*((_QWORD *)v8 + 4) + 32LL * (unsigned int)v38);
    v51 = (float)(v18 * *(float *)(v46 + 8LL * (unsigned int)v38 + 4))
        + (float)(v14 * *(float *)(v46 + 8LL * (unsigned int)v38));
    v280 = v49;
    v52 = *v50 * v262;
    v53 = v51 + v37;
    v54 = v50[1];
    v55 = (float)(v14 * *v50) + (float)(v54 * v18);
    *(float *)&v276 = v53;
    v56 = (float)(v54 * v263) + v52;
    v57 = (float)(v55 * v55) + (float)(v56 * v56);
    if ( v57 < 0.0 )
    {
      v58 = sqrtf_0(v57);
      v48 = v262;
      v47 = v263;
      v39 = _xmm;
      v44 = v271;
      LODWORD(v38) = v258;
    }
    else
    {
      v58 = fsqrt(v57);
    }
    v59 = v56 * (float)(1.0 / v58);
    v60 = v55 * (float)(1.0 / v58);
    if ( v59 == 0.0 && v60 == 0.0 )
    {
      goto LABEL_48;
    }
    v61 = (__int64 *)*v12;
    v317 = 0;
    v318 = v61;
    v62 = (float *)v61[1];
    v316[4] = v62;
    if ( !*((_BYTE *)v62 + 25) )
    {
      v63 = 1LL;
      v343 = 0;
      v64 = 2LL;
      v344[0] = 1;
      v344[1] = 3;
      v344[2] = 2;
      if ( v60 <= 0.0 )
      {
        v63 = 0LL;
      }
      if ( v59 >= 0.0 )
      {
        v64 = 0LL;
      }
      v65 = v344[v64 - 1 + v63];
      do
      {
        v66 = v62[8];
        v67 = v62[7];
        v68 = &v343;
        if ( v66 > 0.0 )
        {
          v68 = v344;
        }
        v69 = 2LL;
        if ( v67 >= 0.0 )
        {
          v69 = 0LL;
        }
        if ( v68[v69] < v65 || v68[v69] == v65 && (float)((float)(v60 * v67) - (float)(v59 * v66)) > 0.000081380211 )
        {
          v62 = (float *)*((_QWORD *)v62 + 2);
        }
        else
        {
          v61 = (__int64 *)v62;
          v318 = (__int64 *)v62;
          v62 = *(float **)v62;
        }
      }
      while ( !*((_BYTE *)v62 + 25) );
    }
    if ( *((_BYTE *)v61 + 25) )
    {
      goto LABEL_48;
    }
    v70 = *((float *)v61 + 8);
    v71 = 1LL;
    v72 = *((float *)v61 + 7);
    v73 = 2LL;
    v341 = 0;
    v342[0] = 1;
    v342[1] = 3;
    v342[2] = 2;
    if ( v60 <= 0.0 )
    {
      v71 = 0LL;
    }
    if ( v59 >= 0.0 )
    {
      v73 = 0LL;
    }
    v74 = v342[v73 - 1 + v71];
    v75 = &v341;
    if ( v70 > 0.0 )
    {
      v75 = v342;
    }
    v76 = 2LL;
    if ( v72 >= 0.0 )
    {
      v76 = 0LL;
    }
    if ( v74 < v75[v76]
      || v74 == v75[v76] && (float)((float)(v59 * v70) - (float)(v60 * v72)) > 0.000081380211
      || (v77 = (__int64 *)*v12, v61 == (__int64 *)*v12)
      || v32 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                               (float)((float)(v53 - *((float *)v61 + 10)) * v72)
                             - (float)((float)(v49 - *((float *)v61 + 9)) * *((float *)v61 + 8))) & v39) )
    {
LABEL_48:
      v37 = v256;
      v19.m128_f32[0] = v257;
      goto LABEL_49;
    }
    v79 = *((_DWORD *)v61 + 11);
    v80 = *((_QWORD *)v8 + 1);
    v81 = *(_QWORD *)(v10 + 16);
    v279 = v79;
    v82 = HIWORD(v79);
    v274 = *(CMILRefCountImpl **)(432LL * (unsigned __int16)v79 + v81);
    v83 = (__int64 *)v77[1];
    while ( 1 )
    {
      v38 = (unsigned int)(v38 + 1);
      v259 = v38;
      if ( (unsigned int)v38 >= v80 || *(_BYTE *)(v38 + *((_QWORD *)v275 + 5)) )
      {
        break;
      }
      v84 = *((_QWORD *)v275 + 4);
      v85 = 32LL * (unsigned int)v38;
      v86 = *(float *)(v85 + v84);
      v87 = v85 + v84;
      if ( v86 != 0.0 || *(float *)(v87 + 4) != 0.0 )
      {
        v88 = *((_QWORD *)v275 + 2);
        v89 = (float)((float)(v47 * *(float *)(v88 + 8 * v38 + 4)) + (float)(v48 * *(float *)(v88 + 8 * v38))) + v257;
        v90 = (float)((float)(v18 * *(float *)(v88 + 8 * v38 + 4)) + (float)(v14 * *(float *)(v88 + 8 * v38))) + v256;
        v91 = (float)(*(float *)(v87 + 4) * v47) + (float)(v86 * v48);
        v92 = (float)(*(float *)(v87 + 4) * v18) + (float)(v14 * v86);
        v93 = (float)(v92 * v92) + (float)(v91 * v91);
        if ( v93 < 0.0 )
        {
          v94 = sqrtf_0(v93);
          v48 = v262;
          v47 = v263;
          LODWORD(v38) = v259;
        }
        else
        {
          v94 = fsqrt(v93);
        }
        v95 = v91 * (float)(1.0 / v94);
        v96 = v92 * (float)(1.0 / v94);
        if ( v95 == 0.0 && v96 == 0.0 )
        {
          break;
        }
        v319 = v83;
        v97 = v77;
        v320 = 0;
        v98 = (float *)v83;
        v321 = v77;
        if ( !*((_BYTE *)v83 + 25) )
        {
          v338[0] = 1;
          v99 = 1LL;
          v337 = 0;
          v100 = 2LL;
          v338[1] = 3;
          v338[2] = 2;
          if ( v96 <= 0.0 )
          {
            v99 = 0LL;
          }
          if ( v95 >= 0.0 )
          {
            v100 = 0LL;
          }
          v101 = v338[v100 - 1 + v99];
          do
          {
            v102 = v98[8];
            v103 = v98[7];
            v104 = &v337;
            if ( v102 > 0.0 )
            {
              v104 = v338;
            }
            v105 = 2LL;
            if ( v103 >= 0.0 )
            {
              v105 = 0LL;
            }
            if ( v104[v105] < v101
              || v104[v105] == v101 && (float)((float)(v96 * v103) - (float)(v95 * v102)) > 0.000081380211 )
            {
              v98 = (float *)*((_QWORD *)v98 + 2);
            }
            else
            {
              v97 = (__int64 *)v98;
              v98 = *(float **)v98;
            }
          }
          while ( !*((_BYTE *)v98 + 25) );
          LODWORD(v38) = v259;
          v321 = v97;
        }
        if ( *((_BYTE *)v97 + 25) )
        {
          break;
        }
        v112 = *((float *)v97 + 8);
        v113 = *((float *)v97 + 7);
        v114 = 1LL;
        v339 = 0;
        v115 = 2LL;
        v340[0] = 1;
        v340[1] = 3;
        v340[2] = 2;
        if ( v96 <= 0.0 )
        {
          v114 = 0LL;
        }
        if ( v95 >= 0.0 )
        {
          v115 = 0LL;
        }
        v116 = v340[v115 - 1 + v114];
        v117 = &v339;
        if ( v112 > 0.0 )
        {
          v117 = v340;
        }
        v118 = 2LL;
        if ( v113 >= 0.0 )
        {
          v118 = 0LL;
        }
        if ( v116 < v117[v118]
          || v116 == v117[v118] && (float)((float)(v95 * v112) - (float)(v96 * v113)) > 0.000081380211 )
        {
          break;
        }
        if ( v97 == v77 )
        {
          break;
        }
        if ( v266 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                    (float)((float)(v90 - *((float *)v97 + 10)) * v113)
                                  - (float)((float)(v89 - *((float *)v97 + 9)) * v112)) & _xmm) )
        {
          break;
        }
        v136 = *((_DWORD *)v97 + 11);
        if ( (_WORD)v79 != (_WORD)v136 )
        {
          break;
        }
        v137 = HIWORD(v136);
        if ( HIWORD(v79) > (unsigned __int16)v137 )
        {
          break;
        }
        v82 = v137;
      }
    }
    v119 = v280;
    v120 = *(float *)&v276;
    v121 = (unsigned __int64)(unsigned int)v38 % *((_QWORD *)v275 + 1);
    v122 = *((_QWORD *)v275 + 2);
    v123 = (float)((float)(v47 * *(float *)(v122 + 8 * v121 + 4)) + (float)(v48 * *(float *)(v122 + 8 * v121))) + v257;
    v124 = (float)((float)(v18 * *(float *)(v122 + 8 * v121 + 4)) + (float)(v14 * *(float *)(v122 + 8 * v121))) + v256;
    if ( v271 < (unsigned int)v38 )
    {
      LOBYTE(v121) = 1;
      memset_0(&v284[v271], v121, (unsigned int)v38 - v271);
    }
    v125 = _xmm;
    v126 = v274;
    v127 = 2 * (unsigned int)v82;
    v128 = *(_QWORD *)(*((_QWORD *)v274 + 5) + 40LL);
    v129 = (unsigned int)(v127 + 2);
    v130 = *(float *)(v128 + 8 * v127);
    v131 = *(float *)(v128 + 8 * v127 + 4);
    v132 = *(float *)(v128 + 8 * v129) - v130;
    v133 = *(float *)(v128 + 8 * v129 + 4) - v131;
    if ( COERCE_FLOAT(LODWORD(v132) & _xmm) <= COERCE_FLOAT(LODWORD(v133) & _xmm) )
    {
      v134 = (float)(v124 - v131) / v133;
    }
    else
    {
      v134 = (float)(v123 - v130) / v132;
    }
    if ( (float)(v134 - 0.0) <= 0.000081380211 )
    {
      v138 = _mm_cvtsi32_si128(v82);
    }
    else
    {
      if ( (float)(1.0 - v134) > 0.000081380211 )
      {
        v135 = (float)v82 + v134;
        goto LABEL_127;
      }
      v138 = _mm_cvtsi32_si128((unsigned __int16)(v82 + 1));
    }
    v135 = _mm_cvtepi32_ps(v138).m128_f32[0] + 0.0;
LABEL_127:
    v139 = 2 * (unsigned int)HIWORD(v79);
    v140 = (unsigned int)(v139 + 2);
    v141 = *(float *)(v128 + 8 * v139);
    v142 = *(float *)(v128 + 8 * v139 + 4);
    v143 = *(float *)(v128 + 8 * v140) - v141;
    v144 = *(float *)(v128 + 8 * v140 + 4) - v142;
    if ( COERCE_FLOAT(LODWORD(v143) & _xmm) <= COERCE_FLOAT(LODWORD(v144) & _xmm) )
    {
      v145 = (float)(v120 - v142) / v144;
    }
    else
    {
      v145 = (float)(v119 - v141) / v143;
    }
    if ( (float)(v145 - 0.0) <= 0.000081380211 )
    {
      v147 = _mm_cvtsi32_si128(HIWORD(v79));
LABEL_133:
      v146 = _mm_cvtepi32_ps(v147).m128_f32[0] + 0.0;
      goto LABEL_134;
    }
    if ( (float)(1.0 - v145) <= 0.000081380211 )
    {
      v147 = _mm_cvtsi32_si128((unsigned __int16)(HIWORD(v79) + 1));
      goto LABEL_133;
    }
    v146 = (float)HIWORD(v79) + v145;
LABEL_134:
    v148 = v277;
    v149 = v265;
    *((float *)&v288 + 1) = v146;
    v289 = v135;
    LOWORD(v288) = v79;
    if ( !v277 )
    {
      v167 = v313;
      v277 = v313;
      v148 = v313;
      if ( v265 )
      {
        if ( v262 != 1.0 || v264 != 0.0 || v263 != 0.0 || v18 != 1.0 || v257 != 0.0 || v256 != 0.0 )
        {
          *(_OWORD *)&matrix.m11 = v323;
          *(_QWORD *)&matrix.m[2][0] = v314;
          D2D1InvertMatrix(&matrix);
          v172 = *((_QWORD *)v167 + 4);
          v309 = *(_QWORD *)&matrix.m[1][0];
          v307 = *(_QWORD *)&matrix.m11;
          v311 = *(_QWORD *)&matrix.m[2][0];
          v308 = 0;
          v310 = 0;
          v312 = 1065353216;
          detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::resize(
            (__int64 *)&lpMem,
            v172);
          v173 = *((_QWORD *)v167 + 4);
          for ( i = 0; i < v173; ++i )
          {
            if ( _bittest(&v149, i) )
            {
              if ( i >= v173 )
              {
                goto LABEL_278;
              }
              PrimitiveUVDesc::CopyTo(
                (PrimitiveUVDesc *)(*((_QWORD *)v167 + 5) + 56LL * i),
                (struct PrimitiveUVDesc *)((char *)lpMem + 56 * i),
                (const struct Matrix3x3 *)&v307);
            }
            v173 = *((_QWORD *)v167 + 4);
          }
          v175 = *(_OWORD *)v167;
          v327 = *((_QWORD *)v167 + 2);
          v328 = *((_QWORD *)v167 + 3);
          v176 = 0x6DB6DB6DB6DB6DB7LL * ((v333 - (_BYTE *)lpMem) >> 3);
          v326 = v175;
          if ( v176 == -1 || !lpMem && v176 )
          {
LABEL_278:
            ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
            __debugbreak();
          }
          v148 = (const struct PrimitiveVertexAttributesDesc *)&v326;
          v329 = 0x6DB6DB6DB6DB6DB7LL * ((v333 - (_BYTE *)lpMem) >> 3);
          v277 = (const struct PrimitiveVertexAttributesDesc *)&v326;
          v330 = lpMem;
        }
        v125 = _xmm;
      }
    }
    v150 = v283;
    v270 = 0LL;
    if ( v265 )
    {
      v151 = *((_OWORD *)v148 + 2);
      v152 = *(unsigned int *)v283;
      *(_QWORD *)&v285 = &v270;
      *((_QWORD *)&v285 + 1) = 0LL;
      LOBYTE(v286) = 1;
      v287 = v151;
      CCpuClipAntialiasSink::CreateUVData(
        (__int64)v126,
        0,
        (__int64)&v288,
        v152,
        v265,
        (unsigned __int64 *)&v287,
        (_QWORD *)&v285 + 1);
      if ( (_BYTE)v286 )
      {
        v153 = *(_QWORD **)v285;
        *(_QWORD *)v285 = *((_QWORD *)&v285 + 1);
        if ( v153 )
        {
          v154 = (void *)v153[2];
          if ( v154 )
          {
            operator delete(v154);
          }
          operator delete(v153);
        }
      }
    }
    memset_0(&v291, 0, 0x58uLL);
    v155 = *((_DWORD *)v150 + 6);
    v156 = (volatile signed __int32 *)*((_QWORD *)v150 + 10);
    v157 = v155 & 0xFFFFFFFE;
    v158 = *(unsigned int *)v150;
    v292 = v155 & 0xFFFFFFFE;
    v276 = v156;
    v291 = v156;
    v300 = v158;
    if ( v148 && *((_BYTE *)v150 + 29) )
    {
      v159 = 1;
      v301 = 1;
LABEL_144:
      v294 = *((_QWORD *)v277 + 2);
    }
    else
    {
      v159 = 0;
      v301 = 0;
      if ( v148 )
      {
        goto LABEL_144;
      }
      v294 = 0LL;
    }
    v302 = a4 == 0;
    v299 = v135;
    v295 = v148;
    v297 = v126;
    v298 = v288;
    v303 = v155 & 1;
    if ( CCommonRegistryData::CpuClipAASinkEnableDebugColors )
    {
      v169 = v269;
      v345[0] = _xmm;
      v345[1] = _xmm;
      v345[2] = _xmm;
      v345[3] = *(_OWORD *)&_xmm;
      if ( !v269 )
      {
        v267 = 0LL;
        v315 = 0uLL;
        v170 = CCommonRenderingEffectFactory::CreateRenderingEffect((__int64)v322, &v315, &v267);
        v41 = v170;
        if ( v170 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v170, 0x71Au, 0LL);
          v171 = v270;
          if ( v270 )
          {
            std::unique_ptr<D2D_POINT_2F [0]>::~unique_ptr<D2D_POINT_2F [0]>((void **)v270 + 2);
            operator delete(v171);
          }
          v108 = v267;
          goto LABEL_87;
        }
        v169 = v267;
        v269 = v267;
      }
      v276 = v169;
      v159 = 1;
      v148 = (const struct PrimitiveVertexAttributesDesc *)&v345[v79 & 3];
      v291 = v169;
      LODWORD(v158) = 2;
      v295 = v148;
      v301 = 1;
      v300 = 2LL;
    }
    v261 = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
    if ( v146 < v135 )
    {
      v160 = *((_QWORD *)v126 + 5);
      Y = 0.0;
      v161 = (int)v146;
      v162 = modff(v135, &Y);
      v163 = (int)Y;
      if ( COERCE_FLOAT(LODWORD(v162) & v125) < 0.000081380211 )
      {
        LOWORD(v163) = v163 - 1;
      }
      v164 = (unsigned __int16)v163 - (unsigned __int16)v161 + 1;
      v165 = *(_QWORD *)(v160 + 40) + 8LL * (unsigned __int16)(2 * v161);
      v166 = 2 * v164 + 2;
      if ( !v165 && 2 * v164 != -2 || !*(_QWORD *)(v160 + 48) && 6 * v164 )
      {
        goto LABEL_151;
      }
      v126 = v274;
      v281 = 0.0;
      v177 = modff(v146, &v281);
      if ( v177 > 0.000081380211 )
      {
        v249 = 0;
        v184 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        v250 = 0LL;
        v180 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 3);
        v181 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 2);
        v182 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 1);
        LODWORD(v183) = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
        while ( v250 < v166 )
        {
          v251 = v249 + 2;
          if ( v251 >= v166 )
          {
            break;
          }
          ++v249;
          v252 = (float)(1.0 - v177) * *(float *)(v165 + 8 * v250 + 4);
          v253 = (float)(1.0 - v177) * *(float *)(v165 + 8 * v250++);
          v254 = v253 + (float)(v177 * *(float *)(v165 + 8 * v251));
          v255 = v252 + (float)(v177 * *(float *)(v165 + 8 * v251 + 4));
          v183 = fminf(v183, v254);
          v181 = fmaxf(v181, v254);
          v182 = fminf(v182, v255);
          *(_QWORD *)&v261 = __PAIR64__(LODWORD(v182), LODWORD(v183));
          v180 = fmaxf(v180, v255);
          *((_QWORD *)&v261 + 1) = __PAIR64__(LODWORD(v180), LODWORD(v181));
          if ( v249 >= 2 )
          {
            goto LABEL_192;
          }
        }
LABEL_151:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      v178 = 0;
      v179 = 0LL;
      v180 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 3);
      v181 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 2);
      v182 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 1);
      LODWORD(v183) = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
      do
      {
        if ( v179 >= v166 )
        {
          goto LABEL_151;
        }
        v183 = fminf(v183, *(float *)(v165 + 8 * v179));
        v182 = fminf(v182, *(float *)(v165 + 8 * v179 + 4));
        v181 = fmaxf(v181, *(float *)(v165 + 8 * v179));
        v180 = fmaxf(v180, *(float *)(v165 + 8 * v179 + 4));
        ++v178;
        ++v179;
        *(_QWORD *)&v261 = __PAIR64__(LODWORD(v182), LODWORD(v183));
        *((_QWORD *)&v261 + 1) = __PAIR64__(LODWORD(v180), LODWORD(v181));
      }
      while ( v178 < 2 );
      v184 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
LABEL_192:
      v185 = 2;
      if ( v166 - 2 > 2 )
      {
        v186 = 2LL;
        while ( v186 < v166 )
        {
          v183 = fminf(v183, *(float *)(v165 + 8 * v186));
          v182 = fminf(v182, *(float *)(v165 + 8 * v186 + 4));
          v181 = fmaxf(v181, *(float *)(v165 + 8 * v186));
          v180 = fmaxf(v180, *(float *)(v165 + 8 * v186 + 4));
          v186 = ++v185;
          *(_QWORD *)&v261 = __PAIR64__(LODWORD(v182), LODWORD(v183));
          *((_QWORD *)&v261 + 1) = __PAIR64__(LODWORD(v180), LODWORD(v181));
          if ( v185 >= v166 - 2 )
          {
            goto LABEL_196;
          }
        }
        goto LABEL_151;
      }
LABEL_196:
      v282 = 0.0;
      v187 = modff(v135, &v282);
      if ( v187 > 0.000081380211 )
      {
        v212 = (unsigned int)(v166 - 4);
        v213 = v212 + 2;
        v214 = (unsigned int)(v212 + 2);
        if ( v214 < v166 )
        {
          while ( (unsigned int)v212 < v166 && v214 < v166 )
          {
            ++v213;
            v215 = v187 * *(float *)(v165 + 8 * v214);
            v216 = v187 * *(float *)(v165 + 8 * v214 + 4);
            v214 = v213;
            v217 = (float)(v184 - v187) * *(float *)(v165 + 8 * v212 + 4);
            v218 = (float)(v184 - v187) * *(float *)(v165 + 8 * v212);
            v212 = (unsigned int)(v212 + 1);
            v219 = v216 + v217;
            v220 = v218 + v215;
            v182 = fminf(v182, v219);
            v180 = fmaxf(v180, v219);
            v183 = fminf(v183, v220);
            v181 = fmaxf(v181, v220);
            *(_QWORD *)((char *)&v261 + 4) = __PAIR64__(LODWORD(v181), LODWORD(v182));
            *((float *)&v261 + 3) = v180;
            *(float *)&v261 = v183;
            if ( v213 >= v166 )
            {
              goto LABEL_199;
            }
          }
          goto LABEL_151;
        }
      }
      else
      {
        v188 = v166 - 2;
        v189 = (unsigned int)(v166 - 2);
        if ( v189 < v166 )
        {
          do
          {
            v183 = fminf(v183, *(float *)(v165 + 8 * v189));
            v182 = fminf(v182, *(float *)(v165 + 8 * v189 + 4));
            v181 = fmaxf(v181, *(float *)(v165 + 8 * v189));
            v180 = fmaxf(v180, *(float *)(v165 + 8 * v189 + 4));
            v189 = ++v188;
            *(_QWORD *)&v261 = __PAIR64__(LODWORD(v182), LODWORD(v183));
            *((_QWORD *)&v261 + 1) = __PAIR64__(LODWORD(v180), LODWORD(v181));
          }
          while ( v188 < v166 );
        }
      }
    }
LABEL_199:
    v190 = *((_QWORD *)v126 + 5);
    v305 = v158;
    v268 = 0LL;
    v191 = 0LL;
    v304 = 0LL;
    v192 = *(_BYTE *)(v190 + 80);
    v306 = 0;
    v193 = PrimitiveStorage::Alloc_16_((unsigned int *)&v304);
    if ( v193 )
    {
      v193[80] = v192;
      v191 = v193;
      v193[81] = v159;
      *(_OWORD *)(v193 + 56) = v261;
      *((_QWORD *)v193 + 9) = *(_QWORD *)(v190 + 72);
      v41 = 0;
    }
    else
    {
      v41 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x6Cu, 0LL);
    }
    v194 = (_QWORD **)v268;
    v268 = v191;
    if ( v194 )
    {
      v195 = (void (__fastcall *)(_QWORD **, __int64))**v194;
      if ( (char *)v195 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
      {
        operator delete(v194);
      }
      else if ( (char *)v195 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
      {
        PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
          (struct CDrawListPrimitive8 *)v194,
          1);
      }
      else if ( (char *)v195 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
      {
        PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v194, 1);
      }
      else
      {
        v195(v194, 1LL);
      }
    }
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        30LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiasdrawlistentry.cpp",
        (const char *)(unsigned int)v41);
      std::unique_ptr<CDrawListPrimitive>::~unique_ptr<CDrawListPrimitive>((_QWORD ***)&v268);
      v273 = 20;
      v245 = v41;
    }
    else
    {
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        v247 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
        if ( !v247 || (v248 = CThreadContext::CThreadContext(v247), (Value = v248) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v248);
      }
      v197 = Value[41];
      v198 = 0LL;
      if ( v197 )
      {
        v198 = (char *)*((_QWORD *)Value + 21);
        *((_QWORD *)Value + 21) = *(_QWORD *)v198;
        Value[41] = v197 - 1;
      }
      if ( v198 || (ProcessHeap = GetProcessHeap(), (v198 = (char *)HeapAlloc(ProcessHeap, 0, 0x70uLL)) != 0LL) )
      {
        *((_DWORD *)v198 + 2) = 0;
        *(_QWORD *)v198 = &CDrawListEntry::`vftable';
        v200 = v268;
        v268 = 0LL;
        *((_QWORD *)v198 + 2) = v200;
        v201 = v276;
        *((_QWORD *)v198 + 3) = v276;
        if ( v201 )
        {
          v202 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v201;
          if ( v202 == CMILRefCountImpl::AddReference )
          {
            v203 = _InterlockedExchangeAdd(v201, 1u);
            if ( (v203 + 1 < 0) ^ __OFADD__(1, v203) | (v203 == -1) )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            v204 = v297;
            v148 = v295;
LABEL_217:
            v205 = v293;
            *((_QWORD *)v198 + 4) = v293;
            if ( v205 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v205 + 8LL))(v205);
            }
            *((_QWORD *)v198 + 5) = v294;
            *((_DWORD *)v198 + 12) = 1065353216;
            *((_DWORD *)v198 + 13) = 1065353216;
            *((_DWORD *)v198 + 14) = 1065353216;
            *((_DWORD *)v198 + 15) = 1065353216;
            *((_DWORD *)v198 + 16) = v292;
            if ( v148 )
            {
              *((_OWORD *)v198 + 3) = *(_OWORD *)v148;
            }
            if ( v296 )
            {
              *(_QWORD *)(v198 + 68) = *v296;
              *((_DWORD *)v198 + 16) = v157 | 0x100;
            }
            *(_QWORD *)v198 = &CCpuClipAntialiasDrawListEntry::`vftable';
            v206 = v270;
            v270 = 0LL;
            *((_QWORD *)v198 + 10) = v206;
            *((_QWORD *)v198 + 11) = v204;
            v207 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v204;
            if ( v207 == CMILRefCountImpl::AddReference )
            {
              CMILRefCountImpl::AddReference(v204);
            }
            else
            {
              v207(v204);
            }
            v208 = v299;
            *((_QWORD *)v198 + 12) = v298;
            *((float *)v198 + 26) = v208;
            v198[108] = v302;
            v198[109] = v303;
            v209 = _InterlockedExchangeAdd((volatile signed __int32 *)v198 + 2, 1u);
            if ( (v209 + 1 < 0) ^ __OFADD__(1, v209) | (v209 == -1) )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            v210 = (detail::liberal_expansion_policy *)v268;
            if ( v268 )
            {
              v211 = **(void (__fastcall ***)(void *, __int64))v268;
              if ( (char *)v211 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
              {
                operator delete(v268);
              }
              else if ( (char *)v211 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
              {
                PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
                  (struct CDrawListPrimitive8 *)v268,
                  1);
              }
              else if ( (char *)v211 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
              {
                PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v268, 1);
              }
              else
              {
                v211(v268, 1LL);
              }
            }
            v221 = v283;
            v222 = (_QWORD *)*((_QWORD *)v283 + 15);
            v223 = *((_QWORD *)v283 + 16);
            v224 = *((_QWORD *)v283 + 14);
            v225 = ((__int64)v222 - v224) >> 3;
            if ( !((v223 - (__int64)v222) >> 3) )
            {
              v226 = v225 + 1;
              if ( v225 + 1 < v225 )
              {
                std::_Xoverflow_error((__int64)"overflow");
                __debugbreak();
              }
              v227 = detail::liberal_expansion_policy::expand(v210, (v223 - v224) >> 3, v226);
              v228 = operator new[](saturated_mul(v227, 8uLL));
              v229 = *((_QWORD *)v221 + 15);
              v286 = 0LL;
              v230 = v228;
              v231 = (const void *)*((_QWORD *)v221 + 14);
              v232 = v229 - (_QWORD)v231;
              *(_QWORD *)&v285 = v228;
              *((_QWORD *)&v285 + 1) = v225;
              v325 = 0LL;
              v324 = v285;
              v233 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(
                               &v324,
                               v232 >> 3);
              memmove_0(v233, v231, v232);
              v234 = (_QWORD *)*((_QWORD *)v221 + 14);
              *((_QWORD *)v221 + 14) = v230;
              if ( v234 == (_QWORD *)((char *)v221 + 136) )
              {
                v234 = 0LL;
              }
              operator delete(v234);
              v224 = *((_QWORD *)v221 + 14);
              v222 = (_QWORD *)(v224 + 8 * v225);
              *((_QWORD *)v221 + 15) = v222;
              *((_QWORD *)v221 + 16) = v224 + 8 * v227;
            }
            v235 = ((__int64)v222 - v224) >> 3;
            v236 = v235 - v225;
            v237 = (_QWORD *)(v224 + 8 * v235);
            if ( v237 )
            {
              v238 = (((__int64)v222 - v224) >> 3) - v225;
              v239 = 1LL;
              if ( v236 > 1 )
              {
                v238 = 1LL;
              }
              v240 = &v222[-v238];
              if ( v222 == v240 )
              {
LABEL_249:
                if ( v236 <= 1 )
                {
                  goto LABEL_250;
                }
                if ( !v235 || v224 && v235 >= 0 )
                {
                  v316[1] = v235;
                  v316[2] = v235;
                  v316[0] = v224;
                  v243 = 8 * v235 - 8 * v225 - 8;
                  v244 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(
                           v316,
                           -(v243 >> 3));
                  memmove_0((void *)(v244 - v243), (const void *)(v224 + 8 * v225), v243);
LABEL_250:
                  *((_QWORD *)v221 + 15) += 8LL;
                  *(_QWORD *)(v224 + 8 * v225) = v198;
                  v241 = v270;
                  if ( v270 )
                  {
                    v242 = (void *)*((_QWORD *)v270 + 2);
                    if ( v242 )
                    {
                      operator delete(v242);
                    }
                    operator delete(v241);
                    v14 = v264;
                    v32 = v266;
                    v19.m128_f32[0] = v257;
                    v37 = v256;
                    LODWORD(v38) = v259;
                    v8 = v275;
                    v12 = v278;
                    v10 = v290;
                    v6 = v284;
                    v269 = v267;
                  }
                  else
                  {
                    v14 = v264;
                    v32 = v266;
                    v19.m128_f32[0] = v257;
                    v37 = v256;
                    LODWORD(v38) = v259;
                    v8 = v275;
                    v12 = v278;
                    v10 = v290;
                    v6 = v284;
                    v269 = v267;
                  }
                  continue;
                }
              }
              else
              {
                while ( 1 )
                {
                  --v222;
                  if ( !v239 )
                  {
                    break;
                  }
                  if ( --v239 )
                  {
                    break;
                  }
                  *v237 = *v222;
                  if ( v222 == v240 )
                  {
                    goto LABEL_249;
                  }
                }
              }
            }
            _invalid_parameter_noinfo_noreturn();
          }
          ((void (*)(void))v202)();
        }
        v204 = v274;
        goto LABEL_217;
      }
      v245 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        33LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiasdrawlistentry.cpp",
        (const char *)0x8007000ELL);
      if ( v268 )
      {
        v246 = **(void (__fastcall ***)(void *, __int64))v268;
        if ( (char *)v246 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
        {
          operator delete(v268);
        }
        else if ( (char *)v246 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
        {
          PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
            (struct CDrawListPrimitive8 *)v268,
            1);
        }
        else if ( (char *)v246 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
        {
          PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v268, 1);
        }
        else
        {
          v246(v268, 1LL);
        }
      }
      v41 = -2147024882;
    }
    break;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v273, 0LL, 0, v245, 0x728u, 0LL);
  v106 = v270;
  if ( v270 )
  {
    v107 = (void *)*((_QWORD *)v270 + 2);
    if ( v107 )
    {
      operator delete(v107);
    }
    operator delete(v106);
  }
LABEL_86:
  v108 = v269;
LABEL_87:
  if ( v108 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v108 + 8LL))(v108);
  }
  if ( 0x6DB6DB6DB6DB6DB7LL * ((v333 - (_BYTE *)lpMem) >> 3) )
  {
    v333 -= 8 * ((v333 - (_BYTE *)lpMem) >> 3);
  }
  v109 = lpMem;
  lpMem = 0LL;
  if ( v109 != v335 && v109 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v109);
  }
  return (unsigned int)v41;
}
