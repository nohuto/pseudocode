/*
 * XREFs of ?AppendHWGeometry@CDrawListEntryBuilder@@AEAAXAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?BuildPrimitiveFromReconstructableDrawList@CDrawListEntryBuilder@@SAJPEBVCReconstructableDrawListEntry@@PEAPEAVCDrawListPrimitive@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??$move@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??$move@V?$move_iterator@PEAUVisualTreePathUnit@CVisualTreePath@@@std@@V?$checked_array_iterator@PEAUVisualTreePathUnit@CVisualTreePath@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVisualTreePathUnit@CVisualTreePath@@@stdext@@V?$move_iterator@PEAUVisualTreePathUnit@CVisualTreePath@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@std@@V?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAG@stdext@@QEBAPEAGXZ
 *     ??C?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@QEBAPEAUD2D_RECT_F@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?_Verify_offset@?$checked_array_iterator@PEAD@stdext@@QEBAX_J@Z
 *     ?CalcGeometryCounts@Mesh@@SAXAEBUMeshDesc@1@PEA_K1@Z
 *     ?CalcVertexAAOffsets@Mesh@@SAXAEBUMeshDesc@1@PEAUVertexAAOffsetDesc@1@_N@Z
 *     ?ComputeColorAndUV@CDrawListEntryBuilder@@AEBAXPEBUPrimitiveVertexAttributesDesc@@V?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@V?$StridedSpan@UVertexAAFixup_UVxN@@@@@Z
 *     ?GenerateGeometryForRectangle@Mesh@@CAXAEBUMeshDesc@1@PEAUGeometryBuffers@1@@Z
 *     ?GenerateGeometryWorker@Mesh@@CAXAEBUMeshDesc@1@PEAUGeometryBuffers@1@@Z
 *     ?resize@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawListEntryBuilder::AppendHWGeometry(
        CDrawListEntryBuilder *this,
        const struct Mesh::MeshDesc *a2,
        __m128 *a3)
{
  signed __int64 v3; // r13
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 k; // rdx
  _OWORD *v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // r9
  _OWORD *v18; // r14
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // r9
  _WORD *v24; // rsi
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r14
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  _WORD *j; // rdi
  __int64 v32; // rsi
  _WORD *v33; // rdi
  unsigned __int64 v34; // rcx
  unsigned int v35; // edi
  unsigned __int64 v36; // rsi
  __int64 v37; // r14
  __int64 v38; // rbx
  unsigned __int64 v39; // r14
  __int64 v40; // rax
  gsl::details *v41; // rcx
  bool v42; // zf
  __int64 v43; // rcx
  char *v44; // r14
  __int64 v45; // r13
  __m128 *v46; // rcx
  unsigned __int64 v47; // r13
  unsigned __int64 v48; // rbx
  __int64 v49; // r14
  __m128 *v50; // rcx
  char *v51; // r14
  unsigned __int64 v52; // r13
  unsigned __int64 v53; // rbx
  __int64 v54; // r14
  unsigned __int64 v55; // r14
  __int64 v56; // rbx
  unsigned __int64 v57; // rax
  __int64 v58; // rax
  __int64 m; // rdi
  __int64 v60; // rdi
  _WORD *v61; // rdi
  unsigned __int64 n; // rcx
  __int64 v63; // rdi
  unsigned __int64 v64; // rax
  __int64 v65; // rax
  _OWORD *v66; // rsi
  __int64 v67; // rbx
  _OWORD *v68; // rsi
  unsigned __int64 v69; // r12
  __int64 v70; // rdi
  unsigned __int64 v71; // rax
  __int64 v72; // rax
  _OWORD *v73; // rsi
  __int64 v74; // rsi
  _OWORD *v75; // rbx
  unsigned int v76; // edi
  __int64 v77; // rdi
  unsigned __int64 v78; // rax
  __int64 v79; // rax
  char *v80; // rsi
  __int64 v81; // rsi
  _OWORD *v82; // rbx
  unsigned __int64 v83; // r12
  __int64 v84; // rdi
  unsigned __int64 v85; // rax
  __int64 v86; // rax
  char *v87; // rsi
  __int64 v88; // rsi
  _OWORD *v89; // rbx
  __int64 v90; // rcx
  __int64 v91; // rax
  float v92; // xmm1_4
  unsigned __int64 v93; // rax
  float v94; // xmm1_4
  __int64 v95; // rbx
  __int64 v96; // rbx
  __int64 v97; // r9
  __int64 v98; // r9
  unsigned __int64 v99; // rdx
  unsigned __int64 v100; // rdi
  __int64 v101; // rax
  LPVOID v102; // rbx
  __int64 v103; // rdi
  void *v104; // rsi
  __int64 v105; // xmm6_8
  CDrawListEntryBuilder *v106; // rdx
  CDrawListEntryBuilder *v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rax
  unsigned __int64 v110; // rcx
  unsigned __int64 v111; // rcx
  LPVOID v112; // rbx
  __int64 v113; // rdi
  void *v114; // rsi
  __int64 v115; // xmm6_8
  CDrawListEntryBuilder *v116; // rdx
  CDrawListEntryBuilder *v117; // rcx
  __int64 v118; // rax
  unsigned __int64 v119; // rdi
  unsigned __int64 v120; // rdx
  __int64 v121; // rax
  LPVOID v122; // rbx
  __int64 v123; // rdi
  void *v124; // rsi
  void *v125; // rax
  CDrawListEntryBuilder *v126; // rdx
  CDrawListEntryBuilder *v127; // rcx
  __int64 v128; // rcx
  __int64 v129; // rax
  unsigned __int64 v130; // rdx
  unsigned __int64 v131; // rdi
  __int64 v132; // rax
  SIZE_T v133; // rax
  LPVOID v134; // r14
  __int64 v135; // rdi
  void *v136; // rsi
  void *v137; // rax
  CDrawListEntryBuilder *v138; // rdx
  CDrawListEntryBuilder *v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rax
  unsigned __int64 v142; // rdx
  unsigned __int64 v143; // rcx
  unsigned __int64 v144; // rax
  LPVOID v145; // r14
  __int64 v146; // rdi
  void *v147; // rsi
  void *v148; // rax
  CDrawListEntryBuilder *v149; // rdx
  CDrawListEntryBuilder *v150; // rcx
  __int64 v151; // rcx
  unsigned __int64 v152; // rdx
  unsigned __int64 v153; // rcx
  LPVOID v154; // r14
  __int64 v155; // rdi
  void *v156; // rsi
  void *v157; // rax
  CDrawListEntryBuilder *v158; // rdx
  CDrawListEntryBuilder *v159; // rcx
  __int64 v160; // rcx
  __int64 v161; // rdi
  unsigned __int64 v162; // rdx
  __int128 v163; // xmm1
  __int128 v164; // xmm0
  __int128 v165; // [rsp+20h] [rbp-E0h] BYREF
  __int64 i; // [rsp+30h] [rbp-D0h]
  __int128 v167; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v168; // [rsp+50h] [rbp-B0h]
  __int64 v169; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v170; // [rsp+68h] [rbp-98h] BYREF
  __m128 *v171; // [rsp+70h] [rbp-90h]
  unsigned __int64 v172; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v173; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v174; // [rsp+88h] [rbp-78h]
  int v175; // [rsp+8Ch] [rbp-74h]
  unsigned int v176; // [rsp+98h] [rbp-68h]
  __int64 v177; // [rsp+A0h] [rbp-60h]
  __int64 v178; // [rsp+A8h] [rbp-58h]
  __int64 v179; // [rsp+B0h] [rbp-50h]
  __int64 v180; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v181; // [rsp+C8h] [rbp-38h]
  int v182; // [rsp+CCh] [rbp-34h]
  unsigned __int64 v183; // [rsp+D0h] [rbp-30h]
  unsigned int v184; // [rsp+D8h] [rbp-28h]
  int v185; // [rsp+DCh] [rbp-24h]
  __int64 v186; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v187; // [rsp+E8h] [rbp-18h]
  gsl::details *v188; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v189; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v190; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v191; // [rsp+108h] [rbp+8h]
  int v192; // [rsp+10Ch] [rbp+Ch]
  _OWORD v193[2]; // [rsp+118h] [rbp+18h] BYREF
  struct Mesh::VertexAAOffsetDesc *v194; // [rsp+138h] [rbp+38h]
  __int64 v195; // [rsp+140h] [rbp+40h]
  __int64 v196; // [rsp+148h] [rbp+48h]
  struct Mesh::VertexAAOffsetDesc *v197[3]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v198[1280]; // [rsp+168h] [rbp+68h] BYREF
  char v199; // [rsp+668h] [rbp+568h] BYREF

  v3 = (signed __int64)a2;
  v171 = a3;
  v170 = 0LL;
  v172 = 0LL;
  Mesh::CalcGeometryCounts(a2, &v170, &v172);
  if ( !v172 )
  {
    return;
  }
  v6 = -1LL;
  k = *((_QWORD *)this + 22);
  v8 = (_OWORD *)*((_QWORD *)this + 23);
  v176 = 8 * *(_DWORD *)this + 16;
  v9 = v170 * (v176 >> 4);
  v10 = (__int64)((__int64)v8 - k) >> 4;
  v178 = (__int64)(*((_QWORD *)this + 267) - *((_QWORD *)this + 266)) >> 4;
  v11 = (__int64)(*((_QWORD *)this + 512) - *((_QWORD *)this + 511)) >> 1;
  v177 = v176 >> 4;
  v12 = v9 + v10;
  v173 = k;
  v190 = v10;
  v179 = v11;
  v169 = v9 + v10;
  if ( v9 + v10 > v10 )
  {
    if ( (__int64)(*((_QWORD *)this + 24) - (_QWORD)v8) >> 4 < v9 )
    {
      v119 = (__int64)(*((_QWORD *)this + 24) - k) >> 4;
      v120 = v119 >> 1;
      if ( v119 <= ~(v119 >> 1) )
      {
        v121 = v120 + v119;
        if ( v120 + v119 < v12 )
        {
          v121 = v9 + v10;
        }
        v12 = v121;
        v169 = v121;
      }
      v122 = operator new[](saturated_mul(v12, 0x10uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v122, v10);
      v123 = *((_QWORD *)this + 23);
      v124 = (void *)*((_QWORD *)this + 22);
      v167 = v165;
      v168 = i;
      v125 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                       &v167,
                       (v123 - (__int64)v124) >> 4);
      std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v124, v123, v125);
      v126 = (CDrawListEntryBuilder *)*((_QWORD *)this + 22);
      v127 = 0LL;
      *((_QWORD *)this + 22) = v122;
      if ( v126 != (CDrawListEntryBuilder *)((char *)this + 208) )
      {
        v127 = v126;
      }
      operator delete(v127);
      v128 = *((_QWORD *)this + 22);
      v8 = (_OWORD *)(v128 + 16 * v10);
      v129 = v128 + 16 * v169;
      *((_QWORD *)this + 23) = v8;
      *((_QWORD *)this + 24) = v129;
    }
    v169 = *((_QWORD *)this + 22);
    v63 = ((__int64)v8 - v169) >> 4;
    v173 = v63 - v10;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169 + 16 * v63, v9);
    v167 = v165;
    v168 = i;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v9);
    v64 = v63 - v10;
    if ( v9 < v63 - v10 )
    {
      v64 = v9;
    }
    v165 = v167;
    v65 = 16 * v64;
    v66 = &v8[v65 / 0xFFFFFFFFFFFFFFF0uLL];
    for ( i = v168; v8 != v66; *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v165) = *v8 )
    {
      --v8;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v165);
    }
    v67 = v169;
    if ( v173 > v9 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169, v63);
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v63);
      v165 = v167;
      i = v168;
      std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
        (__int64)&v173,
        (const void *)(v67 + 16 * v10),
        v67 + 16 * (v63 - v9),
        &v165);
    }
    v17 = -1LL;
    *((_QWORD *)this + 23) += 16 * v9;
    v68 = (_OWORD *)(v67 + 16 * v10);
    if ( v9 )
    {
      *v68 = 0LL;
      qmemcpy(v68 + 1, v68, 8 * ((16 * v9 - 9) >> 3));
    }
  }
  else
  {
    v13 = 16 * v12;
    v14 = v13 >> 4;
    v15 = (__int64)((__int64)v8 - k - v13) >> 4;
    v16 = v15 + (v13 >> 4);
    if ( v16 > v10 )
    {
      goto LABEL_98;
    }
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, k, v10);
    if ( v16 != v10 )
    {
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v14);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move<std::move_iterator<CVisualTreePath::VisualTreePathUnit *>,stdext::checked_array_iterator<CVisualTreePath::VisualTreePathUnit *>>(
        (__int64)&v167,
        (void *)(v173 + 16 * v16),
        v173 + 16 * v10,
        &v165,
        v167);
      v17 = -1LL;
    }
    *((_QWORD *)this + 23) += -16 * v15;
  }
  v18 = (_OWORD *)*((_QWORD *)this + 267);
  v14 = *((_QWORD *)this + 266);
  v19 = v170 * (unsigned int)v177 + v178;
  v20 = ((__int64)v18 - v14) >> 4;
  v169 = v19;
  if ( v19 > v20 )
  {
    v69 = v19 - v20;
    if ( (__int64)(*((_QWORD *)this + 268) - (_QWORD)v18) >> 4 < v19 - v20 )
    {
      v130 = (*((_QWORD *)this + 268) - v14) >> 4;
      v131 = v130 >> 1;
      if ( v130 <= ~(v130 >> 1) )
      {
        v132 = v130 + v131;
        if ( v130 + v131 < v19 )
        {
          v132 = v170 * (unsigned int)v177 + v178;
        }
        v19 = v132;
        v169 = v132;
      }
      v133 = 16 * v19;
      if ( !is_mul_ok(v19, 0x10uLL) )
      {
        v133 = v17;
      }
      v134 = operator new[](v133);
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v134, v20);
      v135 = *((_QWORD *)this + 267);
      v136 = (void *)*((_QWORD *)this + 266);
      v167 = v165;
      v168 = i;
      v137 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                       &v167,
                       (v135 - (__int64)v136) >> 4);
      std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v136, v135, v137);
      v138 = (CDrawListEntryBuilder *)*((_QWORD *)this + 266);
      v139 = 0LL;
      *((_QWORD *)this + 266) = v134;
      if ( v138 != (CDrawListEntryBuilder *)((char *)this + 2160) )
      {
        v139 = v138;
      }
      operator delete(v139);
      v140 = *((_QWORD *)this + 266);
      v18 = (_OWORD *)(v140 + 16 * v20);
      v141 = v140 + 16 * v169;
      *((_QWORD *)this + 267) = v18;
      *((_QWORD *)this + 268) = v141;
    }
    v169 = *((_QWORD *)this + 266);
    v70 = ((__int64)v18 - v169) >> 4;
    v173 = v70 - v20;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169 + 16 * v70, v69);
    v167 = v165;
    v168 = i;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v69);
    v71 = v70 - v20;
    if ( v69 < v70 - v20 )
    {
      v71 = v69;
    }
    v165 = v167;
    v72 = 16 * v71;
    v73 = &v18[v72 / 0xFFFFFFFFFFFFFFF0uLL];
    for ( i = v168; v18 != v73; *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v165) = *v18 )
    {
      --v18;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v165);
    }
    v74 = v169;
    if ( v173 > v69 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169, v70);
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v70);
      v165 = v167;
      i = v168;
      std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
        (__int64)&v173,
        (const void *)(v74 + 16 * v20),
        v74 + 16 * (v70 - v69),
        &v165);
    }
    v75 = (_OWORD *)(v74 + 16 * v20);
    *((_QWORD *)this + 267) += 16 * v69;
    if ( v69 )
    {
      *v75 = 0LL;
      qmemcpy(v75 + 1, v75, 8 * ((16 * v69 - 9) >> 3));
    }
  }
  else
  {
    v21 = 16 * v19;
    v6 = v21 >> 4;
    v22 = ((__int64)&v18[v21 / 0xFFFFFFFFFFFFFFF0uLL] - v14) >> 4;
    v16 = v22 + (v21 >> 4);
    if ( v16 > v20 )
    {
      goto LABEL_98;
    }
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v14, v20);
    if ( v16 != v20 )
    {
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v23);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move<std::move_iterator<CVisualTreePath::VisualTreePathUnit *>,stdext::checked_array_iterator<CVisualTreePath::VisualTreePathUnit *>>(
        (__int64)&v167,
        (void *)(v14 + 16 * v16),
        v14 + 16 * v20,
        &v165,
        v167);
    }
    *((_QWORD *)this + 267) += -16 * v22;
  }
  v24 = (_WORD *)*((_QWORD *)this + 512);
  v16 = *((_QWORD *)this + 511);
  v25 = v172 + v179;
  v10 = (__int64)((__int64)v24 - v16) >> 1;
  v169 = v172 + v179;
  if ( v172 + v179 <= v10 )
  {
    v6 = (__int64)(2 * v25) >> 1;
    v14 = (__int64)((__int64)v24 - v16 + -2 * v25) >> 1;
    v95 = v14 + v6;
    if ( v14 + v6 > v10 )
    {
      goto LABEL_98;
    }
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v16, v10);
    if ( v95 != v10 )
    {
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v98);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
        (__int64)&v167,
        (void *)(v16 + 2 * v95),
        v16 + 2 * v10,
        &v165,
        v167);
    }
    *((_QWORD *)this + 512) += -2 * v14;
  }
  else
  {
    v26 = v25 - v10;
    if ( (__int64)(*((_QWORD *)this + 513) - (_QWORD)v24) >> 1 < v25 - v10 )
    {
      v99 = (__int64)(*((_QWORD *)this + 513) - v16) >> 1;
      v100 = v99 >> 1;
      if ( v99 <= ~(v99 >> 1) )
      {
        v101 = v100 + v99;
        if ( v100 + v99 < v25 )
        {
          v101 = v172 + v179;
        }
        v25 = v101;
        v169 = v101;
      }
      v102 = operator new[](saturated_mul(v25, 2uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v102, v10);
      v103 = *((_QWORD *)this + 512);
      v104 = (void *)*((_QWORD *)this + 511);
      v105 = v165;
      v168 = i;
      v167 = v165;
      stdext::checked_array_iterator<char *>::_Verify_offset((__int64)&v167, (v103 - (__int64)v104) >> 1);
      std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(
        v104,
        v103,
        (void *)(v105 + 2 * i));
      v106 = (CDrawListEntryBuilder *)*((_QWORD *)this + 511);
      v107 = 0LL;
      *((_QWORD *)this + 511) = v102;
      if ( v106 != (CDrawListEntryBuilder *)((char *)this + 4112) )
      {
        v107 = v106;
      }
      operator delete(v107);
      v108 = *((_QWORD *)this + 511);
      v24 = (_WORD *)(v108 + 2 * v10);
      v109 = v108 + 2 * v169;
      *((_QWORD *)this + 512) = v24;
      *((_QWORD *)this + 513) = v109;
    }
    v169 = *((_QWORD *)this + 511);
    v27 = ((__int64)v24 - v169) >> 1;
    v173 = v27;
    v28 = v27 - v10;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169 + 2 * v27, v26);
    v167 = v165;
    v168 = i;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v26);
    v29 = v28;
    if ( v26 < v28 )
    {
      v29 = v26;
    }
    v165 = v167;
    v30 = 2 * v29;
    i = v168;
    for ( j = &v24[v30 / 0xFFFFFFFFFFFFFFFEuLL];
          v24 != j;
          *(_WORD *)stdext::checked_array_iterator<unsigned short *>::operator->(&v165) = *v24 )
    {
      --v24;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v165);
    }
    v32 = v169;
    if ( v28 > v26 )
    {
      v161 = v173;
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169, v173);
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v161);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move_backward<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
        (__int64)&v173,
        (const void *)(v32 + 2 * v10),
        v32 + 2 * (v161 - v26),
        &v165,
        v167);
    }
    *((_QWORD *)this + 512) += 2 * v26;
    v33 = (_WORD *)(v32 + 2 * v10);
    if ( v26 )
    {
      v34 = (2 * v26) >> 1;
      v10 = 0LL;
      while ( v34 )
      {
        *v33++ = 0;
        --v34;
      }
      goto LABEL_23;
    }
  }
  v10 = 0LL;
LABEL_23:
  v35 = v176;
  v36 = v190;
  v37 = *((_QWORD *)this + 266);
  v38 = 16 * v190 + *((_QWORD *)this + 22);
  v182 = v170;
  v39 = 16 * v178 + v37;
  v185 = v170;
  v40 = *((_QWORD *)this + 511);
  v186 = 0LL;
  v189 = 0LL;
  v180 = v38;
  v41 = (gsl::details *)(v40 + 2 * v179);
  v181 = v176;
  v183 = v39;
  v184 = v176;
  if ( v172 == -1LL || !v41 && v172 )
  {
    goto LABEL_74;
  }
  v42 = *(_BYTE *)(v3 + 52) == 0;
  v187 = v172;
  v188 = (gsl::details *)(v40 + 2 * v179);
  if ( v42 )
  {
    if ( *(_QWORD *)(v3 + 32) )
    {
      Mesh::GenerateGeometryWorker((const struct Mesh::MeshDesc *)v3, (struct Mesh::GeometryBuffers *)&v180);
    }
    else
    {
      v162 = *(_QWORD *)(v3 + 8);
      v197[0] = (struct Mesh::VertexAAOffsetDesc *)v198;
      v197[1] = (struct Mesh::VertexAAOffsetDesc *)v198;
      v197[2] = (struct Mesh::VertexAAOffsetDesc *)&v199;
      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::resize(
        v197,
        v162);
      Mesh::CalcVertexAAOffsets((const struct Mesh::MeshDesc *)v3, v197[0], 1);
      v163 = *(_OWORD *)(v3 + 16);
      v193[0] = *(_OWORD *)v3;
      v164 = *(_OWORD *)(v3 + 32);
      v193[1] = v163;
      *(_QWORD *)&v163 = *(_QWORD *)(v3 + 48);
      v195 = *((_QWORD *)&v164 + 1);
      v194 = v197[0];
      v196 = v163;
      Mesh::GenerateGeometryWorker((const struct Mesh::MeshDesc *)v193, (struct Mesh::GeometryBuffers *)&v180);
      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::~vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>((__int64 *)v197);
    }
  }
  else
  {
    Mesh::GenerateGeometryForRectangle((const struct Mesh::MeshDesc *)v3, (struct Mesh::GeometryBuffers *)&v180);
  }
  v192 = v186;
  v175 = v186;
  v190 = v39;
  v191 = v35;
  v173 = v38;
  v174 = v35;
  CDrawListEntryBuilder::ComputeColorAndUV((unsigned int *)this, v171, (__int64)&v173, (__int64)&v190);
  if ( *((_BYTE *)this + 4489) && (*((float *)this + 12) != 0.0 || *((float *)this + 13) != 0.0) )
  {
    for ( k = 0LL; (unsigned int)k < v170; *(float *)((char *)v41 + v93 + 4) = v94 - *((float *)this + 13) )
    {
      v90 = (int)(k * v181);
      v91 = v180;
      v92 = *(float *)(v90 + v180 + 4);
      *(float *)(v90 + v180) = *(float *)(v90 + v180) - *((float *)this + 12);
      *(float *)(v90 + v91 + 4) = v92 - *((float *)this + 13);
      LODWORD(v91) = k * v184;
      k = (unsigned int)(k + 1);
      v41 = (gsl::details *)(int)v91;
      v93 = v183;
      v94 = *(float *)((char *)v41 + v183 + 4);
      *(float *)((char *)v41 + v183) = *(float *)((char *)v41 + v183) - *((float *)this + 12);
    }
  }
  if ( *((_QWORD *)this + 510) )
  {
    v76 = 0;
    if ( v189 )
    {
      k = 0LL;
      while ( k < v187 )
      {
        v41 = v188;
        ++v76;
        *((_WORD *)v188 + k) += *((_WORD *)this + 2040);
        k = v76;
        if ( v76 >= v189 )
        {
          goto LABEL_29;
        }
      }
LABEL_74:
      `gsl::details::get_terminate_handler'::`2'::handler(v41);
      __debugbreak();
    }
  }
LABEL_29:
  v43 = v186;
  *((_QWORD *)this + 510) += v186;
  v44 = (char *)*((_QWORD *)this + 23);
  v45 = v43 * (unsigned int)v177;
  v46 = (__m128 *)*((_QWORD *)this + 22);
  v171 = v46;
  v47 = v36 + v45;
  v48 = (v44 - (char *)v46) >> 4;
  if ( v47 > v48 )
  {
    v10 = v47 - v48;
    if ( (__int64)(*((_QWORD *)this + 24) - (_QWORD)v44) >> 4 < v47 - v48 )
    {
      v142 = (__int64)(*((_QWORD *)this + 24) - (_QWORD)v46) >> 4;
      v143 = v142 >> 1;
      if ( v142 <= ~(v142 >> 1) )
      {
        v144 = v142 + v143;
        if ( v142 + v143 < v47 )
        {
          v144 = v47;
        }
        v47 = v144;
      }
      v145 = operator new[](saturated_mul(v47, 0x10uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v145, v48);
      v146 = *((_QWORD *)this + 23);
      v147 = (void *)*((_QWORD *)this + 22);
      v167 = v165;
      v168 = i;
      v148 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                       &v167,
                       (v146 - (__int64)v147) >> 4);
      std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v147, v146, v148);
      v149 = (CDrawListEntryBuilder *)*((_QWORD *)this + 22);
      v150 = 0LL;
      *((_QWORD *)this + 22) = v145;
      if ( v149 != (CDrawListEntryBuilder *)((char *)this + 208) )
      {
        v150 = v149;
      }
      operator delete(v150);
      v151 = *((_QWORD *)this + 22);
      v44 = (char *)(v151 + 16 * v48);
      *((_QWORD *)this + 23) = v44;
      *((_QWORD *)this + 24) = v151 + 16 * v47;
    }
    v169 = *((_QWORD *)this + 22);
    v77 = (__int64)&v44[-v169] >> 4;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169 + 16 * v77, v10);
    v167 = v165;
    v168 = i;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v10);
    v78 = v77 - v48;
    if ( v10 < v77 - v48 )
    {
      v78 = v10;
    }
    v165 = v167;
    v79 = 16 * v78;
    v80 = &v44[-v79];
    for ( i = v168; v44 != v80; *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v165) = *(_OWORD *)v44 )
    {
      v44 -= 16;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v165);
    }
    v81 = v169;
    if ( v77 - v48 > v10 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169, v77);
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v77);
      v165 = v167;
      i = v168;
      std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
        (__int64)&v190,
        (const void *)(v81 + 16 * v48),
        v81 + 16 * (v77 - v10),
        &v165);
    }
    v82 = (_OWORD *)(v81 + 16 * v48);
    *((_QWORD *)this + 23) += 16 * v10;
    if ( v10 )
    {
      v10 *= 16LL;
      *v82 = 0LL;
      qmemcpy(v82 + 1, v82, 8 * ((v10 - 9) >> 3));
    }
  }
  else
  {
    v3 = 16 * v47;
    v14 = v3 >> 4;
    v49 = (v44 - (char *)v46 - v3) >> 4;
    v16 = v49 + (v3 >> 4);
    if ( v16 > v48 )
    {
      goto LABEL_98;
    }
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v46, v48);
    if ( v16 != v48 )
    {
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v3 >> 4);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move<std::move_iterator<CVisualTreePath::VisualTreePathUnit *>,stdext::checked_array_iterator<CVisualTreePath::VisualTreePathUnit *>>(
        (__int64)&v167,
        &v171[v16],
        (__int64)&v171[v48],
        &v165,
        v167);
    }
    *((_QWORD *)this + 23) += -16 * v49;
  }
  v50 = (__m128 *)*((_QWORD *)this + 266);
  v51 = (char *)*((_QWORD *)this + 267);
  v52 = v178 + v186 * (unsigned int)v177;
  v171 = v50;
  v53 = (v51 - (char *)v50) >> 4;
  if ( v52 > v53 )
  {
    v83 = v52 - v53;
    if ( (__int64)(*((_QWORD *)this + 268) - (_QWORD)v51) >> 4 < v52 - v53 )
    {
      v152 = (__int64)(*((_QWORD *)this + 268) - (_QWORD)v50) >> 4;
      if ( v152 <= ~(v152 >> 1) )
      {
        v153 = v152 + (v152 >> 1);
        if ( v153 < v52 )
        {
          v153 = v178 + v186 * (unsigned int)v177;
        }
        v52 = v153;
      }
      v154 = operator new[](saturated_mul(v52, 0x10uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v154, v53);
      v155 = *((_QWORD *)this + 267);
      v156 = (void *)*((_QWORD *)this + 266);
      v167 = v165;
      v168 = i;
      v157 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                       &v167,
                       (v155 - (__int64)v156) >> 4);
      std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v156, v155, v157);
      v158 = (CDrawListEntryBuilder *)*((_QWORD *)this + 266);
      v159 = 0LL;
      *((_QWORD *)this + 266) = v154;
      if ( v158 != (CDrawListEntryBuilder *)((char *)this + 2160) )
      {
        v159 = v158;
      }
      operator delete(v159);
      v160 = *((_QWORD *)this + 266);
      v51 = (char *)(v160 + 16 * v53);
      *((_QWORD *)this + 267) = v51;
      *((_QWORD *)this + 268) = v160 + 16 * v52;
    }
    v169 = *((_QWORD *)this + 266);
    v84 = (__int64)&v51[-v169] >> 4;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169 + 16 * v84, v83);
    v167 = v165;
    v168 = i;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v83);
    v85 = v84 - v53;
    if ( v83 < v84 - v53 )
    {
      v85 = v83;
    }
    v165 = v167;
    v86 = 16 * v85;
    v87 = &v51[-v86];
    for ( i = v168; v51 != v87; *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v165) = *(_OWORD *)v51 )
    {
      v51 -= 16;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v165);
    }
    v88 = v169;
    if ( v84 - v53 > v83 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169, v84);
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v84);
      v165 = v167;
      i = v168;
      std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
        (__int64)&v190,
        (const void *)(v88 + 16 * v53),
        v88 + 16 * (v84 - v83),
        &v165);
    }
    v89 = (_OWORD *)(v88 + 16 * v53);
    *((_QWORD *)this + 267) += 16 * v83;
    if ( v83 )
    {
      *v89 = 0LL;
      qmemcpy(v89 + 1, v89, 8 * ((16 * v83 - 9) >> 3));
    }
  }
  else
  {
    v3 = 16 * v52;
    v14 = v3 >> 4;
    v54 = (v51 - (char *)v50 - v3) >> 4;
    v16 = v54 + (v3 >> 4);
    if ( v16 > v53 )
    {
      goto LABEL_98;
    }
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v50, v53);
    if ( v16 != v53 )
    {
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v3 >> 4);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move<std::move_iterator<CVisualTreePath::VisualTreePathUnit *>,stdext::checked_array_iterator<CVisualTreePath::VisualTreePathUnit *>>(
        (__int64)&v167,
        &v171[v16],
        (__int64)&v171[v53],
        &v165,
        v167);
    }
    *((_QWORD *)this + 267) += -16 * v54;
  }
  v14 = *((_QWORD *)this + 512);
  v16 = *((_QWORD *)this + 511);
  v3 = v179 + v189;
  v10 = (__int64)(v14 - v16) >> 1;
  if ( v179 + v189 <= v10 )
  {
    while ( 1 )
    {
      v6 = (2 * v3) >> 1;
      v14 = (__int64)(v14 - 2 * v3 - v16) >> 1;
      v96 = v14 + v6;
      if ( v14 + v6 <= v10 )
      {
        break;
      }
LABEL_98:
      std::_Xoverflow_error((__int64)"overflow", k, v5, v6, (_QWORD)v165);
      __debugbreak();
    }
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v16, v10);
    if ( v96 != v10 )
    {
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v97);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
        (__int64)&v167,
        (void *)(v16 + 2 * v96),
        v16 + 2 * v10,
        &v165,
        v167);
    }
    *((_QWORD *)this + 512) += -2 * v14;
  }
  else
  {
    v55 = v3 - v10;
    if ( (*((_QWORD *)this + 513) - v14) >> 1 < v3 - v10 )
    {
      v110 = (__int64)(*((_QWORD *)this + 513) - v16) >> 1;
      if ( v110 <= ~(v110 >> 1) )
      {
        v111 = (v110 >> 1) + v110;
        if ( v111 < v3 )
        {
          v111 = v179 + v189;
        }
        v3 = v111;
      }
      v112 = operator new[](saturated_mul(v3, 2uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, (__int64)v112, v10);
      v113 = *((_QWORD *)this + 512);
      v114 = (void *)*((_QWORD *)this + 511);
      v115 = v165;
      v168 = i;
      v167 = v165;
      stdext::checked_array_iterator<char *>::_Verify_offset((__int64)&v167, (v113 - (__int64)v114) >> 1);
      std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(
        v114,
        v113,
        (void *)(v115 + 2 * i));
      v116 = (CDrawListEntryBuilder *)*((_QWORD *)this + 511);
      v117 = 0LL;
      *((_QWORD *)this + 511) = v112;
      if ( v116 != (CDrawListEntryBuilder *)((char *)this + 4112) )
      {
        v117 = v116;
      }
      operator delete(v117);
      v118 = *((_QWORD *)this + 511);
      v14 = v118 + 2 * v10;
      *((_QWORD *)this + 512) = v14;
      *((_QWORD *)this + 513) = v118 + 2 * v3;
    }
    v169 = *((_QWORD *)this + 511);
    v56 = (v14 - v169) >> 1;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169 + 2 * v56, v55);
    v167 = v165;
    v168 = i;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v55);
    v57 = v56 - v10;
    if ( v55 < v56 - v10 )
    {
      v57 = v55;
    }
    v165 = v167;
    v58 = 2 * v57;
    i = v168;
    for ( m = v14 - v58;
          v14 != m;
          *(_WORD *)stdext::checked_array_iterator<unsigned short *>::operator->(&v165) = *(_WORD *)v14 )
    {
      v14 -= 2LL;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v165);
    }
    v60 = v169;
    if ( v56 - v10 > v55 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v165, v169, v56);
      v167 = v165;
      v168 = i;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v167, v56);
      *((_QWORD *)&v165 + 1) = *((_QWORD *)&v167 + 1);
      i = v168;
      std::move_backward<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
        (__int64)&v190,
        (const void *)(v60 + 2 * v10),
        v60 + 2 * (v56 - v55),
        &v165,
        v167);
    }
    *((_QWORD *)this + 512) += 2 * v55;
    v61 = (_WORD *)(v60 + 2 * v10);
    if ( v55 )
    {
      for ( n = (2 * v55) >> 1; n; --n )
      {
        *v61++ = 0;
      }
    }
  }
  ++*((_QWORD *)this + 558);
}
