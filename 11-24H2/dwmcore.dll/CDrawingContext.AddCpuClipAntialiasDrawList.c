/*
 * XREFs of ?AddCpuClipAntialiasDrawList@CDrawingContext@@QEAAJPEAVCDrawListEntry@@@Z
 * Callers:
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@stdext@@_J@Z
 *     ??$destruct_range@USinkRenderParameters@CCpuClipAntialiasSinkContext@@@detail@@YAXPEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@0@Z
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$uninitialized_move@V?$move_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??1SinkRenderParameters@CCpuClipAntialiasSinkContext@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4SinkRenderParameters@CCpuClipAntialiasSinkContext@@QEAAAEAU01@$$QEAU01@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 */

__int64 __fastcall CDrawingContext::AddCpuClipAntialiasDrawList(CDrawingContext *this, float **a2)
{
  __int64 v2; // rax
  struct CHwLightCollectionBuffer *v3; // r14
  CDrawingContext *v4; // rbx
  unsigned __int64 v5; // r15
  __int64 v6; // rax
  float *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // ecx
  bool v11; // zf
  __m128 v12; // xmm6
  unsigned int v13; // r14d
  float v14; // xmm0_4
  int v15; // eax
  float v16; // xmm0_4
  float v17; // xmm12_4
  int v18; // eax
  float v19; // xmm0_4
  float v20; // xmm11_4
  int v21; // eax
  float v22; // xmm6_4
  float v23; // xmm10_4
  __m128i v24; // xmm9
  float v25; // xmm9_4
  float v26; // xmm7_4
  float v27; // xmm6_4
  float v28; // xmm8_4
  float v29; // xmm5_4
  char v30; // al
  float x; // xmm7_4
  float y; // xmm6_4
  float v33; // xmm8_4
  float v34; // xmm5_4
  signed __int32 v35; // eax
  __int64 v36; // rcx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  int v40; // r8d
  int v41; // eax
  float i; // xmm6_4
  __int64 v43; // rax
  struct CDrawListEntry *v44; // rsi
  __int64 v45; // rcx
  __int64 v46; // rax
  char v47; // r9
  __int64 v48; // r13
  __int64 *v49; // r8
  signed __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // r10
  CCpuClipAntialiasSinkContext::SinkRenderParameters *v53; // r13
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 *v56; // r9
  CCpuClipAntialiasSinkContext::SinkRenderParameters *v57; // rdi
  CCpuClipAntialiasSinkContext::SinkRenderParameters *v58; // rbx
  signed __int32 v59; // r12d
  struct CHwLightCollectionBuffer *v60; // rcx
  void (__fastcall ***v61)(_QWORD); // rcx
  __int64 v63; // r10
  __int64 *v64; // rbx
  __int64 v65; // rsi
  CMILMatrix *v66; // rcx
  float v67; // xmm5_4
  float v68; // xmm3_4
  float v69; // xmm0_4
  float v70; // xmm0_4
  unsigned __int64 v71; // rdi
  SIZE_T v72; // rax
  CDrawingContext *v73; // r14
  __int64 *v74; // r8
  __int64 v75; // rdx
  char *v76; // rdx
  void *v77; // rcx
  CDrawingContext *v78; // rdx
  float v79; // xmm1_4
  float v80; // xmm0_4
  unsigned __int64 v81; // rcx
  unsigned __int64 v82; // rbx
  __int64 v83; // r11
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // [rsp+28h] [rbp-E0h]
  void *v88; // [rsp+30h] [rbp-D8h]
  __int64 v89; // [rsp+38h] [rbp-D0h]
  char v90; // [rsp+40h] [rbp-C8h]
  __int128 v91; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v92; // [rsp+58h] [rbp-B0h]
  signed __int32 v93; // [rsp+68h] [rbp-A0h]
  __m128 v94; // [rsp+70h] [rbp-98h]
  CDrawingContext *v95; // [rsp+80h] [rbp-88h]
  struct CHwLightCollectionBuffer *v96; // [rsp+88h] [rbp-80h] BYREF
  struct CDrawListEntry *v97; // [rsp+90h] [rbp-78h]
  struct CHwLightCollectionBuffer *v98; // [rsp+98h] [rbp-70h]
  void (__fastcall ***v99)(_QWORD); // [rsp+A0h] [rbp-68h]
  struct D2D_RECT_F v100; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v101; // [rsp+B8h] [rbp-50h]
  __int128 v102; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v103; // [rsp+D8h] [rbp-30h]
  __int64 v104; // [rsp+F8h] [rbp-10h]
  char v105[24]; // [rsp+100h] [rbp-8h] BYREF
  struct D2D_POINT_2F v106[4]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = *((_QWORD *)this + 25);
  v3 = 0LL;
  v97 = (struct CDrawListEntry *)a2;
  v4 = this;
  LODWORD(v5) = 0;
  if ( v2 && *(_BYTE *)(v2 + 2200) )
  {
    return (unsigned int)v5;
  }
  v6 = 0LL;
  v7 = a2[2];
  v8 = *((_QWORD *)this + 94) - 84LL;
  v9 = *((_QWORD *)this + 5);
  v10 = *(_DWORD *)(v9 + 368);
  if ( v10 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(v9 + 344) + 8LL * (unsigned int)(v10 - 1));
  }
  v11 = *(_DWORD *)(v6 + 68) == 1;
  v12 = *(__m128 *)(v6 + 52);
  v94 = v12;
  if ( v11 )
  {
    v13 = 0x7FFFFFFF;
    v14 = _mm_shuffle_ps(v12, v12, 255).m128_f32[0] - 0.5;
    if ( v14 < -2147483600.0 )
    {
      v15 = 0x80000000;
    }
    else if ( v14 >= 2147483600.0 )
    {
      v15 = 0x7FFFFFFF;
    }
    else
    {
      v15 = (int)ceilf_0(v14);
    }
    v16 = _mm_shuffle_ps(v12, v12, 170).m128_f32[0] - 0.5;
    v17 = (float)v15;
    if ( v16 < -2147483600.0 )
    {
      v18 = 0x80000000;
    }
    else if ( v16 >= 2147483600.0 )
    {
      v18 = 0x7FFFFFFF;
    }
    else
    {
      v18 = (int)ceilf_0(v16);
    }
    v19 = _mm_shuffle_ps(v12, v12, 85).m128_f32[0] - 0.5;
    v20 = (float)v18;
    if ( v19 < -2147483600.0 )
    {
      v21 = 0x80000000;
    }
    else if ( v19 >= 2147483600.0 )
    {
      v21 = 0x7FFFFFFF;
    }
    else
    {
      v21 = (int)ceilf_0(v19);
    }
    v22 = v12.m128_f32[0] - 0.5;
    v23 = (float)v21;
    if ( v22 < -2147483600.0 )
    {
      v13 = 0x80000000;
    }
    else if ( v22 < 2147483600.0 )
    {
      v13 = (int)ceilf_0(v22);
    }
    v24 = _mm_cvtsi32_si128(v13);
    v3 = 0LL;
    LODWORD(v25) = _mm_cvtepi32_ps(v24).m128_u32[0];
    v94.m128_u64[0] = __PAIR64__(LODWORD(v23), LODWORD(v25));
    v94.m128_u64[1] = __PAIR64__(LODWORD(v17), LODWORD(v20));
  }
  else
  {
    v17 = v94.m128_f32[3];
    v20 = v94.m128_f32[2];
    v23 = v94.m128_f32[1];
    v25 = v94.m128_f32[0];
  }
  v26 = v7[14];
  v27 = v7[15];
  v28 = v7[16];
  v29 = v7[17];
  v30 = (char)(4 * *(_BYTE *)(v8 + 64)) >> 6;
  v100.left = v26;
  v100.top = v27;
  v100.right = v28;
  v100.bottom = v29;
  if ( v30 <= 0 )
  {
    if ( v30 < 0 )
    {
LABEL_20:
      x = v26 + *(float *)(v8 + 48);
      y = v27 + *(float *)(v8 + 52);
      v33 = v28 + *(float *)(v8 + 48);
      v34 = v29 + *(float *)(v8 + 52);
      goto LABEL_21;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v8)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v8 - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v8 + 20) - 1.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(v8 + 64) |= 0x30u;
      goto LABEL_20;
    }
    *(_BYTE *)(v8 + 64) &= ~0x20u;
    *(_BYTE *)(v8 + 64) |= 0x10u;
  }
  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v8) )
  {
    v68 = *(float *)(v8 + 20);
    x = (float)(v26 * *(float *)v8) + *(float *)(v8 + 48);
    y = (float)(v27 * v68) + *(float *)(v8 + 52);
    v33 = (float)(v28 * *(float *)v8) + *(float *)(v8 + 48);
    v34 = (float)(v67 * v68) + *(float *)(v8 + 52);
    if ( *(float *)v8 <= 0.0 || v68 <= 0.0 )
    {
      if ( x > v33 )
      {
        v69 = x;
        x = v33;
        v33 = v69;
      }
      if ( y > v34 )
      {
        v70 = y;
        y = v34;
        v34 = v70;
      }
    }
  }
  else
  {
    CMILMatrix::Transform2DRectToPerspective(v66, &v100, v106);
    x = v106[0].x;
    v81 = 1LL;
    y = v106[0].y;
    v33 = v106[0].x;
    v34 = v106[0].y;
    do
    {
      v79 = v106[v81].x;
      v80 = v106[v81].y;
      x = fminf(x, v79);
      ++v81;
      y = fminf(y, v80);
      v33 = fmaxf(v33, v79);
      v34 = fmaxf(v34, v80);
    }
    while ( v81 < 4 );
  }
