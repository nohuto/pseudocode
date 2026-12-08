/*
 * XREFs of ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$RenderLoop@$0A@@CDrawListEntryBatch@@AEAAJAEAVCD3DBatchExecutionContext@@@Z
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ApplyRenderState@CRenderingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?EmitGeometry@CRenderingBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@_N@Z
 *     ?EndAppend@CD3DDynamicAppendBuffer@@QEAAXXZ
 *     ?EstimateSizeSubtract@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetRenderingEffect@CRenderingBatchCommand@@QEBAPEAVCRenderingEffect@@XZ
 *     ?HasImageLightingEffect@CBrushRenderingEffect@@QEBA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetBlendMode@CD3DBatchExecutionContext@@EEAAXW4Enum@BlendMode@@@Z
 *     ?SetLights@CBatchOptimizer@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 *     ?SetLights@CD3DBatchExecutionContext@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?StartExecution@CD3DBatchExecutionContext@@QEAAXAEBUWorldToClipSpace@@PEBVClipPlaneInfoRef@@@Z
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawListEntryBatch::Render(CDrawListEntryBatch *this)
{
  __int64 v1; // rax
  CDrawListEntryBatch *v2; // r13
  __int64 v3; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  CDrawListEntryBatch *v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  const struct FastRegion::Internal::CRgnData **v17; // rdx
  __int64 v18; // r12
  int v19; // eax
  FastRegion::Internal::CRgnData *v20; // rcx
  int *v21; // r12
  signed __int32 v22; // ecx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  signed __int32 v26; // edi
  volatile signed __int32 *v27; // rbx
  CRenderingBatchCommand **v28; // r12
  CRenderingBatchCommand **v29; // rax
  volatile signed __int32 *v30; // r15
  void (__fastcall *v31)(__int64, char); // r9
  __int64 (__fastcall *v32)(__int64, int); // r8
  CRenderingBatchCommand *v33; // rsi
  int v34; // ecx
  __int64 v35; // rdi
  void (__fastcall *v36)(void ***, __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)); // rax
  __int64 v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // rdi
  volatile signed __int32 *RenderingEffect; // rdi
  __int64 (__fastcall *v41)(CMILRefCountImpl *); // rax
  signed __int32 v42; // eax
  __int64 (__fastcall *v43)(CBrushRenderingEffect *__hidden, struct CD3DBatchExecutionContext *, unsigned int *); // rax
  signed __int32 v44; // eax
  DWORD v45; // esi
  __int64 v46; // rsi
  unsigned __int8 v47; // r9
  int v48; // eax
  __int64 v49; // r8
  CRenderingBatchCommand *v50; // r15
  unsigned int i; // esi
  CBrushRenderingEffect *v52; // rcx
  __int64 (__fastcall *v53)(__m128 *, struct CD3DBatchExecutionContext *, char); // r9
  __m128 *v54; // rdi
  char HasImageLightingEffect; // al
  signed __int32 v56; // eax
  __int64 (__fastcall *v57)(CBrushRenderingEffect *, struct CD3DBatchExecutionContext *, const struct CRenderingBatchCommand *); // rax
  __m128 *v58; // rsi
  char v59; // al
  signed __int32 v60; // eax
  __int64 v61; // rax
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  char v65; // al
  __int64 v66; // rbx
  __int64 v67; // rcx
  int v68; // eax
  int v69; // ecx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rbx
  void *v73; // rcx
  _QWORD *v74; // rcx
  __int64 v75; // rbx
  unsigned int v76; // eax
  __int64 v77; // rdx
  signed __int32 v78; // eax
  unsigned int v79; // r12d
  unsigned int v80; // r15d
  int *v81; // rsi
  int v82; // ecx
  unsigned int v83; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  __int64 result; // rax
  int *v89; // rcx
  _DWORD *v90; // rax
  __int64 v91; // rcx
  HANDLE v92; // rax
  int v93; // ecx
  int v94; // ecx
  int v95; // ecx
  __int64 v96; // r12
  void (__fastcall *v97)(void ***, __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)); // rax
  __int64 v98; // rdx
  __int64 v99; // rdx
  __int64 (__fastcall *v100)(__int64, int); // rax
  unsigned __int8 v101; // r12
  void (__fastcall *v102)(__int64, char); // rax
  __int64 v103; // rdi
  void (__fastcall *v104)(CD3DBatchExecutionContext *, const struct CGroupBatchCommand *); // rax
  int **v105; // rax
  int v106; // edx
  int v107; // ecx
  int *v108; // r10
  int v109; // r9d
  int v110; // ecx
  __int64 v111; // rdx
  int *v112; // r11
  _DWORD *v113; // r8
  __int64 v114; // rax
  __int64 v115; // rcx
  unsigned __int64 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // rdx
  HANDLE ProcessHeap; // rax
  FastRegion::Internal::CRgnData *v120; // rax
  CRenderingBatchCommand *v121; // r8
  struct CHwLightCollectionBuffer *v122; // rdx
  void (__fastcall *v123)(CBatchOptimizer *, struct CHwLightCollectionBuffer *); // rax
  signed __int32 v124; // eax
  signed __int32 v125; // esi
  unsigned int v126; // eax
  signed __int32 v127; // esi
  unsigned int v128; // eax
  int v129; // [rsp+48h] [rbp-C0h]
  int v130; // [rsp+48h] [rbp-C0h]
  int v131; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v132; // [rsp+50h] [rbp-B8h]
  __int64 v133; // [rsp+58h] [rbp-B0h]
  CRenderingBatchCommand **v134; // [rsp+58h] [rbp-B0h]
  LPVOID v135; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v136; // [rsp+60h] [rbp-A8h]
  void *v137; // [rsp+60h] [rbp-A8h]
  void **v138; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v139; // [rsp+70h] [rbp-98h]
  __int64 v140; // [rsp+78h] [rbp-90h]
  __int64 v141; // [rsp+80h] [rbp-88h]
  int v142; // [rsp+88h] [rbp-80h]
  __int64 v143; // [rsp+90h] [rbp-78h]
  CRenderingBatchCommand *v144; // [rsp+98h] [rbp-70h]
  int v145; // [rsp+A0h] [rbp-68h]
  unsigned int v146; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int64 v147; // [rsp+A8h] [rbp-60h]
  __int16 v148; // [rsp+B0h] [rbp-58h]
  char v149; // [rsp+B2h] [rbp-56h]
  __int64 v150; // [rsp+B4h] [rbp-54h]
  __int128 v151; // [rsp+BCh] [rbp-4Ch]
  char *v152; // [rsp+D0h] [rbp-38h]
  char *v153; // [rsp+D8h] [rbp-30h]
  char *v154; // [rsp+E0h] [rbp-28h]
  int v155; // [rsp+E8h] [rbp-20h]
  CDrawListEntryBatch *v156; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID lpMem[2]; // [rsp+100h] [rbp-8h] BYREF
  CDrawListEntryBatch *v158; // [rsp+110h] [rbp+8h] BYREF
  __int64 v159; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v160; // [rsp+120h] [rbp+18h]
  int v161; // [rsp+128h] [rbp+20h]
  LPVOID v162; // [rsp+130h] [rbp+28h]
  _BYTE v163[256]; // [rsp+138h] [rbp+30h] BYREF
  void *retaddr; // [rsp+270h] [rbp+168h]

  v1 = *((_QWORD *)this + 2);
  v2 = this;
  v158 = this;
  if ( *(_QWORD *)(v1 + 168) )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  *(_QWORD *)(v1 + 168) = this;
  v139 = *((_QWORD *)this + 2);
  v138 = &CD3DBatchExecutionContext::`vftable';
  v140 = *(_QWORD *)(v139 + 560);
  v3 = *((_QWORD *)this + 15);
  ++dword_18044DC08;
  v141 = v3;
  lpMem[1] = (LPVOID)0xFFFFFFFF00000000LL;
  v147 = 0xFFFFFFFF00000000uLL;
  v152 = (char *)this + 48;
  v153 = (char *)this + 80;
  v154 = (char *)this + 104;
  v142 = 0;
  v143 = 0LL;
  v144 = 0LL;
  v145 = 24;
  v146 = 0x80000000;
  v148 = 0;
  v149 = 2;
  v150 = 0LL;
  v151 = 0uLL;
  v155 = 0;
  if ( CCommonRegistryData::EnableMegaRects )
  {
    v4 = *((_QWORD *)this + 22);
    v5 = *((_QWORD *)this + 21);
    v6 = (CDrawListEntryBatch *)*((_QWORD *)this + 16);
    if ( v4 >= (unsigned int)CCommonRegistryData::MegaRectSearchCount )
    {
      v4 = (unsigned int)CCommonRegistryData::MegaRectSearchCount;
    }
    v156 = (CDrawListEntryBatch *)*((_QWORD *)this + 16);
    v7 = *((_QWORD *)this + 19) + v5;
    if ( v4 )
    {
      while ( 1 )
      {
        v8 = v6 ? *(_QWORD *)v6 : 0LL;
        v9 = (v7 >> 1) & (*(_QWORD *)(v8 + 16) - 1LL);
        v10 = 8 * (v7 & 1);
        v11 = *(_QWORD *)(v8 + 8);
        v159 = v10;
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8 * v9) + v10) + 84LL) == 5 )
        {
          break;
        }
LABEL_22:
        ++v7;
        if ( !v4 )
        {
          goto LABEL_23;
        }
      }
      v12 = (_QWORD *)*((_QWORD *)v2 + 16);
      v13 = *((_QWORD *)v2 + 19);
      lpMem[0] = v12;
      while ( 1 )
      {
        v160 = v13;
        if ( v13 == v7 )
        {
          --v4;
          goto LABEL_22;
        }
        v14 = v12 ? *v12 : 0LL;
        v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8 * ((*(_QWORD *)(v14 + 16) - 1LL) & (v13 >> 1)))
                        + 8 * (v13 & 1));
        v133 = v15;
        v16 = v6 ? *(_QWORD *)v6 : 0LL;
        v17 = (const struct FastRegion::Internal::CRgnData **)(v15 + 96);
        v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8 * ((v7 >> 1) & (*(_QWORD *)(v16 + 16) - 1LL))) + v10);
        if ( **(_DWORD **)(v18 + 96) )
        {
          if ( *(_DWORD *)*v17 )
          {
            break;
          }
        }
LABEL_237:
        v12 = lpMem[0];
        v13 = v160 + 1;
      }
      v19 = FastRegion::Internal::CRgnData::EstimateSizeSubtract(
              *v17,
              *(const struct FastRegion::Internal::CRgnData **)(v18 + 96));
      v20 = (FastRegion::Internal::CRgnData *)v163;
      v162 = v163;
      v161 = v19;
      if ( (unsigned __int64)v19 > 0x100 )
      {
        v120 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v19);
        v20 = v120;
        if ( !v120 )
        {
          if ( v163 != v162 )
          {
            operator delete(v162);
          }
          v22 = -2147024882;
LABEL_179:
          ModuleFailFastForHRESULT(v22, retaddr);
        }
        v162 = v120;
      }
      FastRegion::Internal::CRgnData::Subtract(
        v20,
        *(const struct FastRegion::Internal::CRgnData **)(v133 + 96),
        *(const struct FastRegion::Internal::CRgnData **)(v18 + 96));
      v21 = (int *)v162;
      v22 = 0;
      v131 = 0;
      if ( *(_DWORD *)v162 )
      {
        if ( v163 == v162 )
        {
          v105 = (int **)(v133 + 96);
          v106 = *((_DWORD *)v162 + 2 * *(_DWORD *)v162 + 2)
               - *((_DWORD *)v162 + 4)
               + 8 * *(_DWORD *)v162
               - 12
               + 8 * (*(_DWORD *)v162 - 1)
               + 24;
          v130 = v106;
          if ( v133 + 104 == *(_QWORD *)(v133 + 96) )
          {
            v107 = 60;
          }
          else
          {
            v107 = *(_DWORD *)(v133 + 104);
          }
          if ( v107 < v106 )
          {
            v137 = MIDL_user_allocate(v106);
            if ( !v137 )
            {
              v22 = -2147024882;
              v131 = -2147024882;
              goto LABEL_175;
            }
            FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)(v133 + 96));
            v105 = (int **)(v133 + 96);
            *(_QWORD *)(v133 + 96) = v137;
            *(_DWORD *)(v133 + 104) = v130;
          }
          v108 = *v105;
          v109 = 0;
          v110 = *v21;
          *v108 = *v21;
          v108[1] = v21[1];
          v108[2] = v21[2];
          v111 = (__int64)v21 + v21[4] + 12;
          v112 = &v108[2 * v110 + 3];
          if ( v110 > 0 )
          {
            v113 = v108 + 3;
            do
            {
              *v113 = *(_DWORD *)((char *)v113 + (char *)v21 - (char *)v108);
              v113 += 2;
              v114 = v109++;
              v108[2 * v114 + 4] = 4 * (((__int64)v112 - v111) >> 2)
                                 + (_DWORD)v21
                                 + 8 * v114
                                 + v21[2 * v114 + 4]
                                 - ((_DWORD)v108
                                  + 8 * v114);
            }
            while ( v109 < *v108 );
            v2 = v158;
            v6 = v156;
          }
          v115 = (__int64)&v21[2 * *v21 + 1];
          v116 = (unsigned __int64)((int)v115 + *(_DWORD *)(v115 + 4) - v21[4] - ((int)v21 + 12)) >> 2;
          v117 = (int)v116;
          if ( (int)v116 > 0 )
          {
            v118 = v111 - (_QWORD)v112;
            do
            {
              *v112 = *(int *)((char *)v112 + v118);
              ++v112;
              --v117;
            }
            while ( v117 );
          }
          v22 = 0;
          v131 = 0;
          goto LABEL_175;
        }
        v135 = v162;
        v162 = v163;
        v129 = v161;
        v161 = 0;
        FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)(v133 + 96));
        v22 = 0;
        *(_QWORD *)(v133 + 96) = v135;
        *(_DWORD *)(v133 + 104) = v129;
      }
      else
      {
        **(_DWORD **)(v133 + 96) = 0;
      }
LABEL_175:
      if ( v163 != v162 )
      {
        if ( v162 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v162);
          v22 = v131;
        }
      }
      if ( v22 < 0 )
      {
        goto LABEL_179;
      }
      v10 = v159;
      goto LABEL_237;
    }
  }
LABEL_23:
  CD3DBatchExecutionContext::StartExecution(
    (CD3DBatchExecutionContext *)&v138,
    (CDrawListEntryBatch *)((char *)v2 + 64),
    *((const struct ClipPlaneInfoRef **)v2 + 3));
  v24 = *((_QWORD *)v2 + 2);
  if ( *(_QWORD *)(v24 + 160) )
  {
    v25 = *(_QWORD *)(v24 + 24);
    v26 = 0;
    v27 = 0LL;
    v28 = (CRenderingBatchCommand **)(v25 + 8LL * *((unsigned int *)v2 + 10));
    v29 = (CRenderingBatchCommand **)(v25 + 8LL * *((unsigned int *)v2 + 11));
    v156 = (CDrawListEntryBatch *)v29;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v134 = v28;
          v30 = v27;
          v31 = CD3DBatchExecutionContext::SetDrawMethod;
          v32 = CD3DBatchExecutionContext::SetBlendMode;
          if ( v28 == v29 )
          {
            if ( !v27 )
            {
              goto LABEL_84;
            }
LABEL_83:
            (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))(*(_QWORD *)v27 + 8LL))(
              v27,
              v23,
              v32,
              v31);
LABEL_84:
            if ( v26 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0xF4u, 0LL);
            }
            else
            {
LABEL_85:
              v66 = v141;
              v142 |= 0x1000u;
              if ( *(_QWORD *)(v141 + 40) )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, void (__fastcall *)(__int64, char)))(**(_QWORD **)(*(_QWORD *)(v141 + 16) + 560LL) + 120LL))(
                  *(_QWORD *)(*(_QWORD *)(v141 + 16) + 560LL),
                  *(_QWORD *)(v141 + 24),
                  0LL,
                  v31);
                *(_QWORD *)(v66 + 40) = 0LL;
                *(_DWORD *)(v66 + 48) = 0;
                if ( v149 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v140 + 104LL))(
                    v140,
                    DWORD1(v151),
                    (unsigned int)v150);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v66 + 64) + 560LL) + 120LL))(
                    *(_QWORD *)(*(_QWORD *)(v66 + 64) + 560LL),
                    *(_QWORD *)(v66 + 72),
                    0LL);
                  *(_QWORD *)(v66 + 88) = 0LL;
                  *(_DWORD *)(v66 + 96) = 0;
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v140 + 96LL))(
                    v140,
                    DWORD2(v151),
                    HIDWORD(v150),
                    0LL);
                }
                ++v155;
                *(_QWORD *)((char *)&v151 + 4) = 0LL;
                HIDWORD(v151) = 0;
              }
            }
            goto LABEL_89;
          }
          v33 = *v28;
          v34 = *(_DWORD *)*v28;
          if ( v34 == 1 )
          {
            v35 = *(_QWORD *)(*((_QWORD *)v33 + 1) + 16LL);
            v36 = (void (__fastcall *)(void ***, __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))v138[1];
            if ( *((_BYTE *)v33 + 92) )
            {
              v36(&v138, 24LL, CD3DBatchExecutionContext::SetBlendMode, CD3DBatchExecutionContext::SetDrawMethod);
              LOBYTE(v37) = 2;
            }
            else
            {
              v36(
                &v138,
                *((unsigned int *)v33 + 21),
                CD3DBatchExecutionContext::SetBlendMode,
                CD3DBatchExecutionContext::SetDrawMethod);
              v37 = *(unsigned __int8 *)(v35 + 80);
            }
            ((void (__fastcall *)(void ***, __int64))v138[3])(&v138, v37);
            goto LABEL_30;
          }
          v62 = v34 - 2;
          if ( v62 )
          {
            break;
          }
          v122 = (struct CHwLightCollectionBuffer *)*((_QWORD *)v33 + 1);
          v123 = (void (__fastcall *)(CBatchOptimizer *, struct CHwLightCollectionBuffer *))*v138;
          if ( *v138 == CBatchOptimizer::SetLights )
          {
            CBatchOptimizer::SetLights((CBatchOptimizer *)&v138, v122);
            v29 = (CRenderingBatchCommand **)v156;
            ++v28;
          }
          else
          {
            if ( v123 != CD3DBatchExecutionContext::SetLights )
            {
              ((void (__fastcall *)(void ***, struct CHwLightCollectionBuffer *, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))v123)(
                &v138,
                v122,
                CD3DBatchExecutionContext::SetBlendMode,
                CD3DBatchExecutionContext::SetDrawMethod);
              goto LABEL_71;
            }
            CD3DBatchExecutionContext::SetLights((CD3DBatchExecutionContext *)&v138, v122);
            v29 = (CRenderingBatchCommand **)v156;
            ++v28;
          }
        }
        v63 = v62 - 1;
        if ( v63 )
        {
          break;
        }
        v99 = *((unsigned int *)v33 + 4);
        if ( (_DWORD)v99 != 24 )
        {
          v100 = (__int64 (__fastcall *)(__int64, int))v138[1];
          if ( v100 == CD3DBatchExecutionContext::SetBlendMode )
          {
            CD3DBatchExecutionContext::SetBlendMode((__int64)&v138, v99);
          }
          else
          {
            ((void (__fastcall *)(void ***, __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))v100)(
              &v138,
              v99,
              CD3DBatchExecutionContext::SetBlendMode,
              CD3DBatchExecutionContext::SetDrawMethod);
          }
          v31 = CD3DBatchExecutionContext::SetDrawMethod;
        }
        v101 = *((_BYTE *)v33 + 20);
        if ( v101 != 2 )
        {
          v102 = (void (__fastcall *)(__int64, char))v138[3];
          if ( v102 == CD3DBatchExecutionContext::SetDrawMethod )
          {
            if ( v101 != v149 )
            {
              v103 = v141;
              v142 |= 0x200u;
              if ( *(_QWORD *)(v141 + 40) )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, void (__fastcall *)(__int64, char)))(**(_QWORD **)(*(_QWORD *)(v141 + 16) + 560LL) + 120LL))(
                  *(_QWORD *)(*(_QWORD *)(v141 + 16) + 560LL),
                  *(_QWORD *)(v141 + 24),
                  0LL,
                  CD3DBatchExecutionContext::SetDrawMethod);
                *(_QWORD *)(v103 + 40) = 0LL;
                *(_DWORD *)(v103 + 48) = 0;
                if ( v149 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v140 + 104LL))(
                    v140,
                    DWORD1(v151),
                    (unsigned int)v150);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v103 + 64) + 560LL) + 120LL))(
                    *(_QWORD *)(*(_QWORD *)(v103 + 64) + 560LL),
                    *(_QWORD *)(v103 + 72),
                    0LL);
                  *(_QWORD *)(v103 + 88) = 0LL;
                  *(_DWORD *)(v103 + 96) = 0;
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v140 + 96LL))(
                    v140,
                    DWORD2(v151),
                    HIDWORD(v150),
                    0LL);
                }
                ++v155;
                *(_QWORD *)((char *)&v151 + 4) = 0LL;
                HIDWORD(v151) = 0;
              }
              v149 = v101;
            }
          }
          else
          {
            ((void (__fastcall *)(void ***, _QWORD, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))v102)(
              &v138,
              v101,
              v32,
              CD3DBatchExecutionContext::SetDrawMethod);
          }
        }
        v104 = (void (__fastcall *)(CD3DBatchExecutionContext *, const struct CGroupBatchCommand *))v138[2];
        if ( v104 == CD3DBatchExecutionContext::SetStateGroup )
        {
          v144 = v33;
        }
        else
        {
          ((void (__fastcall *)(void ***, CRenderingBatchCommand *, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))v104)(
            &v138,
            v33,
            v32,
            v31);
        }
LABEL_30:
        v38 = v141;
        v142 |= 0x80000000;
        if ( *(_QWORD *)(v141 + 40) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v141 + 16) + 560LL) + 120LL))(
            *(_QWORD *)(*(_QWORD *)(v141 + 16) + 560LL),
            *(_QWORD *)(v141 + 24),
            0LL);
          *(_QWORD *)(v38 + 40) = 0LL;
          *(_DWORD *)(v38 + 48) = 0;
          if ( v149 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v140 + 104LL))(
              v140,
              DWORD1(v151),
              (unsigned int)v150);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v38 + 64) + 560LL) + 120LL))(
              *(_QWORD *)(*(_QWORD *)(v38 + 64) + 560LL),
              *(_QWORD *)(v38 + 72),
              0LL);
            *(_QWORD *)(v38 + 88) = 0LL;
            *(_DWORD *)(v38 + 96) = 0;
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v140 + 96LL))(
              v140,
              DWORD2(v151),
              HIDWORD(v150),
              0LL);
          }
          ++v155;
          *(_QWORD *)((char *)&v151 + 4) = 0LL;
          HIDWORD(v151) = 0;
        }
        if ( *(_DWORD *)v33 == 1 )
        {
          v39 = *((_QWORD *)v33 + 1);
          if ( *((_BYTE *)v33 + 92) )
          {
            RenderingEffect = *(volatile signed __int32 **)(v39 + 80);
          }
          else
          {
            RenderingEffect = *(volatile signed __int32 **)(v39 + 24);
          }
LABEL_37:
          v27 = RenderingEffect;
          if ( RenderingEffect )
          {
            v41 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))RenderingEffect;
            if ( v41 == CMILRefCountImpl::AddReference )
            {
              v42 = _InterlockedExchangeAdd(RenderingEffect, 1u);
              if ( (v42 + 1 < 0) ^ __OFADD__(1, v42) | (v42 == -1) )
              {
                wil::details::in1diag3::Log_Hr(
                  (wil::details::in1diag3 *)retaddr,
                  24LL,
                  (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                  (const char *)0x8007029CLL);
              }
            }
            else
            {
              v41((CMILRefCountImpl *)RenderingEffect);
            }
          }
          goto LABEL_41;
        }
        if ( *(_DWORD *)v33 != 2 )
        {
          if ( *(_DWORD *)v33 == 3 )
          {
            RenderingEffect = (volatile signed __int32 *)*((_QWORD *)v33 + 1);
          }
          else
          {
            if ( (unsigned int)(*(_DWORD *)v33 - 4) >= 2 )
            {
              ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
            }
            RenderingEffect = (volatile signed __int32 *)CRenderingBatchCommand::GetRenderingEffect(v33);
          }
          goto LABEL_37;
        }
        RenderingEffect = 0LL;
        v27 = 0LL;
LABEL_41:
        if ( v30 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL))(v30);
        }
        if ( v143 && !(_BYTE)v148 )
        {
          lpMem[0] = *(LPVOID *)(v141 + 304);
          (*(void (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v140 + 56LL))(v140, 2LL, 1LL, lpMem);
          v159 = *(_QWORD *)(v141 + 592);
          (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v140 + 128LL))(
            v140,
            1LL,
            1LL,
            &v159);
          LOBYTE(v148) = 1;
        }
        v43 = *(__int64 (__fastcall **)(CBrushRenderingEffect *__hidden, struct CD3DBatchExecutionContext *, unsigned int *))(*(_QWORD *)RenderingEffect + 32LL);
        if ( v43 == CCommonRenderingEffect::SetStateOnDevice )
        {
          v44 = CCommonRenderingEffect::SetStateOnDevice(
                  (CCommonRenderingEffect *)RenderingEffect,
                  (struct CD3DBatchExecutionContext *)&v138,
                  &v146);
        }
        else if ( v43 == CBrushRenderingEffect::SetStateOnDevice )
        {
          v44 = CBrushRenderingEffect::SetStateOnDevice(
                  (CBrushRenderingEffect *)RenderingEffect,
                  (struct CD3DBatchExecutionContext *)&v138,
                  &v146);
        }
        else
        {
          v44 = v43((CBrushRenderingEffect *)RenderingEffect, (struct CD3DBatchExecutionContext *)&v138, &v146);
        }
        v45 = v44;
        if ( v44 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x197u, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x12Fu, 0LL);
          v28 = v134;
          v26 = 0;
        }
        else
        {
          v46 = v141;
          if ( *(_BYTE *)(v141 + 120) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**(_QWORD **)(v139 + 560)
                                                                                            + 384LL))(
              *(_QWORD *)(v139 + 560),
              *(_QWORD *)(v141 + 112),
              0LL,
              0LL,
              v141 + 128,
              0,
              0);
            *(_BYTE *)(v46 + 120) = 0;
          }
          v23 = v146;
          if ( (v146 & 0x80000000) == 0 )
          {
            v47 = (v146 & 4) != 0;
            v132 = v47;
            v136 = v47;
            v48 = 2;
            if ( (v146 & 1) != 0 )
            {
              v48 = 4;
            }
            HIDWORD(v132) = v48;
            BYTE2(v132) = (v146 & 2) != 0;
            BYTE1(v132) = (v146 & 8) != 0;
            v23 = HIDWORD(v132);
            HIDWORD(v136) = v48;
            if ( v48 != HIDWORD(v147) || v47 != (_BYTE)v147 )
            {
              if ( v48 == 2 )
              {
                v49 = v47 != 0 ? 2 : 0;
              }
              else
              {
                v49 = 3LL;
                if ( !v47 )
                {
                  v49 = 1LL;
                }
              }
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v140 + 136LL))(
                v140,
                *(_QWORD *)(v139 + 8 * v49 + 1800));
              v147 = v136;
              HIBYTE(v148) = 1;
            }
          }
          v50 = v144;
          if ( v144 )
          {
            v26 = 0;
            for ( i = 0; ; ++i )
            {
              v28 = v134;
              if ( i >= *((_DWORD *)v50 + 6) )
              {
                break;
              }
              v52 = (CBrushRenderingEffect *)*((_QWORD *)v50 + 1);
              v53 = *(__int64 (__fastcall **)(__m128 *, struct CD3DBatchExecutionContext *, char))(*(_QWORD *)v52 + 40LL);
              v54 = (__m128 *)v134[i + 1];
              if ( (char *)v53 == (char *)CBrushRenderingEffect::EmitGeometry )
              {
                HasImageLightingEffect = CBrushRenderingEffect::HasImageLightingEffect(v52);
                v56 = CRenderingBatchCommand::EmitGeometry(
                        v54,
                        (struct CD3DBatchExecutionContext *)&v138,
                        HasImageLightingEffect);
              }
              else
              {
                v121 = v134[i + 1];
                if ( v53 == CRenderingBatchCommand::EmitGeometry )
                {
                  v56 = CRenderingBatchCommand::EmitGeometry(
                          (__m128 *)v52,
                          (struct CD3DBatchExecutionContext *)&v138,
                          (char)v121);
                }
                else
                {
                  v56 = (*(__int64 (__fastcall **)(CBrushRenderingEffect *, void ***, CRenderingBatchCommand *))(*(_QWORD *)v52 + 40LL))(
                          v52,
                          &v138,
                          v121);
                }
              }
              v26 = v56;
              if ( v56 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x53u, 0LL);
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x1C0u, 0LL);
                break;
              }
            }
          }
          else
          {
            v28 = v134;
            v57 = *(__int64 (__fastcall **)(CBrushRenderingEffect *, struct CD3DBatchExecutionContext *, const struct CRenderingBatchCommand *))(*(_QWORD *)RenderingEffect + 40LL);
            v58 = (__m128 *)*v134;
            if ( v57 == CBrushRenderingEffect::EmitGeometry )
            {
              v59 = CBrushRenderingEffect::HasImageLightingEffect((CBrushRenderingEffect *)RenderingEffect);
              v60 = CRenderingBatchCommand::EmitGeometry(v58, (struct CD3DBatchExecutionContext *)&v138, v59);
            }
            else
            {
              v60 = v57((CBrushRenderingEffect *)RenderingEffect, (struct CD3DBatchExecutionContext *)&v138, *v134);
            }
            v26 = v60;
            if ( v60 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v60, 0x1C5u, 0LL);
            }
          }
        }
        if ( v144 )
        {
          v61 = *((unsigned int *)v144 + 6);
          ++dword_18044DC10;
          dword_18044DC14 += v61;
          v144 = 0LL;
          v28 += v61;
        }
        if ( v26 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x160u, 0LL);
          goto LABEL_83;
        }
        v142 = 0;
LABEL_71:
        v29 = (CRenderingBatchCommand **)v156;
        ++v28;
      }
      v64 = v63 - 1;
      if ( v64 )
      {
        if ( v64 != 1 )
        {
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
        v65 = CRenderingBatchCommand::ApplyRenderState(*v28, (struct IDrawListStateSink *)&v138);
      }
      else if ( **((_DWORD **)v33 + 12) )
      {
        v96 = *(_QWORD *)(*((_QWORD *)v33 + 1) + 16LL);
        v97 = (void (__fastcall *)(void ***, __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))v138[1];
        if ( *((_BYTE *)v33 + 92) )
        {
          v97(&v138, 24LL, CD3DBatchExecutionContext::SetBlendMode, CD3DBatchExecutionContext::SetDrawMethod);
          LOBYTE(v98) = 2;
        }
        else
        {
          v97(
            &v138,
            *((unsigned int *)v33 + 21),
            CD3DBatchExecutionContext::SetBlendMode,
            CD3DBatchExecutionContext::SetDrawMethod);
          v98 = *(unsigned __int8 *)(v96 + 80);
        }
        ((void (__fastcall *)(void ***, __int64))v138[3])(&v138, v98);
        v28 = v134;
        v65 = 1;
      }
      else
      {
        v65 = 0;
      }
      if ( v65 )
      {
        goto LABEL_30;
      }
      v29 = (CRenderingBatchCommand **)v156;
      ++v28;
    }
  }
  v124 = CDrawListEntryBatch::RenderLoop<0>((__int64)v2, (__int64)&v138);
  v26 = v124;
  if ( v124 >= 0 )
  {
    goto LABEL_85;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v124, 0xF8u, 0LL);
LABEL_89:
  if ( v155 )
  {
    dword_18044DD20 += v155;
  }
  if ( *(_QWORD *)(v141 + 40) )
  {
    CD3DDynamicAppendBuffer::EndAppend((CD3DDynamicAppendBuffer *)(v141 + 16));
  }
  if ( *(_QWORD *)(v141 + 88) )
  {
    CD3DDynamicAppendBuffer::EndAppend((CD3DDynamicAppendBuffer *)(v141 + 64));
  }
  v67 = *((_QWORD *)v2 + 3);
  if ( v67 )
  {
    *((_QWORD *)v2 + 3) = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))(*(_QWORD *)v67 + 8LL))(
      v67,
      v23,
      v32,
      v31);
  }
  v68 = *((_DWORD *)v2 + 11);
  v69 = *((_DWORD *)v2 + 10);
  if ( v69 != v68 )
  {
    dword_18044DC0C += v68 - v69;
  }
  dword_18044DD2C += *((_DWORD *)v2 + 40);
  while ( 1 )
  {
    v70 = *((_QWORD *)v2 + 20);
    if ( !v70 )
    {
      break;
    }
    v71 = v70 - 1;
    *((_QWORD *)v2 + 20) = v71;
    if ( !v71 )
    {
      *((_QWORD *)v2 + 19) = 0LL;
    }
  }
  if ( *((_QWORD *)v2 + 17) )
  {
    v72 = *((_QWORD *)v2 + 18);
    while ( v72 )
    {
      --v72;
      v73 = *(void **)(*((_QWORD *)v2 + 17) + 8 * v72);
      if ( v73 )
      {
        operator delete(v73);
      }
    }
    v74 = (_QWORD *)*((_QWORD *)v2 + 17);
    if ( (unsigned __int64)(8LL * *((_QWORD *)v2 + 18)) >= 0x1000 )
    {
      if ( (unsigned __int64)v74 - *(v74 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v74 = (_QWORD *)*(v74 - 1);
    }
    operator delete(v74);
  }
  *((_QWORD *)v2 + 18) = 0LL;
  *((_QWORD *)v2 + 17) = 0LL;
  *((_QWORD *)v2 + 21) = 0LL;
  *((_QWORD *)v2 + 22) = 0LL;
  v75 = *((_QWORD *)v2 + 2);
  if ( *(CDrawListEntryBatch **)(v75 + 168) != v2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  *(_QWORD *)(v75 + 168) = 0LL;
  v76 = *(_DWORD *)(v75 + 128);
  v156 = v2;
  v77 = v76 + 1;
  if ( (unsigned int)v77 < v76 )
  {
    v125 = -2147024362;
    v126 = 181;
    LODWORD(v31) = -2147024362;
LABEL_214:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, (DWORD)v31, v126, 0LL);
    ModuleFailFastForHRESULT(v125, retaddr);
  }
  if ( (unsigned int)v77 <= *(_DWORD *)(v75 + 124) )
  {
    *(_QWORD *)(*(_QWORD *)(v75 + 104) + 8LL * v76) = v2;
    *(_DWORD *)(v75 + 128) = v77;
    goto LABEL_118;
  }
  v125 = DynArrayImpl<0>::AddMultipleAndSet(v75 + 104, 8u, 1, &v156);
  v31 = (void (__fastcall *)(__int64, char))(unsigned int)v125;
  if ( v125 < 0 )
  {
    v126 = 192;
    goto LABEL_214;
  }
LABEL_118:
  v78 = _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 2, 1u);
  if ( (v78 + 1 < 0) ^ __OFADD__(1, v78) | (v78 == -1) )
  {
    wil::details::in1diag3::Log_Hr(
      (wil::details::in1diag3 *)retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v79 = *((_DWORD *)v2 + 11);
  v80 = *((_DWORD *)v2 + 10);
  if ( v80 < v79 )
  {
    while ( 1 )
    {
      v81 = *(int **)(*(_QWORD *)(v75 + 24) + 8LL * v80);
      v82 = *v81;
      if ( !*v81 )
      {
        goto LABEL_122;
      }
      if ( v82 == 4 )
      {
        break;
      }
      v93 = v82 - 1;
      if ( !v93 )
      {
        goto LABEL_140;
      }
      v94 = v93 - 1;
      if ( v94 )
      {
        v95 = v94 - 1;
        if ( v95 )
        {
          if ( v95 != 2 )
          {
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
          }
        }
      }
      wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)v81 + 1);
LABEL_122:
      *v81 = 0;
      v83 = *(_DWORD *)(v75 + 88);
      v158 = (CDrawListEntryBatch *)v81;
      v77 = v83 + 1;
      if ( (unsigned int)v77 < v83 )
      {
        v127 = -2147024362;
        v128 = 181;
        goto LABEL_217;
      }
      if ( (unsigned int)v77 > *(_DWORD *)(v75 + 84) )
      {
        v127 = DynArrayImpl<0>::AddMultipleAndSet(v75 + 64, 8u, 1, &v158);
        if ( v127 < 0 )
        {
          v128 = 192;
LABEL_217:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v127, v128, 0LL);
          ModuleFailFastForHRESULT(v127, retaddr);
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v75 + 64) + 8LL * v83) = v81;
        *(_DWORD *)(v75 + 88) = v77;
      }
      if ( ++v80 >= v79 )
      {
        goto LABEL_126;
      }
    }
    v89 = (int *)*((_QWORD *)v81 + 12);
    v90 = v81 + 26;
    lpMem[0] = v89;
    if ( v81 + 26 != v89 )
    {
      if ( v89 )
      {
        v92 = GetProcessHeap();
        HeapFree(v92, 0, lpMem[0]);
        v90 = v81 + 26;
      }
      *((_QWORD *)v81 + 12) = v90;
      *v90 = 0;
    }
LABEL_140:
    v91 = *((_QWORD *)v81 + 1);
    if ( v91 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(__int64, int), void (__fastcall *)(__int64, char)))(*(_QWORD *)v91 + 8LL))(
        v91,
        v77,
        v32,
        v31);
    }
    goto LABEL_122;
  }
LABEL_126:
  if ( (*(_DWORD *)(v75 + 176))-- == 1 )
  {
    v85 = *(_DWORD *)(v75 + 60);
    if ( v85 <= *(_DWORD *)(v75 + 48) - *(_DWORD *)(v75 + 56) )
    {
      v85 = *(_DWORD *)(v75 + 48) - *(_DWORD *)(v75 + 56);
    }
    *(_DWORD *)(v75 + 60) = v85;
    v86 = *(_DWORD *)(v75 + 100);
    if ( v86 <= *(_DWORD *)(v75 + 88) - *(_DWORD *)(v75 + 96) )
    {
      v86 = *(_DWORD *)(v75 + 88) - *(_DWORD *)(v75 + 96);
    }
    *(_DWORD *)(v75 + 100) = v86;
    v87 = *(_DWORD *)(v75 + 140);
    if ( v87 <= *(_DWORD *)(v75 + 128) - *(_DWORD *)(v75 + 136) )
    {
      v87 = *(_DWORD *)(v75 + 128) - *(_DWORD *)(v75 + 136);
    }
    *(_DWORD *)(v75 + 140) = v87;
    *(_DWORD *)(v75 + 48) = 0;
    *(_DWORD *)(v75 + 56) = 0;
  }
  result = (unsigned int)v26;
  *((_QWORD *)v2 + 5) = -1LL;
  return result;
}
