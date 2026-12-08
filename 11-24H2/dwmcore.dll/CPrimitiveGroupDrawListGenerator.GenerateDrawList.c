/*
 * XREFs of ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?GenerateDrawList@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@XZ
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??0CRectanglesShape@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0SamplerMode@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?AddPrimitiveClip@CCpuClip@@QEAAJPEBVCShape@@PEBVCMILMatrix@@@Z
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCCommonRenderingEffect@@V1@@@SAPEAX_K@Z
 *     ?Begin@CDrawListEntryBuilder@@QEAAXAEBUDrawListEntryBuilderSetupParams@@PEAVCRenderingEffect@@@Z
 *     ?CanUseWarpExtension@CPrimitiveGroupDrawListGenerator@@QEBA_NXZ
 *     ?CreateSolidColorRenderingEffect@CCommonRenderingEffectFactory@@AEAAJPEAPEAVCRenderingEffect@@@Z
 *     ?End@CDrawListEntryBuilder@@QEAAJXZ
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?IsWarpFastPathEnabled@CDrawingContext@@QEBA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?RemovePrimitiveClips@CCpuClip@@QEAAXXZ
 *     ?ShouldUseTexCoordClamp@CPrimitiveGroupDrawListGenerator@@SA_NAEBUD2D_RECT_F@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     sqrtf_0
 */

