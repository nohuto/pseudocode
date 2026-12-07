/*
 * XREFs of ?AppendHWGeometry@CDrawListEntryBuilder@@AEAAXAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?BuildPrimitiveFromReconstructableDrawList@CDrawListEntryBuilder@@SAJPEBVCReconstructableDrawListEntry@@PEAPEAVCDrawListPrimitive@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAG@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAG@stdext@@_J@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@Z
 *     ??$move@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@std@@V?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUD2D_RECT_F@@@std@@V?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@V?$move_iterator@PEAUD2D_RECT_F@@@0@0V12@@Z
 *     ??1?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??Y?$checked_array_iterator@PEAG@stdext@@QEAAAEAV01@_J@Z
 *     ??Y?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@QEAAAEAV01@_J@Z
 *     ?CalcGeometryCounts@Mesh@@SAXAEBUMeshDesc@1@PEA_K1@Z
 *     ?CalcVertexAAOffsets@Mesh@@SAXAEBUMeshDesc@1@PEAUVertexAAOffsetDesc@1@_N@Z
 *     ?ComputeColorAndUV@CDrawListEntryBuilder@@AEBAXPEBUPrimitiveVertexAttributesDesc@@V?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@V?$StridedSpan@UVertexAAFixup_UVxN@@@@@Z
 *     ?GenerateGeometryForRectangle@Mesh@@CAXAEBUMeshDesc@1@PEAUGeometryBuffers@1@@Z
 *     ?GenerateGeometryWorker@Mesh@@CAXAEBUMeshDesc@1@PEAUGeometryBuffers@1@@Z
 *     ?resize@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CDrawListEntryBuilder::AppendHWGeometry(
        CDrawListEntryBuilder *this,
        const struct Mesh::MeshDesc *a2,
        __m128 *a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r14
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  LPVOID v21; // rax
  const void *v22; // rdi
  __int64 v23; // rsi
  LPVOID v24; // rbx
  signed __int64 v25; // rsi
  void *v26; // rax
  CDrawListEntryBuilder *v27; // rdx
  CDrawListEntryBuilder *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdi
  unsigned __int64 v31; // rdx
  __int64 v32; // r8
  unsigned __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  _WORD *v36; // rdi
  unsigned int v37; // ebx
  __int64 v38; // rsi
  __int64 v39; // rdi
  struct Mesh::MeshDesc *v40; // rsi
  float *v41; // rcx
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  struct Mesh::MeshDesc *v44; // r14
  __int64 v45; // rcx
  unsigned __int64 v46; // r15
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // r13
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rdi
  LPVOID v53; // rax
  const void *v54; // rdi
  __int64 v55; // rsi
  LPVOID v56; // rbx
  signed __int64 v57; // rsi
  void *v58; // rax
  CDrawListEntryBuilder *v59; // rdx
  CDrawListEntryBuilder *v60; // rcx
  __int64 v61; // rdi
  unsigned __int64 v62; // rdx
  __int64 v63; // r8
  unsigned __int64 v64; // rcx
  __int64 v65; // rcx
  _WORD *v66; // rax
  _WORD *v67; // rdi
  unsigned __int64 k; // rcx
  unsigned int v69; // edi
  unsigned int j; // edx
  float *v71; // rcx
  float v72; // xmm1_4
  int v73; // eax
  float v74; // xmm1_4
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdx
  LPVOID v77; // rax
  __int64 v78; // rsi
  LPVOID v79; // rbx
  const void *v80; // rdi
  signed __int64 v81; // rsi
  void *v82; // rax
  CDrawListEntryBuilder *v83; // rdx
  CDrawListEntryBuilder *v84; // rcx
  __int64 v85; // rdi
  unsigned __int64 v86; // rdx
  __int64 v87; // r8
  unsigned __int64 v88; // rcx
  __int64 v89; // rcx
  _OWORD *v90; // rax
  _OWORD *v91; // rsi
  unsigned __int64 v92; // rdi
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // rdx
  LPVOID v95; // rax
  const void *v96; // rdi
  __int64 v97; // rsi
  LPVOID v98; // rbx
  signed __int64 v99; // rsi
  void *v100; // rax
  CDrawListEntryBuilder *v101; // rdx
  CDrawListEntryBuilder *v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdi
  unsigned __int64 v105; // rdx
  __int64 v106; // r8
  unsigned __int64 v107; // rcx
  __int64 v108; // rcx
  unsigned __int64 v109; // rax
  _OWORD *v110; // r15
  unsigned __int64 v111; // r13
  unsigned __int64 v112; // rcx
  unsigned __int64 v113; // rdx
  LPVOID v114; // rax
  const void *v115; // rdi
  __int64 v116; // rbx
  LPVOID v117; // r14
  signed __int64 v118; // rbx
  void *v119; // rax
  CDrawListEntryBuilder *v120; // rdx
  CDrawListEntryBuilder *v121; // rcx
  __int64 v122; // rdi
  unsigned __int64 v123; // rdx
  unsigned __int64 v124; // r8
  unsigned __int64 v125; // rcx
  __int64 v126; // rcx
  _OWORD *v127; // rax
  _OWORD *v128; // rsi
  unsigned __int64 v129; // r13
  unsigned __int64 v130; // rdx
  unsigned __int64 v131; // rdi
  LPVOID v132; // rax
  const void *v133; // rdi
  __int64 v134; // rbx
  LPVOID v135; // r14
  signed __int64 v136; // rbx
  void *v137; // rax
  CDrawListEntryBuilder *v138; // rdx
  CDrawListEntryBuilder *v139; // rcx
  __int64 v140; // rdi
  unsigned __int64 v141; // rdx
  unsigned __int64 v142; // r8
  unsigned __int64 v143; // rcx
  __int64 v144; // rcx
  _OWORD *v145; // rax
  _OWORD *v146; // rsi
  __int64 v147; // rcx
  __int64 v148; // rdx
  unsigned __int64 v149; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v151; // rdx
  __int128 v152; // xmm1
  __int128 v153; // xmm0
  _OWORD *v154; // r9
  unsigned __int64 v155; // rsi
  _OWORD *v156; // rcx
  unsigned __int64 v157; // rsi
  _OWORD *v158; // rcx
  _OWORD *v159; // rbx
  unsigned __int64 v160; // r9
  _OWORD *v161; // rcx
  _OWORD *v162; // rbx
  unsigned __int64 v163; // r9
  _OWORD *v164; // rcx
  unsigned __int64 v165; // rsi
  _WORD *v166; // r9
  unsigned __int64 v167; // rsi
  __int128 v168; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v169; // [rsp+30h] [rbp-D0h]
  struct Mesh::MeshDesc *v170[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v171; // [rsp+50h] [rbp-B0h]
  __int128 v172; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v173; // [rsp+70h] [rbp-90h]
  unsigned int v174; // [rsp+80h] [rbp-80h]
  unsigned __int64 v175; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v176; // [rsp+90h] [rbp-70h] BYREF
  __int128 v177; // [rsp+98h] [rbp-68h] BYREF
  __int64 v178; // [rsp+A8h] [rbp-58h]
  unsigned int v179; // [rsp+B0h] [rbp-50h]
  __int64 v180; // [rsp+B8h] [rbp-48h]
  __int64 v181; // [rsp+C0h] [rbp-40h]
  __int64 v182; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v183; // [rsp+D8h] [rbp-28h]
  int v184; // [rsp+DCh] [rbp-24h]
  struct Mesh::MeshDesc *v185; // [rsp+E0h] [rbp-20h]
  unsigned int v186; // [rsp+E8h] [rbp-18h]
  int v187; // [rsp+ECh] [rbp-14h]
  __int64 v188; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v189; // [rsp+F8h] [rbp-8h]
  float *v190; // [rsp+100h] [rbp+0h]
  unsigned __int64 v191; // [rsp+108h] [rbp+8h]
  __m128 *v192; // [rsp+110h] [rbp+10h]
  _OWORD v193[2]; // [rsp+118h] [rbp+18h] BYREF
  struct Mesh::VertexAAOffsetDesc *v194; // [rsp+138h] [rbp+38h]
  __int64 v195; // [rsp+140h] [rbp+40h]
  __int64 v196; // [rsp+148h] [rbp+48h]
  struct Mesh::VertexAAOffsetDesc *v197[3]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v198[1280]; // [rsp+168h] [rbp+68h] BYREF
  char v199; // [rsp+668h] [rbp+568h] BYREF

  v192 = a3;
  v170[0] = a2;
  v175 = 0LL;
  v176 = 0LL;
  Mesh::CalcGeometryCounts(a2, &v175, &v176);
  if ( v176 )
  {
    v4 = -1LL;
    v5 = *((_QWORD *)this + 22);
    v6 = *((_QWORD *)this + 23);
    v179 = 8 * *(_DWORD *)this + 16;
    v180 = (__int64)(*((_QWORD *)this + 267) - *((_QWORD *)this + 266)) >> 4;
    v7 = *((_QWORD *)this + 512) - *((_QWORD *)this + 511);
    v8 = (__int64)(v6 - v5) >> 4;
    v9 = v175 * (v179 >> 4);
    v174 = v179 >> 4;
    v181 = v7 >> 1;
    v10 = v9 + v8;
    if ( v9 + v8 > v8 )
    {
      if ( (__int64)(*((_QWORD *)this + 24) - v6) >> 4 < v9 )
      {
        v75 = (*((_QWORD *)this + 24) - v5) >> 4;
        v76 = v75 >> 1;
        if ( v75 <= ~(v75 >> 1) && v76 + v75 >= v10 )
        {
          v10 = v76 + v75;
        }
        v77 = operator new[](saturated_mul(v10, 0x10uLL));
        v78 = *((_QWORD *)this + 23);
        v178 = 0LL;
        v79 = v77;
        v80 = (const void *)*((_QWORD *)this + 22);
        v81 = v78 - (_QWORD)v80;
        *(_QWORD *)&v177 = v77;
        *((_QWORD *)&v177 + 1) = v8;
        v169 = 0LL;
        v168 = v177;
        v82 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                        &v168,
                        v81 >> 4);
        memmove_0(v82, v80, v81);
        v83 = (CDrawListEntryBuilder *)*((_QWORD *)this + 22);
        v84 = 0LL;
        *((_QWORD *)this + 22) = v79;
        if ( v83 != (CDrawListEntryBuilder *)((char *)this + 208) )
        {
          v84 = v83;
        }
        operator delete(v84);
        v5 = *((_QWORD *)this + 22);
        v6 = v5 + 16 * v8;
        *((_QWORD *)this + 23) = v6;
        *((_QWORD *)this + 24) = v5 + 16 * v10;
      }
      v85 = (__int64)(v6 - v5) >> 4;
      v86 = v85 - v8;
      v87 = v5 + 16 * v85;
      if ( v9 && (!v87 || (v9 & 0x8000000000000000uLL) != 0LL) )
      {
        goto LABEL_66;
      }
      v88 = ((__int64)(v6 - v5) >> 4) - v8;
      if ( v9 < v86 )
      {
        v88 = v9;
      }
      v89 = 16 * v88;
      v90 = (_OWORD *)(v6 - v89);
      if ( v6 != v6 - v89 )
      {
        v154 = (_OWORD *)(v6 - 16);
        v155 = v9;
        v156 = (_OWORD *)(v87 + 16 * v9);
        if ( v87 )
        {
          while ( v155 )
          {
            --v155;
            --v156;
            if ( v155 >= v9 )
            {
              break;
            }
            *v156 = *v154;
            if ( v154 == v90 )
            {
              goto LABEL_95;
            }
            --v154;
          }
        }
        goto LABEL_66;
      }
LABEL_95:
      if ( v86 > v9 )
      {
        if ( v85 && (!v5 || v85 < 0) )
        {
          goto LABEL_66;
        }
        std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
          (__int64)&v172,
          (const void *)(v5 + 16 * v8),
          v5 + 16 * (v85 - v9),
          &v168,
          v5,
          v85,
          v85);
      }
      v4 = -1LL;
      *((_QWORD *)this + 23) += 16 * v9;
      v91 = (_OWORD *)(v5 + 16 * v8);
      if ( v9 )
      {
        *v91 = 0LL;
        qmemcpy(v91 + 1, v91, 8 * ((16 * v9 - 9) >> 3));
      }
    }
    else
    {
      v11 = 16 * v10;
      v12 = (__int64)v11 >> 4;
      v13 = (__int64)(v6 - v11 - v5) >> 4;
      v14 = v13 + ((__int64)v11 >> 4);
      if ( v14 > v8 )
      {
        goto LABEL_158;
      }
      if ( v14 != v8 )
      {
        if ( v12 && (!v5 || v12 < 0 || v8 < v12) )
        {
          goto LABEL_66;
        }
        std::uninitialized_move<std::move_iterator<D2D_RECT_F *>,stdext::checked_array_iterator<D2D_RECT_F *>>(
          (__int64)&v172,
          (const void *)(v5 + 16 * v14),
          v5 + 16 * v8,
          &v168,
          v5,
          v8,
          (__int64)v11 >> 4);
        v4 = -1LL;
      }
      *((_QWORD *)this + 23) -= 16 * v13;
    }
    v13 = *((_QWORD *)this + 267);
    v5 = *((_QWORD *)this + 266);
    v15 = v180 + v175 * v174;
    v11 = (__int64)(v13 - v5) >> 4;
    if ( v15 > v11 )
    {
      v9 = v15 - v11;
      if ( (__int64)(*((_QWORD *)this + 268) - v13) >> 4 < v9 )
      {
        v92 = v11 + v9;
        v93 = (*((_QWORD *)this + 268) - v5) >> 4;
        *(_QWORD *)&v177 = v11 + v9;
        if ( v11 + v9 < v11 )
        {
          goto LABEL_158;
        }
        v94 = v93 >> 1;
        if ( v93 <= ~(v93 >> 1) && v93 + v94 >= v92 )
        {
          v92 = v93 + v94;
          *(_QWORD *)&v177 = v93 + v94;
        }
        v95 = operator new[](saturated_mul(v92, 0x10uLL));
        v96 = (const void *)*((_QWORD *)this + 266);
        v97 = *((_QWORD *)this + 267);
        v98 = v95;
        *(_QWORD *)&v168 = v95;
        v99 = v97 - (_QWORD)v96;
        *((_QWORD *)&v168 + 1) = v11;
        v169 = 0LL;
        v173 = 0LL;
        v172 = v168;
        v100 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                         &v172,
                         v99 >> 4);
        memmove_0(v100, v96, v99);
        v101 = (CDrawListEntryBuilder *)*((_QWORD *)this + 266);
        v102 = 0LL;
        *((_QWORD *)this + 266) = v98;
        if ( v101 != (CDrawListEntryBuilder *)((char *)this + 2160) )
        {
          v102 = v101;
        }
        operator delete(v102);
        v5 = *((_QWORD *)this + 266);
        v13 = v5 + 16 * v11;
        v103 = v5 + 16 * v177;
        *((_QWORD *)this + 267) = v13;
        *((_QWORD *)this + 268) = v103;
      }
      v104 = (__int64)(v13 - v5) >> 4;
      v105 = v104 - v11;
      v106 = v5 + 16 * v104;
      if ( v9 && (!v106 || (v9 & 0x8000000000000000uLL) != 0LL) )
      {
        goto LABEL_66;
      }
      v107 = ((__int64)(v13 - v5) >> 4) - v11;
      if ( v9 < v105 )
      {
        v107 = v9;
      }
      v108 = 16 * v107;
      v109 = v13 - v108;
      if ( v13 != v13 - v108 )
      {
        v4 = v13 - 16;
        v157 = v9;
        v158 = (_OWORD *)(v106 + 16 * v9);
        if ( v106 )
        {
          while ( v157 )
          {
            --v157;
            --v158;
            if ( v157 >= v9 )
            {
              break;
            }
            *v158 = *(_OWORD *)v4;
            if ( v4 == v109 )
            {
              goto LABEL_113;
            }
            v4 -= 16LL;
          }
        }
        goto LABEL_66;
      }
LABEL_113:
      if ( v105 > v9 )
      {
        if ( v104 && (!v5 || v104 < 0) )
        {
          goto LABEL_66;
        }
        std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
          (__int64)&v172,
          (const void *)(v5 + 16 * v11),
          v5 + 16 * (v104 - v9),
          &v168,
          v5,
          v104,
          v104);
      }
      v110 = (_OWORD *)(v5 + 16 * v11);
      *((_QWORD *)this + 267) += 16 * v9;
      if ( v9 )
      {
        *v110 = 0LL;
        qmemcpy(v110 + 1, v110, 8 * ((16 * v9 - 9) >> 3));
      }
    }
    else
    {
      v9 = 16 * v15;
      v16 = (__int64)v9 >> 4;
      v13 = (__int64)(v13 - v9 - v5) >> 4;
      v17 = v13 + ((__int64)v9 >> 4);
      if ( v17 > v11 )
      {
        goto LABEL_158;
      }
      if ( v17 != v11 )
      {
        if ( v16 && (!v5 || v16 < 0 || v11 < v16) )
        {
          goto LABEL_66;
        }
        std::uninitialized_move<std::move_iterator<D2D_RECT_F *>,stdext::checked_array_iterator<D2D_RECT_F *>>(
          (__int64)&v172,
          (const void *)(v5 + 16 * v17),
          v5 + 16 * v11,
          &v168,
          v5,
          v11,
          (__int64)v9 >> 4);
      }
      *((_QWORD *)this + 267) -= 16 * v13;
    }
    v13 = *((_QWORD *)this + 512);
    v5 = *((_QWORD *)this + 511);
    v9 = v176 + v181;
    v11 = (__int64)(v13 - v5) >> 1;
    if ( v176 + v181 <= v11 )
    {
      v147 = (__int64)(2 * v9) >> 1;
      v13 = (__int64)(v13 - 2 * v9 - v5) >> 1;
      if ( v13 + v147 > v11 )
      {
        goto LABEL_158;
      }
      v32 = v5 + 2 * v11;
      if ( v13 + v147 != v11 )
      {
        if ( v147 && (!v5 || v147 < 0 || v11 < v147) )
        {
          goto LABEL_66;
        }
        std::move<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
          (__int64)&v172,
          (const void *)(v5 + 2 * (v13 + v147)),
          v32,
          &v168,
          v5,
          v11,
          (__int64)(2 * v9) >> 1);
      }
      *((_QWORD *)this + 512) -= 2 * v13;
    }
    else
    {
      v9 -= v11;
      if ( (__int64)(*((_QWORD *)this + 513) - v13) >> 1 < v9 )
      {
        v18 = v11 + v9;
        v19 = (*((_QWORD *)this + 513) - v5) >> 1;
        *(_QWORD *)&v177 = v11 + v9;
        if ( v11 + v9 < v11 )
        {
          goto LABEL_158;
        }
        v20 = v19 >> 1;
        if ( v19 <= ~(v19 >> 1) && v20 + v19 >= v18 )
        {
          v18 = v20 + v19;
          *(_QWORD *)&v177 = v20 + v19;
        }
        v21 = operator new[](saturated_mul(v18, 2uLL));
        v22 = (const void *)*((_QWORD *)this + 511);
        v23 = *((_QWORD *)this + 512);
        v24 = v21;
        *(_QWORD *)&v168 = v21;
        v25 = v23 - (_QWORD)v22;
        *((_QWORD *)&v168 + 1) = v11;
        v169 = 0LL;
        v173 = 0LL;
        v172 = v168;
        v26 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<unsigned short *> &,__int64>(&v172, v25 >> 1);
        memmove_0(v26, v22, v25);
        v27 = (CDrawListEntryBuilder *)*((_QWORD *)this + 511);
        v28 = 0LL;
        *((_QWORD *)this + 511) = v24;
        if ( v27 != (CDrawListEntryBuilder *)((char *)this + 4112) )
        {
          v28 = v27;
        }
        operator delete(v28);
        v5 = *((_QWORD *)this + 511);
        v13 = v5 + 2 * v11;
        v29 = v5 + 2 * v177;
        *((_QWORD *)this + 512) = v13;
        *((_QWORD *)this + 513) = v29;
      }
      v30 = (__int64)(v13 - v5) >> 1;
      v31 = v30 - v11;
      v32 = v5 + 2 * v30;
      if ( v9 && (!v32 || (v9 & 0x8000000000000000uLL) != 0LL) )
      {
        goto LABEL_66;
      }
      v33 = ((__int64)(v13 - v5) >> 1) - v11;
      if ( v9 < v31 )
      {
        v33 = v9;
      }
      v34 = 2 * v33;
      v35 = v13 - v34;
      if ( v13 != v13 - v34 )
      {
        v4 = v13 - 2;
        v165 = v9;
        if ( v32 )
        {
          while ( v165 )
          {
            if ( --v165 >= v9 )
            {
              break;
            }
            *(_WORD *)(v32 + 2 * v165) = *(_WORD *)v4;
            if ( v4 == v35 )
            {
              goto LABEL_25;
            }
            v4 -= 2LL;
          }
        }
        goto LABEL_66;
      }
LABEL_25:
      if ( v31 > v9 )
      {
        if ( v30 && (!v5 || v30 < 0) )
        {
          goto LABEL_66;
        }
        std::move_backward<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
          (__int64)&v172,
          (const void *)(v5 + 2 * v11),
          v5 + 2 * (v30 - v9),
          &v168,
          v5,
          v30,
          v30);
      }
      *((_QWORD *)this + 512) += 2 * v9;
      v36 = (_WORD *)(v5 + 2 * v11);
      if ( v9 )
      {
        for ( i = (2 * v9) >> 1; i; --i )
        {
          *v36++ = 0;
        }
      }
    }
    v37 = v179;
    v38 = *((_QWORD *)this + 266);
    v39 = 16 * v8 + *((_QWORD *)this + 22);
    v188 = 0LL;
    v191 = 0LL;
    v40 = (struct Mesh::MeshDesc *)(16 * v180 + v38);
    v184 = v175;
    v41 = (float *)v181;
    v187 = v175;
    v42 = *((_QWORD *)this + 511);
    v182 = v39;
    v183 = v179;
    v185 = v40;
    v43 = v42 + 2 * v181;
    v186 = v179;
    if ( v176 == -1LL || !v43 && v176 )
    {
      goto LABEL_77;
    }
    v44 = v170[0];
    v189 = v176;
    v190 = (float *)(v42 + 2 * v181);
    if ( *((_BYTE *)v170[0] + 52) )
    {
      Mesh::GenerateGeometryForRectangle(v170[0], (struct Mesh::GeometryBuffers *)&v182);
    }
    else if ( *((_QWORD *)v170[0] + 4) )
    {
      Mesh::GenerateGeometryWorker(v170[0], (struct Mesh::GeometryBuffers *)&v182);
    }
    else
    {
      v151 = *((_QWORD *)v170[0] + 1);
      v197[0] = (struct Mesh::VertexAAOffsetDesc *)v198;
      v197[1] = (struct Mesh::VertexAAOffsetDesc *)v198;
      v197[2] = (struct Mesh::VertexAAOffsetDesc *)&v199;
      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::resize(
        (__int64 *)v197,
        v151);
      Mesh::CalcVertexAAOffsets(v44, v197[0], 1);
      v152 = *((_OWORD *)v44 + 1);
      v193[0] = *(_OWORD *)v44;
      v153 = *((_OWORD *)v44 + 2);
      v193[1] = v152;
      *(_QWORD *)&v152 = *((_QWORD *)v44 + 6);
      v195 = *((_QWORD *)&v153 + 1);
      v194 = v197[0];
      v196 = v152;
      Mesh::GenerateGeometryWorker((const struct Mesh::MeshDesc *)v193, (struct Mesh::GeometryBuffers *)&v182);
      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::~vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>((__int64)v197);
    }
    v170[0] = v40;
    v170[1] = (struct Mesh::MeshDesc *)__PAIR64__(v188, v37);
    *(_QWORD *)&v177 = v39;
    *((_QWORD *)&v177 + 1) = __PAIR64__(v188, v37);
    CDrawListEntryBuilder::ComputeColorAndUV((unsigned int *)this, v192, (__int64)&v177, (__int64)v170);
    if ( !*((_BYTE *)this + 4489) || *((float *)this + 12) == 0.0 && *((float *)this + 13) == 0.0 )
    {
      v32 = 0LL;
    }
    else
    {
      v32 = 0LL;
      for ( j = 0; j < v175; v41[1] = v74 - *((float *)this + 13) )
      {
        v71 = (float *)(v182 + (int)(j * v183));
        v72 = v71[1];
        *v71 = *v71 - *((float *)this + 12);
        v71[1] = v72 - *((float *)this + 13);
        v73 = j * v186;
        ++j;
        v41 = (float *)((char *)v185 + v73);
        v74 = v41[1];
        *v41 = *v41 - *((float *)this + 12);
      }
    }
    if ( *((_QWORD *)this + 510) )
    {
      v69 = 0;
      if ( v191 )
      {
        v43 = 0LL;
        while ( v43 < v189 )
        {
          v41 = v190;
          ++v69;
          *((_WORD *)v190 + v43) += *((_WORD *)this + 2040);
          v43 = v69;
          if ( v69 >= v191 )
          {
            goto LABEL_34;
          }
        }
LABEL_77:
        ((void (__fastcall *)(float *, unsigned __int64, __int64, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
          v41,
          v43,
          v32,
          v4);
        __debugbreak();
      }
    }
LABEL_34:
    v45 = v188;
    *((_QWORD *)this + 510) += v188;
    v5 = *((_QWORD *)this + 23);
    v9 = *((_QWORD *)this + 22);
    v46 = v8 + v45 * v174;
    v13 = (__int64)(v5 - v9) >> 4;
    if ( v46 > v13 )
    {
      v11 = v46 - v13;
      if ( (*((_QWORD *)this + 24) - v5) >> 4 < v11 )
      {
        v111 = v13 + v11;
        v112 = (__int64)(*((_QWORD *)this + 24) - v9) >> 4;
        if ( v13 + v11 < v13 )
        {
          goto LABEL_158;
        }
        v113 = v112 >> 1;
        if ( v112 <= ~(v112 >> 1) && v112 + v113 >= v111 )
        {
          v111 = v112 + v113;
        }
        v114 = operator new[](saturated_mul(v111, 0x10uLL));
        v115 = (const void *)*((_QWORD *)this + 22);
        v116 = *((_QWORD *)this + 23);
        v117 = v114;
        *(_QWORD *)&v168 = v114;
        v118 = v116 - (_QWORD)v115;
        *((_QWORD *)&v168 + 1) = v13;
        v169 = 0LL;
        v173 = 0LL;
        v172 = v168;
        v119 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                         &v172,
                         v118 >> 4);
        memmove_0(v119, v115, v118);
        v120 = (CDrawListEntryBuilder *)*((_QWORD *)this + 22);
        v121 = 0LL;
        *((_QWORD *)this + 22) = v117;
        if ( v120 != (CDrawListEntryBuilder *)((char *)this + 208) )
        {
          v121 = v120;
        }
        operator delete(v121);
        v9 = *((_QWORD *)this + 22);
        v5 = v9 + 16 * v13;
        *((_QWORD *)this + 23) = v5;
        *((_QWORD *)this + 24) = v9 + 16 * v111;
      }
      v122 = (__int64)(v5 - v9) >> 4;
      v123 = v122 - v13;
      v124 = v9 + 16 * v122;
      if ( v11 && (!v124 || (v11 & 0x8000000000000000uLL) != 0LL) )
      {
        goto LABEL_66;
      }
      v125 = ((__int64)(v5 - v9) >> 4) - v13;
      if ( v11 < v123 )
      {
        v125 = v11;
      }
      v126 = 16 * v125;
      v127 = (_OWORD *)(v5 - v126);
      if ( v5 != v5 - v126 )
      {
        v159 = (_OWORD *)(v5 - 16);
        v160 = v11;
        v161 = (_OWORD *)(v124 + 16 * v11);
        if ( v124 )
        {
          while ( v160 )
          {
            --v160;
            --v161;
            if ( v160 >= v11 )
            {
              break;
            }
            *v161 = *v159;
            if ( v159 == v127 )
            {
              goto LABEL_131;
            }
            --v159;
          }
        }
        goto LABEL_66;
      }
LABEL_131:
      if ( v123 > v11 )
      {
        v170[0] = (struct Mesh::MeshDesc *)v9;
        v171 = 0LL;
        v170[1] = (struct Mesh::MeshDesc *)v122;
        stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>::operator+=(v170, v122);
        v172 = *(_OWORD *)v170;
        v173 = v171;
        std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
          (__int64)&v168,
          (const void *)(v9 + 16 * v13),
          v9 + 16 * (v122 - v11),
          &v172,
          v168,
          *((__int64 *)&v168 + 1),
          v169);
      }
      v128 = (_OWORD *)(v9 + 16 * v13);
      *((_QWORD *)this + 23) += 16 * v11;
      if ( v11 )
      {
        *v128 = 0LL;
        qmemcpy(v128 + 1, v128, 8 * ((16 * v11 - 9) >> 3));
      }
    }
    else
    {
      v11 = 16 * v46;
      v5 = (__int64)(v5 - v11 - v9) >> 4;
      v47 = v5 + ((__int64)v11 >> 4);
      if ( v47 > v13 )
      {
        goto LABEL_158;
      }
      if ( v47 != v13 )
      {
        v170[0] = *((struct Mesh::MeshDesc **)this + 22);
        v170[1] = (struct Mesh::MeshDesc *)v13;
        v171 = 0LL;
        stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>::operator+=(v170, (__int64)v11 >> 4);
        v172 = *(_OWORD *)v170;
        v173 = v171;
        std::uninitialized_move<std::move_iterator<D2D_RECT_F *>,stdext::checked_array_iterator<D2D_RECT_F *>>(
          (__int64)&v168,
          (const void *)(v9 + 16 * v47),
          v9 + 16 * v13,
          &v172,
          v168,
          *((__int64 *)&v168 + 1),
          v169);
      }
      *((_QWORD *)this + 23) -= 16 * v5;
    }
    v5 = *((_QWORD *)this + 267);
    v9 = *((_QWORD *)this + 266);
    v48 = v180 + v188 * v174;
    v13 = (__int64)(v5 - v9) >> 4;
    if ( v48 > v13 )
    {
      v11 = v48 - v13;
      if ( (*((_QWORD *)this + 268) - v5) >> 4 < v11 )
      {
        v129 = v13 + v11;
        v130 = (__int64)(*((_QWORD *)this + 268) - v9) >> 4;
        if ( v13 + v11 < v13 )
        {
          goto LABEL_158;
        }
        v131 = v130 >> 1;
        if ( v130 <= ~(v130 >> 1) && v131 + v130 >= v129 )
        {
          v129 = v131 + v130;
        }
        v132 = operator new[](saturated_mul(v129, 0x10uLL));
        v133 = (const void *)*((_QWORD *)this + 266);
        v134 = *((_QWORD *)this + 267);
        v135 = v132;
        *(_QWORD *)&v168 = v132;
        v136 = v134 - (_QWORD)v133;
        *((_QWORD *)&v168 + 1) = v13;
        v169 = 0LL;
        v173 = 0LL;
        v172 = v168;
        v137 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                         &v172,
                         v136 >> 4);
        memmove_0(v137, v133, v136);
        v138 = (CDrawListEntryBuilder *)*((_QWORD *)this + 266);
        v139 = 0LL;
        *((_QWORD *)this + 266) = v135;
        if ( v138 != (CDrawListEntryBuilder *)((char *)this + 2160) )
        {
          v139 = v138;
        }
        operator delete(v139);
        v9 = *((_QWORD *)this + 266);
        v5 = v9 + 16 * v13;
        *((_QWORD *)this + 267) = v5;
        *((_QWORD *)this + 268) = v9 + 16 * v129;
      }
      v140 = (__int64)(v5 - v9) >> 4;
      v141 = v140 - v13;
      v142 = v9 + 16 * v140;
      if ( v11 && (!v142 || (v11 & 0x8000000000000000uLL) != 0LL) )
      {
        goto LABEL_66;
      }
      v143 = ((__int64)(v5 - v9) >> 4) - v13;
      if ( v11 < v141 )
      {
        v143 = v11;
      }
      v144 = 16 * v143;
      v145 = (_OWORD *)(v5 - v144);
      if ( v5 != v5 - v144 )
      {
        v162 = (_OWORD *)(v5 - 16);
        v163 = v11;
        v164 = (_OWORD *)(v142 + 16 * v11);
        if ( v142 )
        {
          while ( v163 )
          {
            --v163;
            --v164;
            if ( v163 >= v11 )
            {
              break;
            }
            *v164 = *v162;
            if ( v162 == v145 )
            {
              goto LABEL_150;
            }
            --v162;
          }
        }
        goto LABEL_66;
      }
LABEL_150:
      if ( v141 > v11 )
      {
        v170[0] = (struct Mesh::MeshDesc *)v9;
        v171 = 0LL;
        v170[1] = (struct Mesh::MeshDesc *)v140;
        stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>::operator+=(v170, v140);
        v172 = *(_OWORD *)v170;
        v173 = v171;
        std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
          (__int64)&v168,
          (const void *)(v9 + 16 * v13),
          v9 + 16 * (v140 - v11),
          &v172,
          v168,
          *((__int64 *)&v168 + 1),
          v169);
      }
      v146 = (_OWORD *)(v9 + 16 * v13);
      *((_QWORD *)this + 267) += 16 * v11;
      if ( v11 )
      {
        *v146 = 0LL;
        qmemcpy(v146 + 1, v146, 8 * ((16 * v11 - 9) >> 3));
      }
    }
    else
    {
      v11 = 16 * v48;
      v5 = (__int64)(v5 - v11 - v9) >> 4;
      v49 = v5 + ((__int64)v11 >> 4);
      if ( v49 > v13 )
      {
        goto LABEL_158;
      }
      if ( v49 != v13 )
      {
        v170[0] = *((struct Mesh::MeshDesc **)this + 266);
        v171 = 0LL;
        v170[1] = (struct Mesh::MeshDesc *)v13;
        stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>::operator+=(v170, (__int64)v11 >> 4);
        v172 = *(_OWORD *)v170;
        v173 = v171;
        std::uninitialized_move<std::move_iterator<D2D_RECT_F *>,stdext::checked_array_iterator<D2D_RECT_F *>>(
          (__int64)&v168,
          (const void *)(v9 + 16 * v49),
          v9 + 16 * v13,
          &v172,
          v168,
          *((__int64 *)&v168 + 1),
          v169);
      }
      *((_QWORD *)this + 267) -= 16 * v5;
    }
    v13 = *((_QWORD *)this + 512);
    v5 = *((_QWORD *)this + 511);
    v9 = v181 + v191;
    v11 = (__int64)(v13 - v5) >> 1;
    if ( v181 + v191 <= v11 )
    {
      goto LABEL_159;
    }
    v9 -= v11;
    if ( (__int64)(*((_QWORD *)this + 513) - v13) >> 1 >= v9 )
    {
LABEL_53:
      v61 = (__int64)(v13 - v5) >> 1;
      v62 = v61 - v11;
      v63 = v5 + 2 * v61;
      if ( !v9 || v63 && (v9 & 0x8000000000000000uLL) == 0LL )
      {
        v64 = ((__int64)(v13 - v5) >> 1) - v11;
        if ( v9 < v62 )
        {
          v64 = v9;
        }
        v65 = 2 * v64;
        v66 = (_WORD *)(v13 - v65);
        if ( v13 == v13 - v65 )
        {
LABEL_59:
          if ( v62 > v9 )
          {
            v170[0] = (struct Mesh::MeshDesc *)v5;
            v171 = 0LL;
            v170[1] = (struct Mesh::MeshDesc *)v61;
            stdext::checked_array_iterator<unsigned short *>::operator+=(v170, v61);
            v172 = *(_OWORD *)v170;
            v173 = v171;
            std::move_backward<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
              (__int64)&v168,
              (const void *)(v5 + 2 * v11),
              v5 + 2 * (v61 - v9),
              &v172,
              v168,
              *((__int64 *)&v168 + 1),
              v169);
          }
          *((_QWORD *)this + 512) += 2 * v9;
          v67 = (_WORD *)(v5 + 2 * v11);
          if ( v9 )
          {
            for ( k = (2 * v9) >> 1; k; --k )
            {
              *v67++ = 0;
            }
          }
LABEL_70:
          ++*((_QWORD *)this + 558);
          return;
        }
        v166 = (_WORD *)(v13 - 2);
        v167 = v9;
        if ( v63 )
        {
          while ( v167 )
          {
            if ( --v167 >= v9 )
            {
              break;
            }
            *(_WORD *)(v63 + 2 * v167) = *v166;
            if ( v166 == v66 )
            {
              goto LABEL_59;
            }
            --v166;
          }
        }
      }
LABEL_66:
      _invalid_parameter_noinfo_noreturn();
    }
    v50 = v11 + v9;
    v51 = (*((_QWORD *)this + 513) - v5) >> 1;
    if ( v11 + v9 >= v11 )
    {
      v52 = v51 >> 1;
      if ( v51 <= ~(v51 >> 1) && v51 + v52 >= v50 )
      {
        v50 = v51 + v52;
      }
      v53 = operator new[](saturated_mul(v50, 2uLL));
      v54 = (const void *)*((_QWORD *)this + 511);
      v55 = *((_QWORD *)this + 512);
      v56 = v53;
      *(_QWORD *)&v168 = v53;
      v57 = v55 - (_QWORD)v54;
      *((_QWORD *)&v168 + 1) = v11;
      v169 = 0LL;
      v173 = 0LL;
      v172 = v168;
      v58 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<unsigned short *> &,__int64>(&v172, v57 >> 1);
      memmove_0(v58, v54, v57);
      v59 = (CDrawListEntryBuilder *)*((_QWORD *)this + 511);
      v60 = 0LL;
      *((_QWORD *)this + 511) = v56;
      if ( v59 != (CDrawListEntryBuilder *)((char *)this + 4112) )
      {
        v60 = v59;
      }
      operator delete(v60);
      v5 = *((_QWORD *)this + 511);
      v13 = v5 + 2 * v11;
      *((_QWORD *)this + 512) = v13;
      *((_QWORD *)this + 513) = v5 + 2 * v50;
      goto LABEL_53;
    }
    do
    {
LABEL_158:
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_159:
      v148 = (__int64)(2 * v9) >> 1;
      v13 = (__int64)(v13 - 2 * v9 - v5) >> 1;
      v149 = v13 + v148;
    }
    while ( v13 + v148 > v11 );
    if ( v13 + v148 != v11 )
    {
      v170[0] = (struct Mesh::MeshDesc *)v5;
      v171 = 0LL;
      v170[1] = (struct Mesh::MeshDesc *)v11;
      stdext::checked_array_iterator<unsigned short *>::operator+=(v170, v148);
      v172 = *(_OWORD *)v170;
      v173 = v171;
      std::move<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
        (__int64)&v168,
        (const void *)(v5 + 2 * v149),
        v5 + 2 * v11,
        &v172,
        v168,
        *((__int64 *)&v168 + 1),
        v169);
    }
    *((_QWORD *)this + 512) -= 2 * v13;
    goto LABEL_70;
  }
}