LABEL_21:
  if ( v20 > x && v17 > y && v33 > v25 && v34 > v23 )
  {
    v96 = 0LL;
    v35 = CLightStack::RetrieveCurrentLightBufferForContextNoRef(
            (CDrawingContext *)((char *)v4 + 424),
            v4,
            (CDrawingContext *)((char *)v4 + 96),
            &v96);
    v93 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x424u, 0LL);
LABEL_68:
      LODWORD(v5) = v93;
      return (unsigned int)v5;
    }
    v36 = *((_QWORD *)v4 + 413);
    v99 = 0LL;
    if ( v36 )
    {
      v99 = *(void (__fastcall ****)(_QWORD))(v36 + 256);
    }
    v37 = *((_DWORD *)v4 + 62);
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( !v38 )
      {
        v40 = 5;
        goto LABEL_33;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        v40 = 21;
        goto LABEL_33;
      }
      if ( v39 == 2 )
      {
        v40 = 22;
        goto LABEL_33;
      }
    }
    v40 = 0;
LABEL_33:
    v41 = *((_DWORD *)v4 + 792);
    HIDWORD(v89) = v40;
    if ( v41 )
    {
      goto LABEL_86;
    }
    for ( i = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          ;
          i = *(float *)(*((_QWORD *)v4 + 395) + 4LL * (unsigned int)(v41 - 1)) )
    {
      v43 = *((_QWORD *)v4 + 94);
      v44 = v97;
      v98 = v96;
      v45 = *(_QWORD *)(v43 - 16);
      v46 = *((unsigned __int16 *)v97 + 48);
      if ( CCommonRegistryData::CpuClipAASinkEnableDebugColors != (_BYTE)v5 )
      {
        v40 = 5;
        v98 = v3;
        HIDWORD(v89) = 5;
        i = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
      LOBYTE(v89) = v5;
      if ( CCommonRegistryData::CpuClipAASinkEnableOcclusion != (_BYTE)v5 )
      {
        if ( v40 == 5 )
        {
          LOBYTE(v89) = 1;
        }
        else if ( i != 1.0 || *((_BYTE *)v97 + 109) == (_BYTE)v5 )
        {
          LOBYTE(v89) = v5;
        }
        else
        {
          LOBYTE(v89) = 1;
        }
      }
      v90 = 1;
      if ( *((_BYTE *)v97 + 108) == (_BYTE)v5 )
      {
        v90 = v5;
      }
      else if ( v40 != 5 )
      {
        v47 = 1;
        if ( v40 )
        {
          v47 = (char)v3;
        }
        v90 = v47;
      }
      v4 = *(CDrawingContext **)(v45 + 16);
      v48 = 432 * v46;
      v95 = v4;
      v101 = 432 * v46;
      v49 = (__int64 *)*((_QWORD *)v4 + 54 * v46 + 2);
      v3 = (struct CHwLightCollectionBuffer *)*((_QWORD *)v4 + 54 * v46 + 1);
      v5 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v49 - (char *)v3) >> 3);
      if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v4 + 54 * v46 + 3) - (_QWORD)v49) >> 3) )
      {
        break;
      }
      if ( v5 + 1 >= v5 )
      {
        v71 = detail::liberal_expansion_policy::expand(
                (detail::liberal_expansion_policy *)0xCCCCCCCCCCCCCCCDLL,
                0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v4 + 54 * v46 + 3) - (_QWORD)v3) >> 3),
                v5 + 1);
        v72 = 40 * v71;
        if ( !is_mul_ok(v71, 0x28uLL) )
        {
          v72 = -1LL;
        }
        v73 = v95;
        *(_QWORD *)&v91 = operator new[](v72);
        *((_QWORD *)&v91 + 1) = v5;
        v74 = *(__int64 **)((char *)v95 + v48 + 16);
        v75 = *(_QWORD *)((char *)v95 + v48 + 8);
        v92 = 0LL;
        v102 = v91;
        v103 = 0LL;
        std::uninitialized_move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkRenderParameters *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkRenderParameters *>>(
          (__int64)v105,
          v75,
          v74,
          &v102,
          v87,
          (__int64)v88,
          v89);
        detail::destruct_range<CCpuClipAntialiasSinkContext::SinkRenderParameters>(
          *(_QWORD *)((char *)v73 + v48 + 8),
          *(_QWORD *)((char *)v73 + v48 + 16));
        v76 = *(char **)((char *)v95 + v48 + 8);
        v77 = 0LL;
        *(_QWORD *)((char *)v95 + v48 + 8) = v91;
        if ( v76 != (char *)v73 + v48 + 32 )
        {
          v77 = v76;
        }
        operator delete(v77);
        v3 = *(struct CHwLightCollectionBuffer **)((char *)v73 + v48 + 8);
        v78 = v95;
        v49 = (__int64 *)((char *)v3 + 40 * v5);
        *(_QWORD *)((char *)v95 + v48 + 16) = v49;
        *(_QWORD *)((char *)v78 + v48 + 24) = (char *)v3 + 40 * v71;
        break;
      }
      v41 = std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_86:
      ;
    }
    *((_QWORD *)&v91 + 1) = 1LL;
    v92 = 0LL;
    v50 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v49 - (char *)v3) >> 3);
    v104 = 0LL;
    v51 = v50 - v5;
    v52 = ((char *)v49 - (char *)v3) >> 3;
    v53 = (struct CHwLightCollectionBuffer *)((char *)v3 + 8 * v52);
    *(_QWORD *)&v91 = v53;
    if ( v53 )
    {
      v104 = 1LL;
      v54 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v49 - (char *)v3) >> 3) - v5;
      if ( v51 > 1 )
      {
        v54 = 1LL;
      }
      v92 = 1LL;
      v55 = 40 * v54;
      v56 = &v49[v55 / 0xFFFFFFFFFFFFFFF8uLL];
      if ( v49 == &v49[v55 / 0xFFFFFFFFFFFFFFF8uLL] )
      {
LABEL_52:
        if ( v51 <= 1 )
        {
LABEL_57:
          v57 = (struct CHwLightCollectionBuffer *)((char *)v3 + 40 * v5 + 40);
          v58 = (struct CHwLightCollectionBuffer *)((char *)v3 + 40 * v5);
          if ( v53 < v57 )
          {
            v57 = v53;
          }
          for ( ; v58 != v57; v58 = (CCpuClipAntialiasSinkContext::SinkRenderParameters *)((char *)v58 + 40) )
          {
            CCpuClipAntialiasSinkContext::SinkRenderParameters::~SinkRenderParameters(v58);
          }
          *(_QWORD *)((char *)v95 + v101 + 16) += 40LL;
          *((_QWORD *)v3 + 5 * v5) = v44;
          v59 = _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 2, 1u);
          if ( (v59 + 1 < 0) ^ __OFADD__(1, v59) | (v59 == -1) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v60 = v98;
          *((float *)v3 + 10 * v5 + 2) = i;
          *((_DWORD *)v3 + 10 * v5 + 3) = HIDWORD(v89);
          *((_QWORD *)v3 + 5 * v5 + 2) = v60;
          if ( v60 )
          {
            (**(void (__fastcall ***)(struct CHwLightCollectionBuffer *))v60)(v60);
          }
          v61 = v99;
          *((_QWORD *)v3 + 5 * v5 + 3) = v99;
          if ( v61 )
          {
            (**v61)(v61);
          }
          *((_BYTE *)v3 + 40 * v5 + 32) = v90;
          *((_BYTE *)v3 + 40 * v5 + 33) = v89;
          goto LABEL_68;
        }
        if ( !v50 || v3 && v50 >= 0 )
        {
          v63 = v52 - 5;
          *((_QWORD *)&v91 + 1) = v50;
          v92 = v50;
          *(_QWORD *)&v91 = v3;
          v64 = (__int64 *)((char *)v3 + 8 * v63);
          v65 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkRenderParameters *> &,__int64>(
                  &v91,
                  0x3333333333333333LL * ((__int64)(8 * v63 - 40 * v5) >> 3))
              - (_QWORD)v64;
          while ( (__int64 *)((char *)v3 + 40 * v5) != v64 )
          {
            v64 -= 5;
            CCpuClipAntialiasSinkContext::SinkRenderParameters::operator=((__int64)v64 + v65, v64);
          }
          v44 = v97;
          goto LABEL_57;
        }
      }
      else
      {
        v82 = v92;
        v83 = v91 + 52;
        while ( 1 )
        {
          v49 -= 5;
          if ( !(_QWORD)v91 )
          {
            break;
          }
          if ( !v82 )
          {
            break;
          }
          --v82;
          v83 -= 40LL;
          if ( v82 >= *((_QWORD *)&v91 + 1) )
          {
            break;
          }
          v84 = *v49;
          *v49 = 0LL;
          *(_QWORD *)(v83 - 12) = v84;
          *(_DWORD *)(v83 - 4) = *((_DWORD *)v49 + 2);
          *(_DWORD *)v83 = *((_DWORD *)v49 + 3);
          v85 = v49[2];
          v49[2] = 0LL;
          *(_QWORD *)(v83 + 4) = v85;
          v86 = v49[3];
          v49[3] = 0LL;
          *(_QWORD *)(v83 + 12) = v86;
          *(_BYTE *)(v83 + 20) = *((_BYTE *)v49 + 32);
          *(_BYTE *)(v83 + 21) = *((_BYTE *)v49 + 33);
          if ( v49 == v56 )
          {
            goto LABEL_52;
          }
        }
      }
    }
    _invalid_parameter_noinfo_noreturn();
  }
  return (unsigned int)v5;
}