__int64 __fastcall CPrimitiveGroupDrawListGenerator::GenerateDrawList(
        CPrimitiveGroupDrawListGenerator *this,
        struct CDrawingContext *a2,
        struct CDrawListCache *a3)
{
  CPrimitiveGroupDrawListGenerator *v3; // r14
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 (__fastcall *v15)(CMILRefCountImpl *); // r9
  __int64 i; // rax
  __int64 *v17; // rcx
  __int64 v18; // r15
  __int64 v19; // r12
  _QWORD *v20; // rax
  __int64 v21; // r12
  __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // r8
  int v25; // eax
  bool v26; // cf
  char IsOpaque; // si
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rbx
  volatile signed __int32 *v31; // rcx
  __int64 (__fastcall *v32)(CMILRefCountImpl *); // rax
  int v33; // et0
  volatile signed __int32 *v34; // rcx
  void (__fastcall *v35)(volatile signed __int32 *, __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)); // rax
  int v36; // et0
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rbx
  void *v40; // rcx
  __int64 (__fastcall *v41)(CMILRefCountImpl *); // rax
  int v42; // et0
  void *v43; // rcx
  void (__fastcall *v44)(void *, __int64 (__fastcall *)(__int64), __int64, __int64 (__fastcall *)(CMILRefCountImpl *)); // rax
  int v45; // et0
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  char v50; // r14
  int v51; // eax
  char v52; // si
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  char v57; // di
  int v58; // eax
  char v59; // bl
  CCommonRenderingEffectFactory *v60; // rcx
  volatile signed __int32 *v61; // r14
  volatile signed __int32 *v62; // rsi
  struct CRenderingEffect *v63; // rax
  struct CRenderingEffect *v64; // rbx
  _QWORD *v65; // rcx
  CDrawListBitmap *v66; // rcx
  __int64 v67; // r14
  CEffectIntermediateProducer *v68; // r15
  __int64 (__fastcall *v69)(CMILRefCountImpl *); // rax
  int v70; // et0
  volatile signed __int32 *v71; // rcx
  __int64 (__fastcall *v72)(CEffectIntermediateProducer *); // rax
  __int64 v73; // r15
  void (*v74)(void); // rax
  int v75; // et0
  volatile signed __int32 *v76; // rsi
  CEffectIntermediateProducer *v77; // r15
  __int64 (__fastcall *v78)(CMILRefCountImpl *); // rax
  int v79; // et0
  volatile signed __int32 *v80; // rcx
  __int64 (__fastcall *v81)(CEffectIntermediateProducer *); // rax
  __int64 v82; // r15
  void (*v83)(void); // rax
  int v84; // et0
  bool (__fastcall *v85)(CCompositionSurfaceBitmap *); // rax
  char v86; // al
  char v87; // al
  bool v88; // al
  __int64 v89; // rdx
  struct _D3DCOLORVALUE *v90; // r8
  float v91; // xmm3_4
  unsigned int v92; // ecx
  unsigned int v93; // xmm1_4
  unsigned int v94; // xmm0_4
  unsigned __int64 v95; // rcx
  int v96; // ecx
  unsigned int v97; // eax
  signed __int32 v98; // eax
  int v99; // edx
  signed __int32 v100; // eax
  bool (__fastcall *v102)(CCompositionSurfaceBitmap *); // rax
  char v103; // al
  signed __int32 v104; // eax
  __int64 (__fastcall **v105)(CMILRefCountImpl *); // rax
  struct CRenderingEffect *v106; // rcx
  DWORD v107; // ebx
  int v108; // ecx
  int v109; // ecx
  bool v110; // zf
  unsigned int v111; // esi
  __int64 v112; // rcx
  signed __int32 v113; // eax
  int v114; // ecx
  int v115; // ecx
  signed __int32 v116; // eax
  __int128 *v117; // rcx
  char v118; // [rsp+30h] [rbp-D0h]
  char v119; // [rsp+32h] [rbp-CEh]
  char v120; // [rsp+34h] [rbp-CCh]
  volatile signed __int32 *v121; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v122; // [rsp+40h] [rbp-C0h]
  int v123; // [rsp+48h] [rbp-B8h]
  __int128 v124; // [rsp+50h] [rbp-B0h] BYREF
  char v125; // [rsp+60h] [rbp-A0h]
  void *v126[2]; // [rsp+68h] [rbp-98h] BYREF
  char v127; // [rsp+78h] [rbp-88h]
  __int16 v128; // [rsp+80h] [rbp-80h]
  __int16 v129; // [rsp+90h] [rbp-70h]
  int v130; // [rsp+A0h] [rbp-60h]
  struct CRenderingEffect *v131; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v132; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v133; // [rsp+C0h] [rbp-40h]
  unsigned int v134; // [rsp+D0h] [rbp-30h]
  __int128 v135; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v136; // [rsp+F0h] [rbp-10h]
  __int128 v137; // [rsp+100h] [rbp+0h]
  __int128 v138; // [rsp+110h] [rbp+10h]
  int v139; // [rsp+120h] [rbp+20h]
  CPrimitiveGroupDrawListGenerator *v140; // [rsp+130h] [rbp+30h]
  struct D2D_RECT_F v141; // [rsp+138h] [rbp+38h] BYREF
  __int64 v142; // [rsp+148h] [rbp+48h] BYREF
  int v143; // [rsp+150h] [rbp+50h]
  __int64 v144; // [rsp+154h] [rbp+54h]
  int v145; // [rsp+15Ch] [rbp+5Ch]
  __int64 v146; // [rsp+160h] [rbp+60h]
  int v147; // [rsp+168h] [rbp+68h]
  __int64 v148; // [rsp+170h] [rbp+70h]
  __int64 v149; // [rsp+178h] [rbp+78h]
  struct CDrawingContext *v150; // [rsp+180h] [rbp+80h]
  CDrawListCache *v151; // [rsp+188h] [rbp+88h]
  CRectanglesShape *v152[2]; // [rsp+190h] [rbp+90h] BYREF
  CRectanglesShape *v153; // [rsp+1A0h] [rbp+A0h] BYREF
  char v154; // [rsp+1A8h] [rbp+A8h]
  __int128 v155; // [rsp+1B0h] [rbp+B0h]
  __int128 v156; // [rsp+1C0h] [rbp+C0h]
  __int128 v157; // [rsp+1D0h] [rbp+D0h]
  __int128 v158; // [rsp+1E0h] [rbp+E0h]
  int v159; // [rsp+1F0h] [rbp+F0h]
  __int64 v160; // [rsp+1F4h] [rbp+F4h]
  char v161; // [rsp+1FCh] [rbp+FCh]
  struct D2D_RECT_F v162; // [rsp+200h] [rbp+100h] BYREF
  __int128 v163; // [rsp+210h] [rbp+110h]
  _BYTE v164[80]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v165; // [rsp+300h] [rbp+200h] BYREF
  __int128 v166; // [rsp+310h] [rbp+210h]
  __int64 v167; // [rsp+320h] [rbp+220h]
  _DWORD *v168; // [rsp+328h] [rbp+228h]
  char v169[16]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v170[64]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v171[4496]; // [rsp+380h] [rbp+280h] BYREF
  _DWORD v172[9]; // [rsp+1510h] [rbp+1410h] BYREF
  __int128 v173; // [rsp+1534h] [rbp+1434h]
  char v174; // [rsp+1544h] [rbp+1444h]
  int v175; // [rsp+1548h] [rbp+1448h]
  int v176; // [rsp+154Ch] [rbp+144Ch]
  int v177; // [rsp+1550h] [rbp+1450h]
  int v178; // [rsp+1554h] [rbp+1454h]
  int v179; // [rsp+1558h] [rbp+1458h]
  int v180; // [rsp+155Ch] [rbp+145Ch]
  int v181; // [rsp+1560h] [rbp+1460h]
  int v182; // [rsp+1564h] [rbp+1464h]
  int v183; // [rsp+1568h] [rbp+1468h]
  __int128 v184; // [rsp+156Ch] [rbp+146Ch]
  wil::details::in1diag3 *retaddr; // [rsp+15F8h] [rbp+14F8h]

  v140 = this;
  v3 = this;
  v151 = a3;
  v4 = 0;
  v150 = a2;
  v5 = 0;
  v132 = 0LL;
  v133 = 0LL;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v171);
  v153 = 0LL;
  v154 = 0;
  v159 = 0;
  CShapePtr::~CShapePtr(&v153);
  ++dword_18044DD10;
  v155 = _xmm;
  v156 = _xmm;
  v161 = 0;
  v152[0] = 0LL;
  v160 = 1LL;
  v152[1] = 0LL;
  v157 = _xmm;
  v158 = *(__int128 *)&_xmm.r;
  LOBYTE(v159) = -86;
  BYTE1(v159) = BYTE1(v159) & 0xC0 | 0x29;
  v139 = 0;
  if ( *((_QWORD *)a3 + 3) )
  {
    if ( (*((_DWORD *)a3 + 18) & 0x400) != 0 )
    {
      ++dword_18044DD3C;
    }
    else
    {
      ++dword_18044DD30;
    }
    *((_QWORD *)a3 + 3) = 0LL;
    CDrawListCache::ReleaseDrawListEntries(a3);
    *((_WORD *)a3 + 42) = 0;
  }
  if ( CDrawingContext::IsWarpFastPathEnabled(a2) && CPrimitiveGroupDrawListGenerator::CanUseWarpExtension(v3) )
  {
    v110 = *((_DWORD *)a2 + 62) == 4;
    BYTE12(v133) = 1;
    if ( v110 )
    {
LABEL_200:
      BYTE12(v133) = 0;
    }
    else
    {
      v111 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(*((_QWORD *)a2 + 4) + 8LL) + 24LL))(
                           *((_QWORD *)a2 + 4) + 8LL,
                           v169)
                       + 8);
      while ( v4 < *((_DWORD *)v3 + 8) )
      {
        v112 = *(_QWORD *)(*((_QWORD *)v3 + 10) + 24LL * v4 + 8);
        if ( !v112 || !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v112 + 64LL))(v112, v111) )
        {
          goto LABEL_200;
        }
        ++v4;
      }
    }
  }
  v8 = *((_DWORD *)a2 + 60);
  v123 = 0;
  if ( v8 == 1 )
  {
    v123 = 1;
  }
  else
  {
    v108 = v8 - 2;
    if ( v108 )
    {
      v109 = v108 - 1;
      if ( v109 )
      {
        v114 = v109 - 1;
        if ( v114 )
        {
          v115 = v114 - 1;
          if ( !v115 )
          {
            v123 = 4;
            goto LABEL_8;
          }
          if ( v115 != 1 )
          {
            goto LABEL_8;
          }
        }
        v123 = 3;
        goto LABEL_8;
      }
    }
    v123 = 2;
  }
