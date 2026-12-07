/*
 * XREFs of ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 * Callees:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAPEAX_K@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCMultiPrimitiveDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?Grow@?$CWatermarkStack@M$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 *     ?IsWarpFastPathEnabled@CDrawingContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     ?UpdateClippingPlanes@ClipPlaneIterator@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     sqrtf_0
 */

__int64 __fastcall CDrawingContext::FillRectanglesWithDrawListBrush(
        struct CDrawingContext *a1,
        __int64 *a2,
        _OWORD *a3,
        _OWORD *a4)
{
  __int64 v8; // rcx
  __m128 *v9; // r13
  char v10; // al
  __int64 v11; // rcx
  _QWORD *v12; // rax
  CSurfaceDrawListBrush *(__fastcall *v13)(CSurfaceDrawListBrush *, char); // r8
  unsigned __int64 v14; // rdx
  CMultiPrimitiveDrawListBrush *(__fastcall *v15)(CMultiPrimitiveDrawListBrush *, char); // r9
  __int64 v16; // rax
  CSurfaceDrawListBrush *v17; // rcx
  CDrawListPrimitive0 *(__fastcall *v18)(CDrawListPrimitive0 *, char); // rax
  CDrawingContext *v19; // r14
  CRectanglesShape *v20; // r15
  __int64 v21; // rcx
  __int64 v22; // r12
  int v23; // eax
  int v24; // eax
  CVisual *v25; // r15
  _LIST_ENTRY *v26; // r12
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  CPolygonShape *(__fastcall *v30)(CPolygonShape *, char); // rax
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  __m128 v34; // xmm3
  __m128 v35; // xmm6
  __m128 v36; // xmm11
  __int128 v37; // xmm0
  char v38; // cl
  __int32 v39; // xmm5_4
  unsigned __int32 v40; // xmm12_4
  unsigned __int32 v41; // xmm8_4
  float v42; // xmm9_4
  unsigned __int32 v43; // xmm10_4
  float v44; // xmm4_4
  char v45; // cl
  float v46; // xmm8_4
  float v47; // xmm0_4
  size_t v48; // r8
  int v49; // edx
  signed __int32 DrawListWorker; // r14d
  signed __int32 BuiltHWPrimitiveEntry; // eax
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  unsigned int v59; // eax
  int v60; // eax
  signed __int32 v61; // r14d
  __m128 *v62; // r12
  float v63; // xmm6_4
  int v64; // eax
  bool v65; // r15
  _OWORD *v66; // rax
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  int v70; // eax
  signed __int32 v71; // eax
  signed __int32 v72; // r15d
  __int64 v73; // rbx
  int v74; // eax
  _QWORD *v75; // rbx
  _QWORD *v76; // r14
  __m128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  bool v81; // al
  __int64 v82; // r9
  __m128 *v83; // r10
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rcx
  unsigned int v91; // ebx
  CSurfaceDrawListBrush *v92; // rcx
  CDrawListPrimitive0 *(__fastcall *v93)(CDrawListPrimitive0 *, char); // rax
  _QWORD *v95; // rax
  _QWORD *v96; // r14
  __int64 v97; // rcx
  unsigned int v98; // eax
  DWORD v99; // r9d
  int v100; // eax
  signed __int32 v101; // eax
  signed __int32 updated; // eax
  struct Windows::Foundation::Numerics::float4x4 *v103; // r8
  float *v104; // r9
  float v105; // xmm1_4
  float v106; // xmm3_4
  float v107; // xmm4_4
  float v108; // xmm2_4
  float v109; // xmm5_4
  float v110; // xmm6_4
  __m128 v111; // xmm0
  __m128 v112; // xmm1
  __m128 v113; // xmm0
  __m128 v114; // xmm1
  __m128 v115; // xmm1
  __m128 v116; // xmm1
  bool v117; // al
  __m128 v118; // xmm0
  __m128 v119; // xmm1
  __m128 v120; // xmm0
  __m128 v121; // xmm1
  __m128 v122; // xmm1
  __m128 v123; // xmm1
  unsigned int v124; // [rsp+28h] [rbp-E0h]
  volatile signed __int32 *v125; // [rsp+38h] [rbp-D0h] BYREF
  int v126; // [rsp+40h] [rbp-C8h]
  __m128 v127; // [rsp+44h] [rbp-C4h]
  __m256i v128; // [rsp+54h] [rbp-B4h]
  _BYTE v129[20]; // [rsp+74h] [rbp-94h]
  volatile signed __int32 *v130[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128 v131; // [rsp+98h] [rbp-70h] BYREF
  __m256i v132; // [rsp+A8h] [rbp-60h]
  __int128 v133; // [rsp+C8h] [rbp-40h]
  int v134; // [rsp+D8h] [rbp-30h]
  __int64 v135; // [rsp+E8h] [rbp-20h]
  __m128 v136; // [rsp+F8h] [rbp-10h] BYREF
  __m128 v137; // [rsp+108h] [rbp+0h]
  __int128 v138; // [rsp+118h] [rbp+10h]
  __m128 v139; // [rsp+128h] [rbp+20h]
  int v140; // [rsp+138h] [rbp+30h]
  _OWORD v141[2]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v142; // [rsp+168h] [rbp+60h]
  __int128 v143; // [rsp+178h] [rbp+70h]
  int v144; // [rsp+188h] [rbp+80h]
  _QWORD v145[2]; // [rsp+198h] [rbp+90h] BYREF
  volatile signed __int32 **v146; // [rsp+1A8h] [rbp+A0h]
  __int64 v147; // [rsp+1B0h] [rbp+A8h]
  __int64 v148; // [rsp+1B8h] [rbp+B0h]
  CRectanglesShape *v149; // [rsp+1C0h] [rbp+B8h] BYREF
  char v150; // [rsp+1C8h] [rbp+C0h]
  _BYTE v151[68]; // [rsp+1D0h] [rbp+C8h]
  unsigned __int64 v152; // [rsp+214h] [rbp+10Ch]
  char v153; // [rsp+21Ch] [rbp+114h]
  _OWORD v154[2]; // [rsp+220h] [rbp+118h] BYREF
  __int64 v155; // [rsp+240h] [rbp+138h]
  __int64 v156; // [rsp+248h] [rbp+140h]
  __int64 v157; // [rsp+250h] [rbp+148h]
  BOOL v158; // [rsp+2A0h] [rbp+198h]
  float v159; // [rsp+2A4h] [rbp+19Ch] BYREF
  float v160; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int16 v161; // [rsp+2ACh] [rbp+1A4h]
  CDrawingContext *v162; // [rsp+2C8h] [rbp+1C0h] BYREF
  CSurfaceDrawListBrush *Src; // [rsp+2D0h] [rbp+1C8h] BYREF
  CSurfaceDrawListBrush *v164; // [rsp+2D8h] [rbp+1D0h] BYREF
  CSurfaceDrawListBrush *v165; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int128 v166; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v167[24]; // [rsp+2F8h] [rbp+1F0h]
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  v162 = a1;
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    v166 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&Src);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v166 + 1) = 0LL;
    *(_QWORD *)v167 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v164);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *(_OWORD *)v167 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v165);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> != (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v166);
  }
  v8 = *a2;
  v9 = 0LL;
  *((_QWORD *)&v166 + 1) = 0LL;
  *(_QWORD *)v167 = 0LL;
  *(_QWORD *)&v167[8] = 0x3F8000003F800000LL;
  *(_DWORD *)&v167[16] = 1065353216;
  *(_DWORD *)&v167[20] = 1065353216;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  v11 = *(unsigned int *)&v167[4];
  if ( v10 )
  {
    v11 = 128LL;
  }
  *(_DWORD *)&v167[4] = v11;
  v12 = CThreadLocalObjectCache<CMultiPrimitiveDrawListBrush,CMultiPrimitiveDrawListBrush>::Alloc(v11, 128LL);
  v13 = CSurfaceDrawListBrush::`vector deleting destructor';
  v14 = (unsigned __int64)v12;
  v15 = CMultiPrimitiveDrawListBrush::`vector deleting destructor';
  if ( !v12 )
  {
    v72 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
    v124 = 957;
    goto LABEL_154;
  }
  v12[1] = 1065353216LL;
  *((_DWORD *)v12 + 4) = 0;
  *(_QWORD *)((char *)v12 + 20) = 1065353216LL;
  *((_DWORD *)v12 + 7) = 0;
  *((_BYTE *)v12 + 52) = 0;
  *((_BYTE *)v12 + 64) = 0;
  *v12 = &CMultiPrimitiveDrawListBrush::`vftable';
  v16 = *a2;
  *a2 = 0LL;
  *(_QWORD *)(v14 + 72) = v16;
  *(_OWORD *)(v14 + 80) = *a3;
  v17 = Src;
  Src = (CSurfaceDrawListBrush *)v14;
  *(_OWORD *)&v167[8] = *a4;
  if ( v17 )
  {
    v18 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v17;
    if ( v18 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v17, 1);
    }
    else if ( v18 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v17, 1);
    }
    else if ( v18 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v17, 1);
    }
    else
    {
      ((void (__fastcall *)(CSurfaceDrawListBrush *, __int64, CSurfaceDrawListBrush *(__fastcall *)(CSurfaceDrawListBrush *, char), CMultiPrimitiveDrawListBrush *(__fastcall *)(CMultiPrimitiveDrawListBrush *, char)))v18)(
        v17,
        1LL,
        CSurfaceDrawListBrush::`vector deleting destructor',
        CMultiPrimitiveDrawListBrush::`vector deleting destructor');
    }
  }
  if ( DWORD2(v166) <= 1 )
  {
    DWORD2(v166) = 1;
  }
  v19 = v162;
  LOBYTE(v14) = 0;
  v130[0] = (volatile signed __int32 *)&CCommonRenderingEffectFactory::`vftable';
  v20 = 0LL;
  *(struct _D3DCOLORVALUE *)&v151[8] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
  v145[0] = &v162;
  *(_QWORD *)&v151[60] = 0x29AA3F800000LL;
  v146 = v130;
  v156 = 0LL;
  v157 = 0LL;
  v161 = 0;
  v145[1] = (char *)a1 + 3440;
  v149 = 0LL;
  v150 = 0;
  v153 = 0;
  v147 = 0LL;
  v152 = 1LL;
  v148 = 0LL;
  *(_QWORD *)v151 = 1065353216LL;
  *(_OWORD *)&v151[24] = 0LL;
  *(_OWORD *)&v151[40] = _xmm;
  *(_DWORD *)&v151[56] = 0;
  v21 = *((_QWORD *)v162 + 94);
  if ( *(_BYTE *)(v21 - 8) )
  {
    v126 = 1;
    v22 = 0LL;
    v140 = 0;
    v135 = 0LL;
    LODWORD(v125) = 4;
    if ( v21 == *((_QWORD *)v162 + 93) || !*(_QWORD *)(v21 - 176) )
    {
LABEL_35:
      if ( (_BYTE)v14 && v20 )
      {
        v30 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v20;
        if ( v30 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(v20);
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v20);
        }
        else if ( v30 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape(v20);
          CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v20);
        }
        else if ( v30 == CPolygonShape::`scalar deleting destructor' )
        {
          CPolygonShape::`scalar deleting destructor'(v20, 1);
        }
        else
        {
          ((void (__fastcall *)(CRectanglesShape *, __int64, CSurfaceDrawListBrush *(__fastcall *)(CSurfaceDrawListBrush *, char), CMultiPrimitiveDrawListBrush *(__fastcall *)(CMultiPrimitiveDrawListBrush *, char)))v30)(
            v20,
            1LL,
            v13,
            v15);
        }
        v19 = v162;
      }
      v152 = __PAIR64__((unsigned int)v125, v126);
      v148 = v135;
      v149 = 0LL;
      v150 = 0;
      v153 = 0;
      v147 = v22;
      if ( v9 )
      {
        *(__m128 *)v151 = *v9;
        *(__m128 *)&v151[16] = v9[1];
        *(__m128 *)&v151[32] = v9[2];
        *(__m128 *)&v151[48] = v9[3];
        *(_DWORD *)&v151[64] = v9[4].m128_i32[0];
      }
      else
      {
        *(struct _D3DCOLORVALUE *)&v151[8] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
        v151[65] = v151[65] & 0xC0 | 0x29;
        *(_QWORD *)v151 = 1065353216LL;
        *(_OWORD *)&v151[24] = 0LL;
        *(_OWORD *)&v151[40] = _xmm;
        *(_DWORD *)&v151[56] = 0;
        *(_DWORD *)&v151[60] = 1065353216;
        v151[64] = -86;
      }
      goto LABEL_42;
    }
    v23 = *((_DWORD *)v162 + 86);
    if ( v23 )
    {
      v14 = (unsigned int)(v23 - 1);
      v24 = *(_DWORD *)(*((_QWORD *)v162 + 42) + 4 * v14);
    }
    else
    {
      v24 = 0;
    }
    if ( *((_DWORD *)v162 + 74) == v24 )
    {
      if ( *((_BYTE *)v162 + 7936) )
      {
        if ( *((_BYTE *)v162 + 7937) )
        {
          v25 = (CVisual *)*((_QWORD *)v162 + 402);
        }
        else
        {
          v25 = (CVisual *)*((_QWORD *)v162 + 994);
        }
      }
      else
      {
        v25 = 0LL;
      }
      v26 = (_LIST_ENTRY *)*((_QWORD *)v162 + 993);
      if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, unsigned __int64, CSurfaceDrawListBrush *(__fastcall *)(CSurfaceDrawListBrush *, char), CMultiPrimitiveDrawListBrush *(__fastcall *)(CMultiPrimitiveDrawListBrush *, char)))v26->Flink[11].Blink)(
             v26,
             v14,
             v13,
             v15) )
      {
        v9 = (__m128 *)((char *)v25 + 328);
      }
      else
      {
        TreeDataListHead = CVisual::GetTreeDataListHead(v25);
        if ( TreeDataListHead )
        {
          for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
          {
            if ( i[2].Flink == v26 )
            {
              v9 = (__m128 *)&i[-22];
              break;
            }
          }
        }
      }
      v9 = (__m128 *)v9[7].m128_u64[0];
      goto LABEL_31;
    }
    v77 = *(__m128 *)(v21 - 84);
    v78 = *(_OWORD *)(v21 - 84 + 16);
    v134 = *(_DWORD *)(v21 - 20);
    v131 = v77;
    v79 = *(_OWORD *)(v21 - 84 + 32);
    *(_OWORD *)v132.m256i_i8 = v78;
    v80 = *(_OWORD *)(v21 - 84 + 48);
    *(_OWORD *)&v132.m256i_u64[2] = v79;
    v133 = v80;
    v81 = Windows::Foundation::Numerics::invert(
            (Windows::Foundation::Numerics *)&v131,
            &v131,
            (struct Windows::Foundation::Numerics::float4x4 *)v13);
    LOWORD(v134) = v134 & 0xC003;
    if ( v81 )
    {
      goto LABEL_194;
    }
    if ( COERCE_FLOAT(*(_DWORD *)(v82 + 40) & _xmm) >= 0.000081380211 )
    {
      goto LABEL_42;
    }
    if ( CMILMatrix::IsPure2DUniformZ<1>(v82) )
    {
      v105 = *v104;
      v106 = v104[4];
      v107 = v104[5];
      v108 = v104[1];
      v109 = v104[12];
      v110 = v104[13];
      *(_OWORD *)&v128.m256i_u64[1] = 0LL;
      *(_QWORD *)&v129[12] = 0x28083F800000LL;
      v127.m128_u64[1] = 0LL;
      v111 = v127;
      *(_DWORD *)&v129[8] = 0;
      v111.m128_f32[0] = v105;
      v128.m256i_i64[3] = 1065353216LL;
      v112 = *(__m128 *)v128.m256i_i8;
      v112.m128_f32[0] = v106;
      v113 = _mm_shuffle_ps(v111, v111, 225);
      v114 = _mm_shuffle_ps(v112, v112, 225);
      v113.m128_f32[0] = v108;
      v114.m128_f32[0] = v107;
      *(__m128 *)v128.m256i_i8 = _mm_shuffle_ps(v114, v114, 225);
      v134 = 10248;
      v132 = v128;
      v115 = *(__m128 *)v129;
      v127 = _mm_shuffle_ps(v113, v113, 225);
      v115.m128_f32[0] = v109;
      v131 = v127;
      v116 = _mm_shuffle_ps(v115, v115, 225);
      v116.m128_f32[0] = v110;
      *(__m128 *)v129 = _mm_shuffle_ps(v116, v116, 225);
      v133 = *(_OWORD *)v129;
      v117 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v131, &v131, v103);
      LOWORD(v134) = v134 & 0xC003;
      if ( v117 )
      {
LABEL_194:
        CMILMatrix::Multiply(v83, &v131, (struct CMILMatrix *)&v136);
        if ( CMILMatrix::ProducesUniformZ<1>((__int64)&v136) )
        {
          if ( COERCE_FLOAT(v139.m128_i32[2] & _xmm) >= 0.000081380211 )
          {
            if ( !CMILMatrix::ProducesUniformZ<1>(*((_QWORD *)v19 + 94) - 84LL) )
            {
              goto LABEL_151;
            }
            *(_OWORD *)&v128.m256i_u64[1] = 0LL;
            *(_QWORD *)&v129[12] = 0x28083F800000LL;
            v127.m128_u64[1] = 0LL;
            v118 = v127;
            *(_DWORD *)&v129[8] = 0;
            v128.m256i_i64[3] = 1065353216LL;
            v118.m128_f32[0] = v136.m128_f32[0];
            v119 = *(__m128 *)v128.m256i_i8;
            v119.m128_f32[0] = v137.m128_f32[0];
            v120 = _mm_shuffle_ps(v118, v118, 225);
            v121 = _mm_shuffle_ps(v119, v119, 225);
            v120.m128_f32[0] = v136.m128_f32[1];
            v121.m128_f32[0] = v137.m128_f32[1];
            v137 = _mm_shuffle_ps(v121, v121, 225);
            v122 = *(__m128 *)v129;
            v140 = 10248;
            v136 = _mm_shuffle_ps(v120, v120, 225);
            LODWORD(v125) = 36;
            v122.m128_f32[0] = v139.m128_f32[0];
            v123 = _mm_shuffle_ps(v122, v122, 225);
            v123.m128_f32[0] = v139.m128_f32[1];
            v138 = *(_OWORD *)&v128.m256i_u64[2];
            v139 = _mm_shuffle_ps(v123, v123, 225);
          }
          v9 = &v136;
          if ( CMILMatrix::IsInvertibleDeterminant((float)(v137.m128_f32[1] * v136.m128_f32[0]) - (float)(v137.m128_f32[0] * v136.m128_f32[1])) )
          {
LABEL_31:
            v27 = *((_QWORD *)v19 + 94);
            if ( v27 == *((_QWORD *)v19 + 93) || !*(_QWORD *)(v27 - 176) )
            {
              v22 = 0LL;
            }
            else
            {
              v28 = *((_QWORD *)v19 + 337);
              v22 = *(_QWORD *)(v28 - 40);
              v126 = *(_DWORD *)(v28 - 8);
            }
            v29 = *((_QWORD *)v19 + 94);
            v19 = v162;
            v20 = v149;
            v135 = *(_QWORD *)(v29 - 16);
            LOBYTE(v14) = v150;
            goto LABEL_35;
          }
        }
      }
    }
