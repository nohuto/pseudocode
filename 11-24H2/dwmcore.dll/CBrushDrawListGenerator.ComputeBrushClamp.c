/*
 * XREFs of ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 * Callers:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??DMatrix3x3@@QEBA?AV0@AEBV0@@Z
 *     ?As3DHomogeneous@Matrix3x3@@QEBA?AVCMILMatrix@@XZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBrushDrawListGenerator::ComputeBrushClamp(unsigned __int64 *a1, __int64 a2, float *a3, _QWORD *a4)
{
  unsigned __int64 v4; // r15
  signed __int32 v5; // r14d
  float *v7; // r9
  __int64 v9; // r8
  unsigned __int64 i; // rsi
  __int128 v11; // xmm0
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm4_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm6_4
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  int v20; // eax
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm1
  __m128 v24; // xmm1
  CRectanglesShape *v25; // rbx
  CRectanglesShape *(__fastcall ***v26)(CRectanglesShape *, char); // rbx
  CRectanglesShape *(__fastcall *v27)(CRectanglesShape *, char); // rax
  __int64 v28; // rax
  __int64 *v29; // rdi
  __int64 (__fastcall *v30)(CResource *); // rax
  __int64 v31; // rax
  CRectanglesShape *(__fastcall ***v32)(CRectanglesShape *, char); // rdi
  CPolygonBuilder *v33; // rcx
  void (*v34)(void); // rax
  _QWORD *Value; // rdi
  HANDLE v36; // rax
  __int64 **v37; // rcx
  char *v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 (__fastcall *v41)(CResource *); // rax
  __int64 v42; // rax
  CPolygonBuilder *v43; // rcx
  void (*v44)(void); // rax
  LPVOID v45; // rax
  CRectanglesShape *(__fastcall ***v46)(CRectanglesShape *, char); // rbx
  CRectanglesShape *(__fastcall *v47)(CRectanglesShape *, char); // rax
  __int64 v48; // rax
  __int64 *v49; // rdi
  __int64 (__fastcall *v50)(CResource *); // rax
  __int64 v51; // rax
  CRectanglesShape *(__fastcall ***v52)(CRectanglesShape *, char); // rdi
  CPolygonBuilder *v53; // rcx
  __int64 (__fastcall *v54)(CPathData *); // rax
  _QWORD *v55; // rdi
  HANDLE v56; // rax
  HANDLE v58; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v60; // rax
  signed __int32 v61; // eax
  CRectanglesShape *v62; // rbx
  CRectanglesShape *(__fastcall *v63)(CRectanglesShape *, char); // rax
  __int64 v64; // rax
  __int64 *v65; // rdi
  __int64 (__fastcall *v66)(CResource *); // rax
  __int64 v67; // rax
  char *v68; // rdi
  CPolygonBuilder *v69; // rcx
  void (*v70)(void); // rax
  _QWORD *v71; // rdi
  HANDLE v72; // rax
  CRectanglesShape *(__fastcall ***v73)(CRectanglesShape *, char); // rbx
  CRectanglesShape *v74; // rax
  CRectanglesShape *(__fastcall *v75)(CRectanglesShape *, char); // rax
  __int64 v76; // rax
  __int64 *v77; // rdi
  __int64 (__fastcall *v78)(CResource *); // rax
  __int64 v79; // rax
  CRectanglesShape *(__fastcall ***v80)(CRectanglesShape *, char); // rdi
  CPolygonBuilder *v81; // rcx
  void (*v82)(void); // rax
  _QWORD *v83; // rdi
  HANDLE v84; // rax
  CRectanglesShape *v85; // rbx
  CRectanglesShape *(__fastcall *v86)(CRectanglesShape *, char); // rax
  __int64 v87; // rax
  __int64 *v88; // rdi
  __int64 (__fastcall *v89)(CResource *); // rax
  __int64 v90; // rax
  char *v91; // rdi
  CPolygonBuilder *v92; // rcx
  void (*v93)(void); // rax
  _QWORD *v94; // rdi
  HANDLE v95; // rax
  HANDLE v96; // rax
  HANDLE v97; // rax
  HANDLE v98; // rax
  CThreadContext *v99; // rax
  CThreadContext *v100; // rax
  CThreadContext *v101; // rax
  CThreadContext *v102; // rax
  signed __int32 v103; // eax
  CRectanglesShape *v104; // rbx
  CRectanglesShape *(__fastcall *v105)(CRectanglesShape *, char); // rax
  CThreadContext *v106; // rax
  CThreadContext *v107; // rax
  CThreadContext *v108; // rax
  CThreadContext *v109; // rax
  CThreadContext *v110; // rax
  CThreadContext *v111; // rax
  int v112; // xmm1_4
  int v113; // xmm0_4
  int v114; // xmm1_4
  int v115; // xmm0_4
  int v116; // xmm1_4
  __int64 v117; // rax
  CRectanglesShape *v118; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v119; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v120; // [rsp+48h] [rbp-C0h]
  CResourceWeakRef *v121; // [rsp+50h] [rbp-B8h] BYREF
  CResourceWeakRef *v122; // [rsp+58h] [rbp-B0h] BYREF
  CResourceWeakRef *v123; // [rsp+60h] [rbp-A8h] BYREF
  CResourceWeakRef *v124; // [rsp+68h] [rbp-A0h] BYREF
  CResourceWeakRef *v125; // [rsp+70h] [rbp-98h] BYREF
  float *v126; // [rsp+78h] [rbp-90h]
  __m128 v127; // [rsp+80h] [rbp-88h] BYREF
  __m256i v128; // [rsp+90h] [rbp-78h]
  _BYTE v129[20]; // [rsp+B0h] [rbp-58h]
  CRectanglesShape **v130; // [rsp+C8h] [rbp-40h] BYREF
  CComplexShape *v131; // [rsp+D0h] [rbp-38h] BYREF
  int v132; // [rsp+D8h] [rbp-30h]
  int v133; // [rsp+DCh] [rbp-2Ch]
  int v134; // [rsp+E0h] [rbp-28h]
  int v135; // [rsp+E4h] [rbp-24h]
  int v136; // [rsp+E8h] [rbp-20h]
  LPVOID *v137; // [rsp+110h] [rbp+8h]
  struct CShape *v138; // [rsp+118h] [rbp+10h] BYREF
  char v139; // [rsp+120h] [rbp+18h]
  __m128 v140; // [rsp+128h] [rbp+20h] BYREF
  __m256i v141; // [rsp+138h] [rbp+30h]
  __int128 v142; // [rsp+158h] [rbp+50h]
  int v143; // [rsp+168h] [rbp+60h]
  void **v144; // [rsp+178h] [rbp+70h] BYREF
  CPolygonBuilder *v145; // [rsp+180h] [rbp+78h]
  LPVOID lpMem; // [rsp+188h] [rbp+80h]
  __int64 **v147; // [rsp+190h] [rbp+88h]
  __int64 **v148; // [rsp+198h] [rbp+90h]
  __int128 v149; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 *v150; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v151; // [rsp+1B8h] [rbp+B0h]
  void *retaddr; // [rsp+220h] [rbp+118h]

  v4 = *a1;
  v5 = 0;
  v126 = a3;
  v7 = a3;
  v119 = 0LL;
  LODWORD(v120) = a2;
  v9 = (unsigned int)a2;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v4 )
    {
      v45 = v119;
      v46 = 0LL;
      v119 = 0LL;
      *a4 = v45;
      goto LABEL_55;
    }
    a2 = *(_QWORD *)(a1[1] + 8 * i);
    if ( a2 )
    {
      if ( *(_BYTE *)(a2 + 52) )
      {
        break;
      }
    }
LABEL_53:
    ;
  }
  v144 = &CRectanglesShape::`vftable';
  lpMem = &v149;
  v145 = 0LL;
  v147 = (__int64 **)&v149;
  v148 = &v150;
  v150 = 0LL;
  v11 = *(_OWORD *)(a2 + 32);
  v147 = &v150;
  v143 = 0;
  v151 = v11;
  v149 = v11;
  if ( ((1 << i) & (unsigned int)v9) != 0 )
  {
    v112 = *(_DWORD *)(a2 + 12);
    LODWORD(v130) = *(_DWORD *)(a2 + 8);
    v113 = *(_DWORD *)(a2 + 16);
    HIDWORD(v130) = v112;
    v114 = *(_DWORD *)(a2 + 20);
    HIDWORD(v131) = v113;
    v115 = *(_DWORD *)(a2 + 24);
    v132 = v114;
    v116 = *(_DWORD *)(a2 + 28);
    v134 = v115;
    v135 = v116;
    LODWORD(v131) = 0;
    v133 = 0;
    v136 = 1065353216;
    Matrix3x3::operator*((float *)&v130, v127.m128_f32, v7);
    v117 = Matrix3x3::As3DHomogeneous(&v127, (__int64)&v130);
    v140 = *(__m128 *)v117;
    v141 = *(__m256i *)(v117 + 16);
    v142 = *(_OWORD *)(v117 + 48);
    v20 = *(_DWORD *)(v117 + 64);
  }
  else
  {
    v12 = *(float *)(a2 + 8);
    v13 = *(float *)(a2 + 16);
    v14 = *(float *)(a2 + 20);
    v15 = *(float *)(a2 + 12);
    v16 = *(float *)(a2 + 24);
    v17 = *(float *)(a2 + 28);
    *(_OWORD *)&v128.m256i_u64[1] = 0LL;
    *(_QWORD *)&v129[12] = 0x28083F800000LL;
    v18 = (__m128)v127.m128_u64[0];
    *(_DWORD *)&v129[8] = 0;
    v128.m256i_i64[3] = 1065353216LL;
    v18.m128_f32[0] = v12;
    v19 = *(__m128 *)v128.m256i_i8;
    v20 = 10248;
    v19.m128_f32[0] = v13;
    v21 = _mm_shuffle_ps(v18, v18, 225);
    v22 = _mm_shuffle_ps(v19, v19, 225);
    v21.m128_f32[0] = v15;
    v22.m128_f32[0] = v14;
    *(__m128 *)v128.m256i_i8 = _mm_shuffle_ps(v22, v22, 225);
    v141 = v128;
    v23 = *(__m128 *)v129;
    v127 = _mm_shuffle_ps(v21, v21, 225);
    v23.m128_f32[0] = v16;
    v140 = v127;
    v24 = _mm_shuffle_ps(v23, v23, 225);
    v24.m128_f32[0] = v17;
    *(__m128 *)v129 = _mm_shuffle_ps(v24, v24, 225);
    v142 = *(_OWORD *)v129;
  }
  v25 = (CRectanglesShape *)v119;
  v143 = v20;
  if ( !v119 )
  {
    v138 = 0LL;
    v137 = &v119;
    v139 = 1;
    v5 = CShape::CopyShape((CShape *)&v144, (const struct CMILMatrix *)&v140, &v138);
    if ( v139 )
    {
      a2 = (__int64)v137;
      v26 = (CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))*v137;
      *v137 = v138;
      if ( v26 )
      {
        v27 = **v26;
        if ( v27 == CRectanglesShape::`scalar deleting destructor' )
        {
          *v26 = (CRectanglesShape *(__fastcall **)(CRectanglesShape *, char))&CRectanglesShape::`vftable';
          v28 = ((char *)v26[3] - (char *)v26[2]) >> 4;
          if ( v28 )
          {
            v26[3] -= 2 * v28;
          }
          v29 = (__int64 *)v26[7];
          if ( v29 )
          {
            v30 = *(__int64 (__fastcall **)(CResource *))(*v29 + 16);
            if ( v30 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
            {
              wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
                (__int64 *)&v124,
                v29[2]);
              if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v124, 0LL) )
              {
                EnterCriticalSection((LPCRITICAL_SECTION)((char *)v124 + 16));
              }
              CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v29);
              if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v124, 0LL) )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v124 + 16));
              }
              wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v124);
            }
            else
            {
              v30((CResource *)v26[7]);
            }
            v26[7] = 0LL;
          }
          v31 = ((char *)v26[3] - (char *)v26[2]) >> 4;
          if ( v31 )
          {
            v26[3] -= 2 * v31;
          }
          v32 = (CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v26[2];
          v26[2] = 0LL;
          if ( v32 != v26 + 5 && v32 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v32);
          }
          v33 = (CPolygonBuilder *)v26[1];
          if ( v33 )
          {
            v26[1] = 0LL;
            v34 = *(void (**)(void))(*(_QWORD *)v33 + 16LL);
            if ( (char *)v34 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
            {
              CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v33);
            }
            else
            {
              v34();
            }
          }
          Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
          if ( !Value )
          {
            v99 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
            if ( !v99 || (v100 = CThreadContext::CThreadContext(v99), (Value = v100) == 0LL) )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
              ModuleFailFastForHRESULT(0x8007000E, retaddr);
            }
            TlsSetValue(CThreadContext::s_dwTlsIndex, v100);
          }
          if ( *((_DWORD *)Value + 13) < *((_DWORD *)Value + 12) )
          {
            *v26 = (CRectanglesShape *(__fastcall **)(CRectanglesShape *, char))Value[7];
            ++*((_DWORD *)Value + 13);
            Value[7] = v26;
          }
          else
          {
            v36 = GetProcessHeap();
            HeapFree(v36, 0, v26);
          }
        }
        else
        {
          v27((CRectanglesShape *)v26, 1);
        }
      }
    }
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x5Fu, 0LL);
      CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v144);
      v46 = (CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v119;
      goto LABEL_55;
    }
    v5 = 0;
    goto LABEL_34;
  }
  v118 = 0LL;
  v130 = &v118;
  v131 = 0LL;
  LOBYTE(v132) = 1;
  v61 = CShape::TryOptimizedCombinePaths(v119, 0LL, (unsigned __int64)&v144, (unsigned int *)&v140, 1, &v131);
  v5 = v61;
  if ( v61 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x1C8u, 0LL);
  }
  else if ( !v131 )
  {
    v103 = CShape::D2DCombine(v25, a2, (CRoundedRectangleShape *)&v144, &v140, 1, &v131);
    v5 = v103;
    if ( v103 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v103, 0x1D3u, 0LL);
    }
  }
  if ( (_BYTE)v132 )
  {
    v62 = *v130;
    *v130 = v131;
    if ( v62 )
    {
      v63 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v62;
      if ( v63 == CRectanglesShape::`scalar deleting destructor' )
      {
        *(_QWORD *)v62 = &CRectanglesShape::`vftable';
        v64 = (__int64)(*((_QWORD *)v62 + 3) - *((_QWORD *)v62 + 2)) >> 4;
        if ( v64 )
        {
          *((_QWORD *)v62 + 3) -= 16 * v64;
        }
        v65 = (__int64 *)*((_QWORD *)v62 + 7);
        if ( v65 )
        {
          v66 = *(__int64 (__fastcall **)(CResource *))(*v65 + 16);
          if ( v66 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
          {
            wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
              (__int64 *)&v121,
              v65[2]);
            if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v121, 0LL) )
            {
              EnterCriticalSection((LPCRITICAL_SECTION)((char *)v121 + 16));
            }
            CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v65);
            if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v121, 0LL) )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v121 + 16));
            }
            wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v121);
          }
          else
          {
            v66(*((CResource **)v62 + 7));
          }
          *((_QWORD *)v62 + 7) = 0LL;
        }
        v67 = (__int64)(*((_QWORD *)v62 + 3) - *((_QWORD *)v62 + 2)) >> 4;
        if ( v67 )
        {
          *((_QWORD *)v62 + 3) -= 16 * v67;
        }
        v68 = (char *)*((_QWORD *)v62 + 2);
        *((_QWORD *)v62 + 2) = 0LL;
        if ( v68 != (char *)v62 + 40 && v68 )
        {
          v96 = GetProcessHeap();
          HeapFree(v96, 0, v68);
        }
        v69 = (CPolygonBuilder *)*((_QWORD *)v62 + 1);
        if ( v69 )
        {
          *((_QWORD *)v62 + 1) = 0LL;
          v70 = *(void (**)(void))(*(_QWORD *)v69 + 16LL);
          if ( (char *)v70 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
          {
            CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v69);
          }
          else
          {
            v70();
          }
        }
        v71 = TlsGetValue(CThreadContext::s_dwTlsIndex);
        if ( !v71 )
        {
          v106 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
          if ( !v106 || (v107 = CThreadContext::CThreadContext(v106), (v71 = v107) == 0LL) )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          TlsSetValue(CThreadContext::s_dwTlsIndex, v107);
        }
        if ( *((_DWORD *)v71 + 13) < *((_DWORD *)v71 + 12) )
        {
          *(_QWORD *)v62 = v71[7];
          ++*((_DWORD *)v71 + 13);
          v71[7] = v62;
        }
        else
        {
          v72 = GetProcessHeap();
          HeapFree(v72, 0, v62);
        }
      }
      else
      {
        v63(v62, 1);
      }
    }
  }
  if ( v5 >= 0 )
  {
    v73 = (CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v119;
    v5 = 0;
    v74 = v118;
    v118 = 0LL;
    v119 = v74;
    if ( v73 )
    {
      v75 = **v73;
      if ( v75 == CRectanglesShape::`scalar deleting destructor' )
      {
        *v73 = (CRectanglesShape *(__fastcall **)(CRectanglesShape *, char))&CRectanglesShape::`vftable';
        v76 = ((char *)v73[3] - (char *)v73[2]) >> 4;
        if ( v76 )
        {
          v73[3] -= 2 * v76;
        }
        v77 = (__int64 *)v73[7];
        if ( v77 )
        {
          v78 = *(__int64 (__fastcall **)(CResource *))(*v77 + 16);
          if ( v78 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
          {
            wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
              (__int64 *)&v122,
              v77[2]);
            if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v122, 0LL) )
            {
              EnterCriticalSection((LPCRITICAL_SECTION)((char *)v122 + 16));
            }
            CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v77);
            if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v122, 0LL) )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v122 + 16));
            }
            wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v122);
          }
          else
          {
            v78((CResource *)v73[7]);
          }
          v73[7] = 0LL;
        }
        v79 = ((char *)v73[3] - (char *)v73[2]) >> 4;
        if ( v79 )
        {
          v73[3] -= 2 * v79;
        }
        v80 = (CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v73[2];
        v73[2] = 0LL;
        if ( v80 != v73 + 5 && v80 )
        {
          v98 = GetProcessHeap();
          HeapFree(v98, 0, v80);
        }
        v81 = (CPolygonBuilder *)v73[1];
        if ( v81 )
        {
          v73[1] = 0LL;
          v82 = *(void (**)(void))(*(_QWORD *)v81 + 16LL);
          if ( (char *)v82 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
          {
            CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v81);
          }
          else
          {
            v82();
          }
        }
        v83 = TlsGetValue(CThreadContext::s_dwTlsIndex);
        if ( !v83 )
        {
          v110 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
          if ( !v110 || (v111 = CThreadContext::CThreadContext(v110), (v83 = v111) == 0LL) )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          TlsSetValue(CThreadContext::s_dwTlsIndex, v111);
        }
        if ( *((_DWORD *)v83 + 13) < *((_DWORD *)v83 + 12) )
        {
          *v73 = (CRectanglesShape *(__fastcall **)(CRectanglesShape *, char))v83[7];
          ++*((_DWORD *)v83 + 13);
          v83[7] = v73;
        }
        else
        {
          v84 = GetProcessHeap();
          HeapFree(v84, 0, v73);
        }
      }
      else
      {
        v75((CRectanglesShape *)v73, 1);
      }
      v85 = v118;
      if ( v118 )
      {
        v86 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v118;
        if ( v86 == CRectanglesShape::`scalar deleting destructor' )
        {
          *(_QWORD *)v118 = &CRectanglesShape::`vftable';
          v87 = (__int64)(*((_QWORD *)v85 + 3) - *((_QWORD *)v85 + 2)) >> 4;
          if ( v87 )
          {
            *((_QWORD *)v85 + 3) -= 16 * v87;
          }
          v88 = (__int64 *)*((_QWORD *)v85 + 7);
          if ( v88 )
          {
            v89 = *(__int64 (__fastcall **)(CResource *))(*v88 + 16);
            if ( v89 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
            {
              wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
                (__int64 *)&v123,
                v88[2]);
              if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v123, 0LL) )
              {
                EnterCriticalSection((LPCRITICAL_SECTION)((char *)v123 + 16));
              }
              CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v88);
              if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v123, 0LL) )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v123 + 16));
              }
              wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v123);
            }
            else
            {
              v89(*((CResource **)v85 + 7));
            }
            *((_QWORD *)v85 + 7) = 0LL;
          }
          v90 = (__int64)(*((_QWORD *)v85 + 3) - *((_QWORD *)v85 + 2)) >> 4;
          if ( v90 )
          {
            *((_QWORD *)v85 + 3) -= 16 * v90;
          }
          v91 = (char *)*((_QWORD *)v85 + 2);
          *((_QWORD *)v85 + 2) = 0LL;
          if ( v91 != (char *)v85 + 40 && v91 )
          {
            v97 = GetProcessHeap();
            HeapFree(v97, 0, v91);
          }
          v92 = (CPolygonBuilder *)*((_QWORD *)v85 + 1);
          if ( v92 )
          {
            *((_QWORD *)v85 + 1) = 0LL;
            v93 = *(void (**)(void))(*(_QWORD *)v92 + 16LL);
            if ( (char *)v93 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
            {
              CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v92);
            }
            else
            {
              v93();
            }
          }
          v94 = TlsGetValue(CThreadContext::s_dwTlsIndex);
          if ( !v94 )
          {
            v108 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
            if ( !v108 || (v109 = CThreadContext::CThreadContext(v108), (v94 = v109) == 0LL) )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
              ModuleFailFastForHRESULT(0x8007000E, retaddr);
            }
            TlsSetValue(CThreadContext::s_dwTlsIndex, v109);
          }
          if ( *((_DWORD *)v94 + 13) < *((_DWORD *)v94 + 12) )
          {
            *(_QWORD *)v85 = v94[7];
            ++*((_DWORD *)v94 + 13);
            v94[7] = v85;
          }
          else
          {
            v95 = GetProcessHeap();
            HeapFree(v95, 0, v85);
          }
        }
        else
        {
          v86(v118, 1);
        }
      }
    }
LABEL_34:
    v37 = v147;
    v38 = (char *)lpMem;
    v144 = &CRectanglesShape::`vftable';
    v39 = ((char *)v147 - (_BYTE *)lpMem) >> 4;
    if ( v39 )
    {
      v37 = &v147[-2 * v39];
      v147 = v37;
    }
    v40 = (__int64)v150;
    if ( v150 )
    {
      v41 = *(__int64 (__fastcall **)(CResource *))(*v150 + 16);
      if ( v41 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
          (__int64 *)&v125,
          v150[2]);
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v125, 0LL) )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)v125 + 16));
        }
        CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease(v40);
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v125, 0LL) )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v125 + 16));
        }
        wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v125);
      }
      else
      {
        v41((CResource *)v150);
      }
      v37 = v147;
      v38 = (char *)lpMem;
      v150 = 0LL;
    }
    v42 = ((char *)v37 - v38) >> 4;
    if ( v42 )
    {
      v147 = &v37[-2 * v42];
    }
    lpMem = 0LL;
    if ( v38 != (char *)&v149 && v38 )
    {
      v58 = GetProcessHeap();
      HeapFree(v58, 0, v38);
    }
    v43 = v145;
    if ( v145 )
    {
      v145 = 0LL;
      v44 = *(void (**)(void))(*(_QWORD *)v43 + 16LL);
      if ( (char *)v44 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
      {
        CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v43);
      }
      else
      {
        v44();
      }
    }
    v9 = (unsigned int)v120;
    v7 = v126;
    goto LABEL_53;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x6Au, 0LL);
  v104 = v118;
  if ( v118 )
  {
    v105 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v118;
    if ( v105 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v118);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v104);
    }
    else
    {
      v105(v118, 1);
    }
  }
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v144);
  v46 = (CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v119;
LABEL_55:
  if ( v46 )
  {
    v47 = **v46;
    if ( v47 == CRectanglesShape::`scalar deleting destructor' )
    {
      *v46 = (CRectanglesShape *(__fastcall **)(CRectanglesShape *, char))&CRectanglesShape::`vftable';
      v48 = ((char *)v46[3] - (char *)v46[2]) >> 4;
      if ( v48 )
      {
        v46[3] -= 2 * v48;
      }
      v49 = (__int64 *)v46[7];
      if ( v49 )
      {
        v50 = *(__int64 (__fastcall **)(CResource *))(*v49 + 16);
        if ( v50 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
        {
          wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
            (__int64 *)&v118,
            v49[2]);
          if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v118, 0LL) )
          {
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)v118 + 16));
          }
          CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v49);
          if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v118, 0LL) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v118 + 16));
          }
          wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v118);
        }
        else
        {
          ((void (__fastcall *)(CRectanglesShape *(__fastcall **)(CRectanglesShape *, char), __int64, __int64, float *))v50)(
            v46[7],
            a2,
            v9,
            v7);
        }
        v46[7] = 0LL;
      }
      v51 = ((char *)v46[3] - (char *)v46[2]) >> 4;
      if ( v51 )
      {
        v46[3] -= 2 * v51;
      }
      v52 = (CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v46[2];
      v46[2] = 0LL;
      if ( v52 != v46 + 5 && v52 )
      {
        v60 = GetProcessHeap();
        HeapFree(v60, 0, v52);
      }
      v53 = (CPolygonBuilder *)v46[1];
      if ( v53 )
      {
        v46[1] = 0LL;
        v54 = *(__int64 (__fastcall **)(CPathData *))(*(_QWORD *)v53 + 16LL);
        if ( v54 == CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v53);
        }
        else
        {
          ((void (__fastcall *)(CPolygonBuilder *, __int64 (__fastcall *)(CPathData *), __int64, float *))v54)(
            v53,
            CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release,
            v9,
            v7);
        }
      }
      v55 = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !v55 )
      {
        v101 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
        if ( !v101 || (v102 = CThreadContext::CThreadContext(v101), (v55 = v102) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v102);
      }
      if ( *((_DWORD *)v55 + 13) < *((_DWORD *)v55 + 12) )
      {
        *v46 = (CRectanglesShape *(__fastcall **)(CRectanglesShape *, char))v55[7];
        ++*((_DWORD *)v55 + 13);
        v55[7] = v46;
      }
      else
      {
        v56 = GetProcessHeap();
        HeapFree(v56, 0, v46);
      }
    }
    else
    {
      ((void (__fastcall *)(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char), __int64, __int64, float *))v47)(
        v46,
        1LL,
        v9,
        v7);
    }
  }
  return (unsigned int)v5;
}