LABEL_8:
  LODWORD(v132) = 2;
  HIDWORD(v132) = *((_DWORD *)a2 + 61) != 0;
  v9 = *((_DWORD *)a2 + 74);
  if ( v9 )
  {
    v10 = (unsigned int)(v9 - 1);
    v11 = *((_QWORD *)a2 + 36);
    v12 = *(_OWORD *)(68 * v10 + v11 + 16);
    v135 = *(_OWORD *)(68 * v10 + v11);
    v13 = *(_OWORD *)(68 * v10 + v11 + 32);
    v136 = v12;
    v14 = *(_OWORD *)(68 * v10 + v11 + 48);
    v139 = *(_DWORD *)(68 * v10 + v11 + 64);
  }
  else
  {
    v135 = _xmm;
    v13 = _xmm;
    v136 = _xmm;
    v14 = *(__int128 *)&_xmm.r;
    BYTE1(v139) = BYTE1(v139) & 0xC0 | 0x29;
    LOBYTE(v139) = -86;
  }
  v138 = v14;
  v137 = v13;
  if ( CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&v135) )
  {
    DWORD1(v132) = sqrtf_0((float)(*(float *)&v135 * *(float *)&v135) + (float)(*((float *)&v135 + 1)
                                                                              * *((float *)&v135 + 1)));
    DWORD2(v132) = sqrtf_0((float)(*(float *)&v136 * *(float *)&v136) + (float)(*((float *)&v136 + 1)
                                                                              * *((float *)&v136 + 1)));
  }
  else
  {
    v142 = v135;
    v143 = HIDWORD(v135);
    v144 = v136;
    v146 = v138;
    v145 = HIDWORD(v136);
    v147 = HIDWORD(v138);
    Matrix3x3::Get2DScaleDimensionsWithPerspective(
      (__int64)&v142,
      (struct D2D_SIZE_F *)((char *)&v132 + 4),
      (float *)&v132 + 2,
      0LL);
  }
  CDrawingContext::GetCpuClip(a2, (struct CCpuClip *)v152);
  v15 = CMILRefCountImpl::AddReference;
  *(_QWORD *)&v133 = v152;
  for ( i = 0LL; ; i = (unsigned int)(v130 + 1) )
  {
    v17 = (__int64 *)*((_QWORD *)v3 + 2);
    v130 = i;
    if ( (unsigned int)i >= *((_DWORD *)v17 + 2) )
    {
      CDrawListCache::Update(v151, v150, (struct CDrawListEntryBuilder *)v171);
      goto LABEL_144;
    }
    v18 = *v17;
    v19 = 9 * i;
    v20 = (_QWORD *)*((_QWORD *)v3 + 3);
    v21 = 2 * v19;
    v148 = v18;
    DWORD2(v133) = 0;
    v22 = HIDWORD(*(_QWORD *)(v18 + 8 * v21 + 16));
    v23 = (unsigned int)*(_QWORD *)(v18 + 8 * v21 + 16) + *v20;
    v24 = (unsigned int)(100 * *(_DWORD *)(v18 + 8 * v21) + 48);
    v134 = v24;
    v149 = v23 + (unsigned int)(v24 * (v22 - 1));
    v25 = *(_DWORD *)(v18 + 8 * v21 + 4);
    if ( (v25 & 0x20) != 0 )
    {
      break;
    }
    if ( (v25 & 2) == 0 || HIDWORD(v132) != 1 )
    {
      v26 = *(_DWORD *)(v18 + 8 * v21) == 0;
      v125 = 0;
      IsOpaque = 1;
      v127 = 0;
      v124 = 0LL;
      v120 = 1;
      *(_OWORD *)v126 = 0LL;
      if ( v26 )
      {
        goto LABEL_38;
      }
      v28 = *(unsigned int *)(v18 + 8 * v21 + 40);
      if ( (unsigned int)v28 < *((_DWORD *)v3 + 8) )
      {
        v29 = *((_QWORD *)v3 + 10);
        v30 = 3 * v28;
        v31 = *(volatile signed __int32 **)(v29 + 24 * v28);
        *(_QWORD *)&v124 = v31;
        if ( v31 )
        {
          v32 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v31 + 8LL);
          if ( v32 == CMILRefCountImpl::AddReference )
          {
            v33 = _InterlockedAdd(v31, 1u);
            if ( (v33 < 0) ^ __OFSUB__(v32, CMILRefCountImpl::AddReference) | (v33 == 0) )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))v32)(
              v31,
              v22,
              v24,
              CMILRefCountImpl::AddReference);
          }
        }
        v34 = *(volatile signed __int32 **)(v29 + 8 * v30 + 8);
        *((_QWORD *)&v124 + 1) = v34;
        if ( v34 )
        {
          v35 = *(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))(*(_QWORD *)v34 + 8LL);
          if ( (char *)v35 == (char *)CMILRefCountImpl::AddReference )
          {
            v36 = _InterlockedAdd(v34, 1u);
            if ( (v36 < 0) ^ __OFSUB__(v35, CMILRefCountImpl::AddReference) | (v36 == 0) )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
          }
          else if ( (char *)v35 == (char *)CGDISectionBitmapRealization::AddRef )
          {
            CGDISectionBitmapRealization::AddRef((__int64)v34);
          }
          else
          {
            v35(v34, v22, v24, CMILRefCountImpl::AddReference);
          }
        }
        v125 = *(_BYTE *)(v29 + 8 * v30 + 16);
        IsOpaque = CDrawListBitmap::IsOpaque((CDrawListBitmap *)&v124);
        v120 = IsOpaque;
        v15 = CMILRefCountImpl::AddReference;
      }
      v37 = *(unsigned int *)(v18 + 8 * v21 + 56);
      if ( (unsigned int)v37 < *((_DWORD *)v3 + 12) )
      {
        v38 = *((_QWORD *)v3 + 11);
        v39 = 3 * v37;
        v40 = *(void **)(v38 + 24 * v37);
        v126[0] = v40;
        if ( v40 )
        {
          v41 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v40 + 8LL);
          if ( v41 == CMILRefCountImpl::AddReference )
          {
            v42 = _InterlockedAdd((volatile signed __int32 *)v40, 1u);
            if ( (v42 < 0) ^ __OFSUB__(v41, CMILRefCountImpl::AddReference) | (v42 == 0) )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
          }
          else
          {
            ((void (__fastcall *)(void *, __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))v41)(
              v40,
              v22,
              v24,
              CMILRefCountImpl::AddReference);
          }
        }
        v43 = *(void **)(v38 + 8 * v39 + 8);
        v126[1] = v43;
        if ( v43 )
        {
          v44 = *(void (__fastcall **)(void *, __int64 (__fastcall *)(__int64), __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))(*(_QWORD *)v43 + 8LL);
          if ( (char *)v44 == (char *)CMILRefCountImpl::AddReference )
          {
            v45 = _InterlockedAdd((volatile signed __int32 *)v43, 1u);
            if ( (v45 < 0) ^ __OFSUB__(v44, CMILRefCountImpl::AddReference) | (v45 == 0) )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
          }
          else if ( (char *)v44 == (char *)CGDISectionBitmapRealization::AddRef )
          {
            CGDISectionBitmapRealization::AddRef((__int64)v43);
          }
          else
          {
            v44(v43, CGDISectionBitmapRealization::AddRef, v24, v15);
          }
        }
        v127 = *(_BYTE *)(v38 + 8 * v39 + 16);
        IsOpaque &= CDrawListBitmap::IsOpaque((CDrawListBitmap *)v126);
        v120 = IsOpaque;
      }
      if ( IsOpaque )
      {
LABEL_38:
        DWORD2(v133) = 1;
      }
      v46 = *(_DWORD *)(v18 + 8 * v21 + 52);
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( v47 )
        {
          if ( v47 != 1 )
          {
            goto LABEL_42;
          }
          v118 = 3;
        }
        else
        {
          v118 = 2;
        }
      }
      else
      {
LABEL_42:
        v118 = 1;
      }
      v48 = *(_DWORD *)(v18 + 8 * v21 + 48);
      if ( v48 )
      {
        v49 = v48 - 1;
        if ( v49 )
        {
          if ( v49 != 1 )
          {
            goto LABEL_46;
          }
          v50 = 3;
        }
        else
        {
          v50 = 2;
        }
      }
      else
      {
LABEL_46:
        v50 = 1;
      }
      if ( !v123 )
      {
        goto LABEL_158;
      }
      v51 = *(_DWORD *)(v18 + 8 * v21 + 44);
      if ( v51 == 1 )
      {
        goto LABEL_49;
      }
      if ( v51 )
      {
        if ( v51 == 3 )
        {
          v52 = 2;
        }
        else
        {
LABEL_49:
          v52 = 1;
        }
      }
      else
      {
LABEL_158:
        v52 = 0;
      }
      v53 = *(_DWORD *)(v18 + 8 * v21 + 68);
      if ( v53 )
      {
        v54 = v53 - 1;
        if ( v54 )
        {
          if ( v54 != 1 )
          {
            goto LABEL_53;
          }
          v119 = 3;
        }
        else
        {
          v119 = 2;
        }
      }
      else
      {
LABEL_53:
        v119 = 1;
      }
      v55 = *(_DWORD *)(v18 + 8 * v21 + 64);
      if ( v55 )
      {
        v56 = v55 - 1;
        if ( v56 )
        {
          if ( v56 != 1 )
          {
            goto LABEL_57;
          }
          v57 = 3;
        }
        else
        {
          v57 = 2;
        }
      }
      else
      {
LABEL_57:
        v57 = 1;
      }
      if ( !v123 )
      {
        goto LABEL_156;
      }
      v58 = *(_DWORD *)(v18 + 8 * v21 + 60);
      if ( v58 == 1 )
      {
        goto LABEL_60;
      }
      if ( v58 )
      {
        if ( v58 == 3 )
        {
          v59 = 2;
        }
        else
        {
LABEL_60:
          v59 = 1;
        }
      }
      else
      {
LABEL_156:
        v59 = 0;
      }
      v131 = 0LL;
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v131);
      HIBYTE(v128) = v50;
      v61 = (volatile signed __int32 *)*((_QWORD *)&v124 + 1);
      LOBYTE(v128) = v52;
      v62 = (volatile signed __int32 *)v126[1];
      LOBYTE(v129) = v59;
      HIBYTE(v129) = v57;
      v122 = (volatile signed __int32 *)v126[1];
      v121 = (volatile signed __int32 *)*((_QWORD *)&v124 + 1);
      if ( !*((_QWORD *)&v124 + 1) && !v126[1] )
      {
        v113 = CCommonRenderingEffectFactory::CreateSolidColorRenderingEffect(v60, &v131);
        v107 = v113;
        v5 = v113;
        if ( v113 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v113, 0x32u, 0LL);
LABEL_181:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v107, 0x1A2u, 0LL);
          v106 = v131;
          if ( v131 )
          {
            v105 = *(__int64 (__fastcall ***)(CMILRefCountImpl *))v131;
            goto LABEL_171;
          }
          goto LABEL_172;
        }
        v64 = v131;