LABEL_151:
    v19 = v162;
  }
LABEL_42:
  v31 = *((_DWORD *)v19 + 74);
  v144 = 0;
  if ( v31 )
  {
    v32 = (unsigned int)(v31 - 1);
    v33 = *((_QWORD *)v19 + 36);
    v34 = *(__m128 *)(68 * v32 + v33);
    v35 = *(__m128 *)(68 * v32 + v33 + 16);
    v36 = *(__m128 *)(68 * v32 + v33 + 48);
    v37 = *(_OWORD *)(68 * v32 + v33 + 32);
    v144 = *(_DWORD *)(68 * v32 + v33 + 64);
    v38 = BYTE1(v144);
    v39 = _mm_shuffle_ps(v36, v36, 255).m128_u32[0];
    v40 = _mm_shuffle_ps(v36, v36, 85).m128_u32[0];
    v41 = _mm_shuffle_ps(v35, v35, 255).m128_u32[0];
    LODWORD(v42) = _mm_shuffle_ps(v35, v35, 85).m128_u32[0];
    v43 = _mm_shuffle_ps(v34, v34, 255).m128_u32[0];
    LODWORD(v44) = _mm_shuffle_ps(v34, v34, 85).m128_u32[0];
    v142 = v37;
  }
  else
  {
    v34.m128_i32[0] = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v44 = 0.0;
    v43 = 0;
    v35.m128_i32[0] = 0;
    LODWORD(v42) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v41 = 0;
    v36.m128_i32[0] = 0;
    v40 = 0;
    v39 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v38 = 41;
  }
  v45 = (char)(4 * v38) >> 6;
  v158 = *((_DWORD *)v19 + 61) != 0;
  if ( v45 > 0
    || v45 >= 0
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(v43 & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(v41 & _xmm) * 61440.0))
                            + COERCE_FLOAT(v39 & _xmm))
                    - 1.0) & _xmm) >= 0.000081380211 )
  {
    v131.m128_u64[0] = __PAIR64__(LODWORD(v44), v34.m128_u32[0]);
    v131.m128_u64[1] = __PAIR64__(v35.m128_u32[0], v43);
    v132.m256i_i64[0] = __PAIR64__(v41, LODWORD(v42));
    v132.m256i_i64[1] = __PAIR64__(v40, v36.m128_u32[0]);
    v132.m256i_i32[4] = v39;
    Matrix3x3::Get2DScaleDimensionsWithPerspective((__int64)&v131, &v159, &v160, 0LL);
    v19 = v162;
  }
  else
  {
    v46 = sqrtf_0((float)(v34.m128_f32[0] * v34.m128_f32[0]) + (float)(v44 * v44));
    v47 = sqrtf_0((float)(v35.m128_f32[0] * v35.m128_f32[0]) + (float)(v42 * v42));
    v159 = v46;
    v160 = v47;
  }
  v48 = 8LL * DWORD2(v166);
  LODWORD(v156) = DWORD2(v166);
  HIDWORD(v156) = DWORD2(v166);
  if ( v48 )
  {
    if ( v48 > 0x28 )
    {
      memset(v154, 0, sizeof(v154));
      v155 = 0LL;
      *_errno() = 34;
      _invalid_parameter_noinfo();
      v19 = v162;
    }
    else
    {
      memcpy_0(v154, &Src, v48);
    }
  }
  HIDWORD(v157) = 0;
  LOBYTE(v161) = CDrawingContext::IsWarpFastPathEnabled(v19)
              && (*((unsigned int (__fastcall **)(volatile signed __int32 **))*v146 + 1))(v146) == 1
              && !HIDWORD(v157);
  DrawListWorker = CBrushDrawListGenerator::GenerateDrawListWorker((struct CBrushDrawListGenerator::GenerateDrawListParameters *)v145);
  if ( DrawListWorker < 0 )
  {
    v98 = 311;
    goto LABEL_140;
  }
  if ( *((_QWORD *)a1 + 440) )
  {
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
                              (struct CDrawingContext *)((char *)a1 + 3440),
                              v49,
                              0LL,
                              0LL);
    DrawListWorker = BuiltHWPrimitiveEntry;
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x32Du, 0LL);
    }
    v52 = *((_QWORD *)a1 + 440);
    *((_QWORD *)a1 + 440) = 0LL;
    if ( v52 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 8LL))(v52);
    }
    v53 = *((_QWORD *)a1 + 441);
    *((_QWORD *)a1 + 441) = 0LL;
    if ( v53 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
    }
    v54 = *((_QWORD *)a1 + 442);
    *((_QWORD *)a1 + 442) = 0LL;
    if ( v54 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 8LL))(v54);
    }
    v55 = *((_QWORD *)a1 + 443);
    *((_QWORD *)a1 + 443) = 0LL;
    if ( v55 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 8LL))(v55);
    }
    if ( DrawListWorker < 0 )
    {
      v98 = 316;
LABEL_140:
      v72 = DrawListWorker;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawListWorker, v98, 0LL);
      CShapePtr::~CShapePtr(&v149);
      v99 = DrawListWorker;
      v124 = 965;