LABEL_115:
        CDrawListEntryBuilder::Begin(
          (CDrawListEntryBuilder *)v171,
          (const struct DrawListEntryBuilderSetupParams *)&v132,
          (__int64 (__fastcall ***)(CMILRefCountImpl *))v64);
        while ( 1 )
        {
          v162 = 0LL;
          v163 = 0LL;
          v162 = *(struct D2D_RECT_F *)v23;
          LODWORD(v163) = *(_DWORD *)(v23 + 44);
          v165 = 0LL;
          v167 = 0LL;
          v166 = 0LL;
          v168 = 0LL;
          memset_0(v172, 0, 0x70uLL);
          v90 = 0LL;
          if ( *(_DWORD *)(v18 + 8 * v21) )
          {
            v91 = *(float *)(v23 + 60);
            v92 = 7;
            *(float *)&v93 = v91 * *(float *)(v23 + 52);
            *(float *)&v94 = v91 * *(float *)(v23 + 56);
            *(float *)&v165 = v91 * *(float *)(v23 + 48);
            *(_QWORD *)((char *)&v165 + 4) = __PAIR64__(v94, v93);
            *((float *)&v165 + 3) = v91;
            if ( *(_DWORD *)(v23 + 144) < 7u )
            {
              v92 = *(_DWORD *)(v23 + 144);
            }
            if ( v92 < *(_DWORD *)(v18 + 8 * v21 + 12) )
            {
              v95 = *(_DWORD *)(v18 + 8 * v21 + 8) + v92;
              if ( v95 >= *((_QWORD *)v140 + 8) )
              {
                ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))`gsl::details::get_terminate_handler'::`2'::handler)(
                  v95,
                  v89,
                  0LL);
              }
              *(_QWORD *)&v166 = *(_QWORD *)(*((_QWORD *)v140 + 9) + 8 * v95);
            }
            v96 = DWORD2(v133);
            if ( v120 && COERCE_FLOAT(COERCE_UNSIGNED_INT(v91 - 1.0) & _xmm) < 0.0000011920929 )
            {
              v97 = DWORD2(v133) | 1;
            }
            else
            {
              v97 = DWORD2(v133) & 0xFFFFFFFE;
            }
            DWORD2(v133) = v97;
            if ( v96 != v97 )
            {
              v104 = CDrawListEntryBuilder::End((CDrawListEntryBuilder *)v171, v89);
              v5 = v104;
              if ( v104 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v104, 0x1CFu, 0LL);
                goto LABEL_169;
              }
              CDrawListEntryBuilder::Begin(
                (CDrawListEntryBuilder *)v171,
                (const struct DrawListEntryBuilderSetupParams *)&v132,
                (__int64 (__fastcall ***)(CMILRefCountImpl *))v64);
            }
            if ( v61 )
            {
              v172[0] = *(_DWORD *)(v23 + 64);
              v172[1] = *(_DWORD *)(v23 + 68);
              v172[2] = 0;
              v172[3] = *(_DWORD *)(v23 + 72);
              v172[4] = *(_DWORD *)(v23 + 76);
              v172[5] = 0;
              v172[6] = *(_DWORD *)(v23 + 80);
              v172[7] = *(_DWORD *)(v23 + 84);
              v172[8] = 1065353216;
              if ( *(float *)(v23 + 88) == 0.0
                && *(float *)(v23 + 92) == 0.0
                && *(float *)(v23 + 96) == 1.0
                && *(float *)(v23 + 100) == 1.0 )
              {
                v174 = 0;
              }
              else
              {
                v174 = 1;
                v173 = *(_OWORD *)(v23 + 88);
              }
            }
            if ( v62 )
            {
              v175 = *(_DWORD *)(v23 + 104);
              v176 = *(_DWORD *)(v23 + 108);
              v177 = 0;
              v178 = *(_DWORD *)(v23 + 112);
              v179 = *(_DWORD *)(v23 + 116);
              v180 = 0;
              v181 = *(_DWORD *)(v23 + 120);
              v182 = *(_DWORD *)(v23 + 124);
              v183 = 1065353216;
              if ( CPrimitiveGroupDrawListGenerator::ShouldUseTexCoordClamp((const struct D2D_RECT_F *)(v23 + 128)) )
              {
                v184 = *v117;
              }
            }
            v167 = 2LL;
            v168 = v172;
            v90 = (struct _D3DCOLORVALUE *)&v165;
          }
          v98 = CDrawListEntryBuilder::Insert(
                  (CDrawListEntryBuilder *)v171,
                  (const struct PrimitiveGeometryDesc *)&v162,
                  v90,
                  (const struct D2D_MATRIX_3X2_F *)(v23 + 16));
          v5 = v98;
          if ( v98 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v98, 0x1F5u, 0LL);
            goto LABEL_169;
          }
          if ( v23 == v149 )
          {
            break;
          }
          v23 += v134;
        }
        v100 = CDrawListEntryBuilder::End((CDrawListEntryBuilder *)v171, v99);
        v5 = v100;
        if ( v100 >= 0 )
        {
          if ( v64 )
          {
            (*(void (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v64 + 8LL))(v64);
          }
          CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v126);
          CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v124);
          v3 = v140;
          goto LABEL_140;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v100, 0x1F9u, 0LL);