LABEL_141:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v99, v124, 0LL);
      goto LABEL_99;
    }
  }
  CShapePtr::~CShapePtr(&v149);
  if ( *((_DWORD *)a1 + 792) == *((_DWORD *)a1 + 793) )
  {
    v100 = CWatermarkStack<float,64,2,10>::Grow((__int64)a1 + 3160, v56, v57, v58, (const void **)a1 + 395);
    v72 = v100;
    if ( v100 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v100);
      v124 = 968;
LABEL_154:
      v99 = v72;
      goto LABEL_141;
    }
  }
  *(_DWORD *)(*((_QWORD *)a1 + 395) + 4LL * (unsigned int)(*((_DWORD *)a1 + 792))++) = 1065353216;
  v59 = *((_DWORD *)a1 + 795);
  if ( v59 <= *((_DWORD *)a1 + 792) )
  {
    v59 = *((_DWORD *)a1 + 792);
  }
  *((_DWORD *)a1 + 795) = v59;
  if ( !*((_QWORD *)a1 + 990) )
  {
    *((_QWORD *)a1 + 990) = 0LL;
    v125 = 0LL;
    v95 = CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Alloc();
    v96 = v95;
    if ( !v95 )
    {
      v72 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
      Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v125);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x7F9u, 0LL);
      goto LABEL_90;
    }
    *((_DWORD *)v95 + 2) = 0;
    v97 = 0LL;
    *v95 = &CDrawListCache::`vftable';
    if ( g_pComposition )
    {
      v97 = *((_QWORD *)g_pComposition + 116);
    }
    v95[2] = v97;
    v95[3] = 0LL;
    v95[4] = 0LL;
    v95[5] = 2LL;
    v95[9] = 0LL;
    *((_WORD *)v95 + 42) = 0;
    *((_BYTE *)v95 + 86) = 1;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v95 + 1));
    v130[0] = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(v130);
    v125 = 0LL;
    *((_QWORD *)a1 + 990) = v96;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v125);
  }
  CDrawListCache::Update(*((CDrawListCache **)a1 + 990), a1, (struct CDrawingContext *)((char *)a1 + 3440));
  v60 = *((_DWORD *)a1 + 792);
  v61 = 0;
  v62 = (__m128 *)*((_QWORD *)a1 + 990);
  if ( v60 )
  {
    v63 = *(float *)(*((_QWORD *)a1 + 395) + 4LL * (unsigned int)(v60 - 1));
  }
  else
  {
    v63 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( COERCE_FLOAT(LODWORD(v63) & _xmm) >= 0.0000011920929 )
  {
    v64 = *((_DWORD *)a1 + 74);
    v65 = 0;
    if ( v64 )
    {
      v66 = (_OWORD *)(*((_QWORD *)a1 + 36) + 68LL * (unsigned int)(v64 - 1));
    }
    else
    {
      v66 = &CMILMatrix::Identity;
    }
    v141[0] = *v66;
    v141[1] = v66[1];
    v142 = v66[2];
    v143 = v66[3];
    v144 = *((_DWORD *)v66 + 16);
    if ( *((_DWORD *)g_pComposition + 1580) )
    {
      v63 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    if ( *((_QWORD *)a1 + 413) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(a1);
      v61 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x3F1u, 0LL);
        goto LABEL_86;
      }
      v65 = *((_BYTE *)a1 + 3312) == 0;
    }
    if ( v65 )
    {
      goto LABEL_166;
    }
    while ( 1 )
    {
      v67 = *((_DWORD *)a1 + 62);
      if ( !v67 )
      {
        break;
      }
      v68 = v67 - 1;
      if ( v68 )
      {
        v69 = v68 - 1;
        if ( v69 )
        {
          if ( v69 != 2 )
          {
            break;
          }
          v70 = 22;
        }
        else
        {
          v70 = 21;
        }
      }
      else
      {
        v70 = 5;
      }
LABEL_84:
      v71 = CDrawListCache::Render(v62, (unsigned __int64)a1, (struct ID2D1Geometry *)v141, v63, v70);
      v61 = v71;
      if ( v71 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, 0x403u, 0LL);
        goto LABEL_86;
      }
      if ( !v65 || !ClipPlaneIterator::HasMoreClipPlanes((struct CDrawingContext *)((char *)a1 + 3312)) )
      {
        goto LABEL_86;
      }
LABEL_166:
      v101 = ClipPlaneIterator::UpdateClippingPlanes((struct CDrawingContext *)((char *)a1 + 3312));
      v61 = v101;
      if ( v101 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v101, 0x3FDu, 0LL);
        goto LABEL_86;
      }
    }
    v70 = 0;
    goto LABEL_84;
  }
LABEL_86:
  v72 = 0;
  if ( v61 != -2003304441 )
  {
    v72 = v61;
  }
  if ( v72 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v72, 0x7FDu, 0LL);
  }
LABEL_90:
  v73 = *((_QWORD *)a1 + 990);
  if ( v73 && *(_QWORD *)(v73 + 24) )
  {
    if ( (*(_DWORD *)(v73 + 72) & 0x400) != 0 )
    {
      ++dword_18044CD3C;
    }
    else
    {
      ++dword_18044CD30;
    }
    *(_QWORD *)(v73 + 24) = 0LL;
    CDrawListCache::ReleaseDrawListEntries((CDrawListCache *)v73);
    *(_WORD *)(v73 + 84) = 0;
  }
  if ( v72 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v72, 0x3CBu, 0LL);
  }
  v74 = *((_DWORD *)a1 + 792);
  if ( v74 )
  {
    *((_DWORD *)a1 + 792) = v74 - 1;
  }
LABEL_99:
  v75 = (_QWORD *)*((_QWORD *)a1 + 444);
  v76 = (_QWORD *)*((_QWORD *)a1 + 445);
  while ( v75 != v76 )
  {
    if ( *v75 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v75 + 8LL))(*v75);
      *v75 = 0LL;
    }
    ++v75;
  }
  v86 = (__int64)(*((_QWORD *)a1 + 445) - *((_QWORD *)a1 + 444)) >> 3;
  if ( v86 )
  {
    *((_QWORD *)a1 + 445) -= 8 * v86;
  }
  *((_BYTE *)a1 + 7928) = 0;
  v87 = *((_QWORD *)a1 + 440);
  *((_QWORD *)a1 + 440) = 0LL;
  if ( v87 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 8LL))(v87);
  }
  v88 = *((_QWORD *)a1 + 441);
  *((_QWORD *)a1 + 441) = 0LL;
  if ( v88 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 8LL))(v88);
  }
  v89 = *((_QWORD *)a1 + 442);
  *((_QWORD *)a1 + 442) = 0LL;
  if ( v89 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 8LL))(v89);
  }
  v90 = *((_QWORD *)a1 + 443);
  *((_QWORD *)a1 + 443) = 0LL;
  if ( v90 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 8LL))(v90);
  }
  v91 = 0;
  *(_QWORD *)&v167[8] = 0x3F8000003F800000LL;
  *(_DWORD *)&v167[16] = 1065353216;
  *(_DWORD *)&v167[20] = 1065353216;
  for ( *(_DWORD *)&v167[4] = 0; v91 < DWORD2(v166); ++v91 )
  {
    v92 = *(&Src + v91);
    *(&Src + v91) = 0LL;
    if ( v92 )
    {
      v93 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v92;
      if ( v93 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v92, 1);
      }
      else if ( v93 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v92, 1);
      }
      else if ( v93 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v92, 1);
      }
      else
      {
        v93(v92, 1);
      }
    }
  }
  DWORD2(v166) = 0;
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v166);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v165);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v164);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&Src);
  return (unsigned int)v72;
}