LABEL_169:
        if ( !v64 )
        {
          goto LABEL_172;
        }
        v105 = *(__int64 (__fastcall ***)(CMILRefCountImpl *))v64;
        v106 = v64;
LABEL_171:
        v105[1](v106);
LABEL_172:
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v126);
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v124);
        goto LABEL_144;
      }
      v63 = (struct CRenderingEffect *)CThreadLocalObjectCache<CCommonRenderingEffect,CCommonRenderingEffect>::Alloc();
      v64 = v63;
      if ( !v63 )
      {
        v5 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2Cu, 0LL);
        v107 = -2147024882;
        goto LABEL_181;
      }
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)v63);
      *v65 = &CCommonRenderingEffect::`vftable';
      if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        v66 = (CDrawListBitmap *)(v65 + 5);
        *(_QWORD *)v66 = 0LL;
        *((_QWORD *)v66 + 1) = 0LL;
      }
      else
      {
        CDrawListBitmap::CDrawListBitmap((struct CRenderingEffect *)((char *)v64 + 16));
        v66 = (struct CRenderingEffect *)((char *)v64 + 40);
      }
      if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *((_QWORD *)v66 + 3) = 0LL;
        *((_QWORD *)v66 + 4) = 0LL;
      }
      else
      {
        CDrawListBitmap::CDrawListBitmap(v66);
      }
      if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *((_QWORD *)v64 + 11) = 0LL;
        *((_QWORD *)v64 + 12) = 0LL;
      }
      else
      {
        SamplerMode::SamplerMode((struct CRenderingEffect *)((char *)v64 + 64));
      }
      if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *(_QWORD *)((char *)v64 + 91) = 0LL;
        *(_QWORD *)((char *)v64 + 99) = 0LL;
      }
      else
      {
        SamplerMode::SamplerMode((struct CRenderingEffect *)((char *)v64 + 67));
      }
      v67 = v124;
      v68 = (CEffectIntermediateProducer *)*((_QWORD *)v64 + 2);
      *((_QWORD *)v64 + 2) = v124;
      if ( v67 )
      {
        v69 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v67 + 8LL);
        if ( v69 == CMILRefCountImpl::AddReference )
        {
          v70 = _InterlockedAdd((volatile signed __int32 *)v67, 1u);
          if ( (v70 < 0) ^ __OFSUB__(v69, CMILRefCountImpl::AddReference) | (v70 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v71 = (volatile signed __int32 *)*((_QWORD *)&v124 + 1);
          v121 = (volatile signed __int32 *)*((_QWORD *)&v124 + 1);
          v67 = v124;
          v122 = (volatile signed __int32 *)v126[1];
LABEL_76:
          if ( v68 )
          {
            v72 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v68 + 16LL);
            if ( v72 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
            {
              CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v68);
            }
            else
            {
              v72(v68);
            }
            v71 = v121;
          }
          v73 = *((_QWORD *)v64 + 3);
          *((_QWORD *)v64 + 3) = v71;
          if ( v71 )
          {
            v74 = *(void (**)(void))(*(_QWORD *)v71 + 8LL);
            if ( (char *)v74 == (char *)CMILRefCountImpl::AddReference )
            {
              v75 = _InterlockedAdd(v71, 1u);
              if ( (v75 < 0) ^ __OFSUB__(v74, CMILRefCountImpl::AddReference) | (v75 == 0) )
              {
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  24LL,
                  (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                  (const char *)0x8007029CLL);
              }
              v121 = (volatile signed __int32 *)*((_QWORD *)&v124 + 1);
              v67 = v124;
              v122 = (volatile signed __int32 *)v126[1];
            }
            else if ( (char *)v74 == (char *)CGDISectionBitmapRealization::AddRef )
            {
              CGDISectionBitmapRealization::AddRef((__int64)v71);
            }
            else
            {
              v74();
            }
          }
          if ( v73 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
          }
          v76 = (volatile signed __int32 *)v126[0];
          *((_BYTE *)v64 + 32) = v125;
          v77 = (CEffectIntermediateProducer *)*((_QWORD *)v64 + 5);
          *((_QWORD *)v64 + 5) = v76;
          if ( v76 )
          {
            v78 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v76 + 8LL);
            if ( v78 == CMILRefCountImpl::AddReference )
            {
              v79 = _InterlockedAdd(v76, 1u);
              if ( (v79 < 0) ^ __OFSUB__(v78, CMILRefCountImpl::AddReference) | (v79 == 0) )
              {
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  24LL,
                  (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                  (const char *)0x8007029CLL);
              }
              v80 = (volatile signed __int32 *)v126[1];
              v67 = v124;
              v76 = (volatile signed __int32 *)v126[0];
              v121 = (volatile signed __int32 *)*((_QWORD *)&v124 + 1);
              v122 = (volatile signed __int32 *)v126[1];
LABEL_92:
              if ( v77 )
              {
                v81 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v77 + 16LL);
                if ( v81 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
                {
                  CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v77);
                }
                else
                {
                  v81(v77);
                }
                v80 = v122;
              }
              v82 = *((_QWORD *)v64 + 6);
              *((_QWORD *)v64 + 6) = v80;
              if ( v80 )
              {
                v83 = *(void (**)(void))(*(_QWORD *)v80 + 8LL);
                if ( (char *)v83 == (char *)CMILRefCountImpl::AddReference )
                {
                  v84 = _InterlockedAdd(v80, 1u);
                  if ( (v84 < 0) ^ __OFSUB__(v83, CMILRefCountImpl::AddReference) | (v84 == 0) )
                  {
                    wil::details::in1diag3::Log_Hr(
                      retaddr,
                      24LL,
                      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                      (const char *)0x8007029CLL);
                  }
                  v67 = v124;
                  v76 = (volatile signed __int32 *)v126[0];
                  v121 = (volatile signed __int32 *)*((_QWORD *)&v124 + 1);
                  v122 = (volatile signed __int32 *)v126[1];
                }
                else if ( (char *)v83 == (char *)CGDISectionBitmapRealization::AddRef )
                {
                  CGDISectionBitmapRealization::AddRef((__int64)v80);
                }
                else
                {
                  v83();
                }
              }
              if ( v82 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
              }
              *((_BYTE *)v64 + 56) = v127;
              *((_WORD *)v64 + 32) = v128;
              *((_BYTE *)v64 + 66) = v118;
              *(_WORD *)((char *)v64 + 67) = v129;
              *((_BYTE *)v64 + 69) = v119;
              if ( v121 )
              {
                if ( !CCommonRegistryData::EnableCommonSuperSets || !v67 )
                {
                  v61 = v121;
                  goto LABEL_109;
                }
                v85 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *))(*(_QWORD *)v67 + 40LL);
                if ( v85 == CCompositionSurfaceBitmap::IsWhitePixelInTopLeft )
                {
                  v86 = *(_BYTE *)(v67 + 41);
                }
                else
                {
                  v86 = v85((CCompositionSurfaceBitmap *)v67);
                }
                v61 = v121;
                if ( !v86 )
                {
LABEL_109:
                  v87 = 0;
                  goto LABEL_112;
                }
                v87 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v121 + 64LL))(v121, 0LL);
                if ( !v87 )
                {
LABEL_112:
                  *((_BYTE *)v64 + 70) = v87;
                  v88 = 1;
                  if ( v122 )
                  {
                    if ( !CCommonRegistryData::EnableCommonSuperSets
                      || !v76
                      || ((v102 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *))(*(_QWORD *)v76 + 40LL),
                           v102 != CCompositionSurfaceBitmap::IsWhitePixelInTopLeft)
                        ? (v103 = v102((CCompositionSurfaceBitmap *)v76))
                        : (v103 = *((_BYTE *)v76 + 41)),
                          !v103) )
                    {
                      v88 = 0;
                    }
                  }
                  *((_BYTE *)v64 + 70) &= v88;
                  (**(void (__fastcall ***)(struct CRenderingEffect *))v64)(v64);
                  v18 = v148;
                  v62 = v122;
                  v131 = v64;
                  goto LABEL_115;
                }
              }
              else
              {
                v61 = 0LL;
              }
              v87 = 1;
              goto LABEL_112;
            }
            v78((CMILRefCountImpl *)v76);
          }
          v80 = v122;
          goto LABEL_92;
        }
        v69((CMILRefCountImpl *)v67);
      }
      v71 = v121;
      goto LABEL_76;
    }
LABEL_141:
    ;
  }
  CCpuClip::RemovePrimitiveClips(v152);
  CMILMatrix::CMILMatrix((CMILMatrix *)v164, (const struct D2D_MATRIX_3X2_F *)(v23 + 16));
  v141 = *(struct D2D_RECT_F *)v23;
  CRectanglesShape::CRectanglesShape((CRectanglesShape *)v170, &v141);
  v116 = CCpuClip::AddPrimitiveClip((CCpuClip *)v152, (const struct CShape *)v170, (const struct CMILMatrix *)v164);
  v5 = v116;
  if ( v116 >= 0 )
  {
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v170);
LABEL_140:
    v15 = CMILRefCountImpl::AddReference;
    goto LABEL_141;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v116, 0x168u, 0LL);
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v170);
LABEL_144:
  CShapePtr::~CShapePtr(&v153);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v171);
  return v5;
}
