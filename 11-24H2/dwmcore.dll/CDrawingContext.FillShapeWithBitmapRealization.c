/*
 * XREFs of ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$Delete@VIBitmapResource@@@CMilObjectDeleter@@SAXPEAV?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@@Z
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCMultiPrimitiveDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?clear_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetD2DInterpolationMode@CDrawingContext@@QEBA?AW4D2D1_INTERPOLATION_MODE@@XZ
 *     ?GetOpacity@CDrawingContext@@QEBAMXZ
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?Grow@?$CWatermarkStack@M$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::FillShapeWithBitmapRealization(
        const void **this,
        struct IBitmapRealization *a2,
        const struct CShape *a3,
        const struct MILMatrix3x2 *a4,
        bool a5)
{
  __int64 v5; // rax
  bool (__fastcall *v9)(CRectanglesShape *__hidden, unsigned int *); // rax
  void (__fastcall *v10)(struct IBitmapRealization *); // rax
  int v11; // et0
  _OWORD *v12; // rsi
  unsigned __int64 v13; // r14
  _OWORD *v14; // r8
  _BYTE *v15; // rdx
  unsigned __int64 v16; // rdi
  void *v17; // rsi
  __int64 v18; // rax
  bool v19; // zf
  _BYTE *v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  _OWORD *v25; // rax
  char (__fastcall *v26)(__int64, __int64, int); // rax
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rsi
  _OWORD *v31; // rdi
  __int64 v32; // rdx
  __int128 v33; // xmm0
  unsigned int v34; // esi
  _BYTE *v35; // rdi
  __int64 v36; // rax
  void **v37; // r14
  __int64 (__fastcall *v38)(CResource *); // rax
  HANDLE v40; // rax
  _OWORD *v41; // r9
  unsigned __int64 v42; // rcx
  bool v43; // al
  __int64 v44; // rax
  __int64 (__fastcall *v45)(CSurfaceDrawListBrush *); // rax
  char v46; // al
  __int64 v47; // rcx
  _QWORD *v48; // rax
  __int128 v49; // xmm0
  CSurfaceDrawListBrush *v50; // rcx
  CDrawListPrimitive0 *(__fastcall *v51)(CDrawListPrimitive0 *, char); // rax
  signed __int32 DrawList; // eax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  signed __int32 v56; // r12d
  unsigned int v57; // eax
  signed __int32 v58; // eax
  int v59; // eax
  CSurfaceDrawListBrush *v60; // rdi
  _QWORD *v61; // rsi
  _QWORD *v62; // r13
  __int64 v63; // rax
  const void *v64; // rcx
  const void *v65; // rcx
  const void *v66; // rcx
  const void *v67; // rcx
  unsigned int v68; // esi
  CSurfaceDrawListBrush *v69; // rcx
  CDrawListPrimitive0 *(__fastcall *v70)(CDrawListPrimitive0 *, char); // rax
  CDrawListPrimitive0 *(__fastcall *v71)(CDrawListPrimitive0 *, char); // rax
  int v72; // eax
  __int64 (__fastcall *v73)(struct IBitmapRealization *, __int64 *); // rax
  _DWORD *Size; // rax
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rcx
  float v77; // xmm13_4
  float v78; // xmm2_4
  float v79; // xmm3_4
  float v80; // xmm6_4
  float v81; // xmm7_4
  float v82; // xmm8_4
  float v83; // xmm9_4
  float v84; // xmm10_4
  float v85; // xmm11_4
  float v86; // xmm0_4
  int D2DInterpolationMode; // eax
  __int64 v88; // rdx
  LPVOID Value; // rsi
  __int64 v90; // r8
  int v91; // ecx
  HANDLE ProcessHeap; // rax
  __int16 v93; // si
  volatile signed __int32 *v94; // r14
  __int64 (__fastcall *v95)(CMILRefCountImpl *); // rax
  int v96; // et0
  struct IBitmapRealization *v97; // r12
  __int128 v98; // xmm0
  __int128 v99; // xmm1
  CThreadContext *v100; // rax
  CThreadContext *v101; // rax
  unsigned int v102[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v103; // [rsp+48h] [rbp-C0h]
  struct IBitmapRealization *v104; // [rsp+58h] [rbp-B0h]
  CResourceWeakRef *v105; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v106; // [rsp+68h] [rbp-A0h]
  __int64 *v107; // [rsp+70h] [rbp-98h] BYREF
  struct IBitmapRealization *v108; // [rsp+78h] [rbp-90h]
  bool v109; // [rsp+80h] [rbp-88h]
  _OWORD *v110; // [rsp+88h] [rbp-80h]
  unsigned __int64 v111; // [rsp+90h] [rbp-78h]
  unsigned __int64 v112; // [rsp+98h] [rbp-70h]
  __int64 v113; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v114; // [rsp+B0h] [rbp-58h]
  __int128 v115; // [rsp+C0h] [rbp-48h]
  __int128 v116; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v117; // [rsp+108h] [rbp+0h]
  __int128 v118; // [rsp+118h] [rbp+10h] BYREF
  int v119; // [rsp+128h] [rbp+20h]
  int v120; // [rsp+174h] [rbp+6Ch]
  char v121; // [rsp+178h] [rbp+70h]
  const void **v122; // [rsp+188h] [rbp+80h] BYREF
  CDrawListPrimitive0 *v123; // [rsp+190h] [rbp+88h] BYREF
  CSurfaceDrawListBrush *v124; // [rsp+198h] [rbp+90h] BYREF
  CSurfaceDrawListBrush *v125; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v126; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v127[24]; // [rsp+1B8h] [rbp+B0h]
  void *Src; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE *v129; // [rsp+1E0h] [rbp+D8h]
  char *v130; // [rsp+1E8h] [rbp+E0h]
  _BYTE v131[64]; // [rsp+1F0h] [rbp+E8h] BYREF
  char v132; // [rsp+230h] [rbp+128h] BYREF
  __int128 v133; // [rsp+238h] [rbp+130h]
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v5 = *(_QWORD *)a3;
  v105 = a4;
  v102[0] = 0;
  v9 = *(bool (__fastcall **)(CRectanglesShape *__hidden, unsigned int *))(v5 + 64);
  if ( v9 == CRectanglesShape::IsRectangles )
  {
    v102[0] = (__int64)(*((_QWORD *)a3 + 3) - *((_QWORD *)a3 + 2)) >> 4;
  }
  else if ( !v9(a3, v102) )
  {
    v34 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x929u, 0LL);
    return v34;
  }
  v106 = 0LL;
  v104 = a2;
  v108 = a2;
  v107 = 0LL;
  if ( a2 )
  {
    v10 = *(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)a2 + 8LL);
    if ( (char *)v10 == (char *)CMILRefCountImpl::AddReference )
    {
      v11 = _InterlockedAdd((volatile signed __int32 *)a2, 1u);
      if ( (v11 < 0) ^ __OFSUB__(v10, CMILRefCountImpl::AddReference) | (v11 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      v104 = v108;
      v106 = v107;
    }
    else if ( (char *)v10 == (char *)CGDISectionBitmapRealization::AddRef )
    {
      CGDISectionBitmapRealization::AddRef((__int64)a2);
    }
    else
    {
      v10(a2);
    }
  }
  v12 = v131;
  v13 = v102[0];
  v14 = v131;
  v109 = a5;
  v130 = &v132;
  Src = v131;
  v129 = v131;
  if ( v102[0] )
  {
    v15 = v131;
    if ( v102[0] <= 4uLL )
    {
      goto LABEL_19;
    }
    v16 = v102[0];
    if ( v102[0] <= 6uLL )
    {
      v16 = 6LL;
    }
    v17 = operator new[](saturated_mul(v16, 0x10uLL));
    v18 = (v129 - (_BYTE *)Src) >> 4;
    if ( v18 < 0 )
    {
      v19 = v18 == 0;
    }
    else
    {
      if ( v18 <= 0 )
      {
LABEL_16:
        memmove_0(v17, Src, v129 - (_BYTE *)Src);
        v20 = Src;
        Src = v17;
        if ( v20 == v131 )
        {
          v20 = 0LL;
        }
        operator delete(v20);
        v12 = Src;
        v14 = Src;
        v129 = Src;
        v130 = (char *)Src + 16 * v16;
        v15 = Src;
LABEL_19:
        v112 = 0LL;
        v21 = (v15 - (_BYTE *)v12) >> 4;
        v111 = v13;
        v22 = 16 * v21;
        v117 = 0LL;
        v110 = &v12[v21];
        if ( !v110 )
        {
          goto LABEL_20;
        }
        v117 = v13;
        v23 = v21;
        if ( v13 < v21 )
        {
          v23 = v13;
        }
        v24 = 16 * v23;
        v25 = &v14[v24 / 0xFFFFFFFFFFFFFFF0uLL];
        v112 = v13;
        if ( v14 != &v14[v24 / 0xFFFFFFFFFFFFFFF0uLL] )
        {
          v41 = &v110[v13];
          v42 = v112;
          do
          {
            --v14;
            if ( !v110 )
            {
              goto LABEL_20;
            }
            if ( !v42 )
            {
              goto LABEL_20;
            }
            --v42;
            --v41;
            if ( v42 >= v111 )
            {
              goto LABEL_20;
            }
            *v41 = *v14;
          }
          while ( v14 != v25 );
          v14 = v129;
        }
        if ( v21 <= v13 )
        {
          v129 = &v14[v13];
          goto LABEL_31;
        }
        if ( !v21 || v12 && (v21 & 0x8000000000000000uLL) == 0LL )
        {
          if ( (__int64)(v22 - 16 * v13) >> 4 > 0 )
          {
            if ( v21 >= (__int64)(v22 - 16 * v13) >> 4 )
            {
              goto LABEL_30;
            }
          }
          else if ( (__int64)(v22 - 16 * v13) >> 4 >= 0 )
          {
LABEL_30:
            memmove_0(&v12[v13], v12, v22 - 16 * v13);
            v129 += 16 * v13;
LABEL_31:
            *v12 = 0LL;
            qmemcpy(v12 + 1, v12, 8 * ((16 * v13 - 9) >> 3));
            goto LABEL_32;
          }
        }
LABEL_20:
        _invalid_parameter_noinfo_noreturn();
      }
      v19 = v18 == 0;
    }
    if ( !v19 )
    {
      goto LABEL_20;
    }
    goto LABEL_16;
  }
  detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::clear_region(
    (__int64 *)&Src,
    0LL,
    0LL);
LABEL_32:
  v26 = *(char (__fastcall **)(__int64, __int64, int))(*(_QWORD *)a3 + 80LL);
  if ( v26 != CRectanglesShape::GetRectangles )
  {
    v26((__int64)a3, (__int64)Src, v102[0]);
LABEL_46:
    v27 = v102[0];
    goto LABEL_34;
  }
  v27 = v102[0];
  if ( v102[0] )
  {
    v28 = *((_QWORD *)a3 + 2);
    v29 = (*((_QWORD *)a3 + 3) - v28) >> 4;
    if ( v102[0] == (_DWORD)v29 )
    {
      v30 = 0LL;
      if ( v29 )
      {
        v31 = Src;
        v32 = 0LL;
        do
        {
          v33 = *(_OWORD *)(v28 + v32);
          ++v30;
          v32 += 16LL;
          *v31 = v33;
          v28 = *((_QWORD *)a3 + 2);
          ++v31;
        }
        while ( v30 < (*((_QWORD *)a3 + 3) - v28) >> 4 );
        goto LABEL_46;
      }
    }
  }
LABEL_34:
  *(_QWORD *)&v116 = v27;
  *((_QWORD *)&v116 + 1) = Src;
  if ( !Src && v27 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  if ( a2 )
  {
    v73 = *(__int64 (__fastcall **)(struct IBitmapRealization *, __int64 *))(*(_QWORD *)a2 + 32LL);
    if ( (char *)v73 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
    {
      Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize((__int64)a2, &v113);
    }
    else if ( (char *)v73 == (char *)CDxHandleBitmapRealization::GetSize )
    {
      Size = (_DWORD *)CDxHandleBitmapRealization::GetSize((__int64)a2, &v113);
    }
    else
    {
      Size = (_DWORD *)v73(a2, &v113);
    }
    v75 = *(_QWORD *)Size;
    v76 = HIDWORD(v75);
  }
  else
  {
    LODWORD(v75) = 0;
    LODWORD(v76) = 0;
  }
  DWORD2(v114) = 0;
  DWORD1(v115) = 0;
  v77 = 1.0 / (float)(int)v75;
  v78 = *((float *)v105 + 1);
  v79 = *(float *)v105;
  v80 = *((float *)v105 + 3);
  v81 = *((float *)v105 + 2);
  v82 = *((float *)v105 + 5);
  v83 = *((float *)v105 + 4);
  v84 = 0.0 - (float)(v77 * 0.0);
  v85 = 0.0 - (float)((float)(1.0 / (float)(int)v76) * 0.0);
  *(float *)&v114 = (float)((float)(v77 * *(float *)v105) + (float)(v78 * 0.0)) + (float)(v84 * 0.0);
  *((float *)&v114 + 1) = (float)((float)((float)(1.0 / (float)(int)v76) * v78) + (float)(v79 * 0.0))
                        + (float)(v85 * 0.0);
  v86 = 1.0 / (float)(int)v76;
  *((float *)&v114 + 3) = (float)((float)(v77 * v81) + (float)(v80 * 0.0)) + (float)(v84 * 0.0);
  *((float *)&v115 + 3) = (float)((float)(v86 * v82) + (float)(v83 * 0.0)) + v85;
  *(float *)&v115 = (float)((float)(v86 * v80) + (float)(v81 * 0.0)) + (float)(v85 * 0.0);
  *((float *)&v115 + 2) = (float)((float)(v77 * v83) + (float)(v82 * 0.0)) + v84;
  D2DInterpolationMode = CDrawingContext::GetD2DInterpolationMode((CDrawingContext *)this);
  LOBYTE(v103) = InterpolationMode::FromD2D1InterpolationMode(D2DInterpolationMode);
  HIBYTE(v103) = 1;
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v100 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v100 || (v101 = CThreadContext::CThreadContext(v100), (Value = v101) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v101);
  }
  v91 = *((_DWORD *)Value + 81);
  v60 = 0LL;
  if ( v91 )
  {
    v60 = (CSurfaceDrawListBrush *)*((_QWORD *)Value + 41);
    *((_QWORD *)Value + 41) = *(_QWORD *)v60;
    *((_DWORD *)Value + 81) = v91 - 1;
  }
  if ( !v60 )
  {
    ProcessHeap = GetProcessHeap();
    v60 = (CSurfaceDrawListBrush *)HeapAlloc(ProcessHeap, 0, 0x98uLL);
    if ( !v60 )
    {
      v56 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x396u, 0LL);
      goto LABEL_74;
    }
  }
  v93 = v103;
  *((_QWORD *)v60 + 1) = 1065353216LL;
  *((_DWORD *)v60 + 4) = 0;
  *(_QWORD *)((char *)v60 + 20) = 1065353216LL;
  *((_DWORD *)v60 + 7) = 0;
  v94 = (volatile signed __int32 *)v106;
  *((_BYTE *)v60 + 52) = 0;
  *(_QWORD *)v60 = &CSurfaceDrawListBrush::`vftable';
  *((_QWORD *)v60 + 7) = v94;
  if ( !v94 )
  {
    goto LABEL_182;
  }
  v95 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v94 + 8LL);
  if ( v95 != CMILRefCountImpl::AddReference )
  {
    v95((CMILRefCountImpl *)v94);
LABEL_182:
    v97 = v104;
    goto LABEL_166;
  }
  v96 = _InterlockedAdd(v94, 1u);
  if ( (v96 < 0) ^ __OFSUB__(v95, CMILRefCountImpl::AddReference) | (v96 == 0) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v97 = v108;
  v94 = (volatile signed __int32 *)v107;
  v104 = v108;
  v106 = v107;
LABEL_166:
  *((_QWORD *)v60 + 8) = v97;
  if ( v97 )
  {
    (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v97 + 8LL))(v97);
  }
  v98 = v114;
  v99 = v115;
  *((_BYTE *)v60 + 72) = v109;
  *((_WORD *)v60 + 40) = v93;
  *((_BYTE *)v60 + 82) = 1;
  *((_DWORD *)v60 + 29) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  *(_OWORD *)((char *)v60 + 84) = v98;
  *(_OWORD *)((char *)v60 + 100) = v99;
  *((_DWORD *)v60 + 36) = 0;
  *((_BYTE *)v60 + 148) = 0;
  *(_OWORD *)((char *)v60 + 120) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
         v88,
         v90) )
  {
    v43 = v97 && !v94;
    *((_BYTE *)v60 + 148) = v43;
  }
  *((_BYTE *)v60 + 52) = 1;
  *((_QWORD *)v60 + 4) = 0LL;
  *((_QWORD *)v60 + 5) = 0LL;
  *((_DWORD *)v60 + 12) = 0;
  *(_QWORD *)&v133 = 0x3F8000003F800000LL;
  DWORD2(v133) = 1065353216;
  HIDWORD(v133) = CDrawingContext::GetOpacity((CDrawingContext *)this);
  v122 = this;
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    v126 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v123);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v126 + 1) = 0LL;
    *(_QWORD *)v127 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v124);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *(_OWORD *)v127 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v125);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> != (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v126);
  }
  *((_QWORD *)&v126 + 1) = 0LL;
  *(_QWORD *)v127 = 0LL;
  *(_QWORD *)&v127[8] = 0x3F8000003F800000LL;
  *(_DWORD *)&v127[16] = 1065353216;
  *(_DWORD *)&v127[20] = 1065353216;
  v44 = *(_QWORD *)v60;
  v118 = 0LL;
  v119 = 0;
  v120 = 257;
  v45 = *(__int64 (__fastcall **)(CSurfaceDrawListBrush *))(v44 + 24);
  v121 = 0;
  v46 = v45(v60);
  v47 = *(unsigned int *)&v127[4];
  if ( v46 )
  {
    v47 = 128LL;
  }
  *(_DWORD *)&v127[4] = v47;
  v48 = CThreadLocalObjectCache<CMultiPrimitiveDrawListBrush,CMultiPrimitiveDrawListBrush>::Alloc(v47, 128LL);
  if ( !v48 )
  {
    v56 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3BDu, 0LL);
    goto LABEL_111;
  }
  v48[1] = 1065353216LL;
  *((_DWORD *)v48 + 4) = 0;
  *(_QWORD *)((char *)v48 + 20) = 1065353216LL;
  *((_DWORD *)v48 + 7) = 0;
  v49 = v116;
  *((_BYTE *)v48 + 52) = 0;
  *((_BYTE *)v48 + 64) = 0;
  *v48 = &CMultiPrimitiveDrawListBrush::`vftable';
  v48[9] = v60;
  *((_OWORD *)v48 + 5) = v49;
  v50 = v123;
  v123 = (CDrawListPrimitive0 *)v48;
  *(_OWORD *)&v127[8] = v133;
  if ( v50 )
  {
    v51 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v50;
    if ( v51 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v50, 1);
    }
    else if ( v51 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v50, 1);
    }
    else if ( v51 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v50, 1);
    }
    else
    {
      ((void (__fastcall *)(CSurfaceDrawListBrush *, __int64, CDrawListPrimitive0 *(__fastcall *)(CDrawListPrimitive0 *, char)))v51)(
        v50,
        1LL,
        CDrawListPrimitive0::`scalar deleting destructor');
    }
  }
  if ( DWORD2(v126) <= 1 )
  {
    DWORD2(v126) = 1;
  }
  DrawList = CBrushDrawListGenerator::GenerateDrawList(
               (CBrushDrawListGenerator *)&v122,
               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v118,
               (struct CDrawListEntryBuilder *)(this + 430));
  v56 = DrawList;
  if ( DrawList < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x3C5u, 0LL);
LABEL_138:
    v60 = 0LL;
    goto LABEL_111;
  }
  if ( *((_DWORD *)this + 792) == *((_DWORD *)this + 793) )
  {
    v72 = CWatermarkStack<float,64,2,10>::Grow((__int64)(this + 395), v53, v54, v55, this + 395);
    v56 = v72;
    if ( v72 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v72);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x3C8u, 0LL);
      goto LABEL_138;
    }
  }
  *((_DWORD *)this[395] + *((unsigned int *)this + 792)) = 1065353216;
  v57 = *((_DWORD *)this + 795);
  if ( v57 <= ++*((_DWORD *)this + 792) )
  {
    v57 = *((_DWORD *)this + 792);
  }
  *((_DWORD *)this + 795) = v57;
  v58 = CDrawListEntryBuilder::Render((CDrawListEntryBuilder *)(this + 430), (struct CDrawingContext *)this);
  v56 = v58;
  if ( v58 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x3CBu, 0LL);
  }
  v59 = *((_DWORD *)this + 792);
  v60 = 0LL;
  if ( v59 )
  {
    *((_DWORD *)this + 792) = v59 - 1;
  }
LABEL_111:
  v61 = this[444];
  v62 = this[445];
  while ( v61 != v62 )
  {
    if ( *v61 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v61 + 8LL))(*v61);
      *v61 = 0LL;
    }
    ++v61;
  }
  v63 = ((_BYTE *)this[445] - (_BYTE *)this[444]) >> 3;
  if ( v63 )
  {
    this[445] = (char *)this[445] - 8 * v63;
  }
  *((_BYTE *)this + 7928) = 0;
  v64 = this[440];
  this[440] = 0LL;
  if ( v64 )
  {
    (*(void (__fastcall **)(const void *))(*(_QWORD *)v64 + 8LL))(v64);
  }
  v65 = this[441];
  this[441] = 0LL;
  if ( v65 )
  {
    (*(void (__fastcall **)(const void *))(*(_QWORD *)v65 + 8LL))(v65);
  }
  v66 = this[442];
  this[442] = 0LL;
  if ( v66 )
  {
    (*(void (__fastcall **)(const void *))(*(_QWORD *)v66 + 8LL))(v66);
  }
  v67 = this[443];
  this[443] = 0LL;
  if ( v67 )
  {
    (*(void (__fastcall **)(const void *))(*(_QWORD *)v67 + 8LL))(v67);
  }
  *(_QWORD *)&v127[8] = 0x3F8000003F800000LL;
  *(_DWORD *)&v127[16] = 1065353216;
  v68 = 0;
  *(_DWORD *)&v127[20] = 1065353216;
  for ( *(_DWORD *)&v127[4] = 0; v68 < DWORD2(v126); ++v68 )
  {
    v69 = *(&v123 + v68);
    *(&v123 + v68) = 0LL;
    if ( v69 )
    {
      v70 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v69;
      if ( v70 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v69, 1);
      }
      else if ( v70 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v69, 1);
      }
      else if ( v70 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v69, 1);
      }
      else
      {
        v70(v69, 1);
      }
    }
  }
  DWORD2(v126) = 0;
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v126);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v125);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v124);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v123);
  if ( v60 )
  {
    v71 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v60;
    if ( v71 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v60, 1);
    }
    else if ( v71 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v60, 1);
    }
    else if ( v71 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v60, 1);
    }
    else
    {
      v71(v60, 1);
    }
  }
  if ( v56 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x3A1u, 0LL);
LABEL_74:
    v34 = v56;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x925u, 0LL);
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)&Src);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v107);
    return v34;
  }
  v34 = v56;
  v35 = Src;
  v36 = (v129 - (_BYTE *)Src) >> 4;
  if ( v36 )
  {
    v129 -= 16 * v36;
  }
  Src = 0LL;
  if ( v35 != v131 && v35 )
  {
    v40 = GetProcessHeap();
    HeapFree(v40, 0, v35);
  }
  if ( v104 )
  {
    (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v104 + 16LL))(v104);
  }
  v37 = (void **)v106;
  if ( v106 )
  {
    v38 = *(__int64 (__fastcall **)(CResource *))(*v106 + 16);
    if ( v38 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
    {
      if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v106 + 1)) )
      {
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v37 + 1));
        (*((void (__fastcall **)(void **))*v37 + 10))(v37);
        if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v37 + 1)) )
        {
          CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v37 + 1));
          CMilObjectDeleter::Delete<IBitmapResource>(v37);
        }
      }
    }
    else if ( v38 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        (__int64 *)&v105,
        v106[2]);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v105, 0LL) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v105 + 16));
      }
      CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v37);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v105, 0LL) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v105 + 16));
      }
      wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v105);
    }
    else
    {
      v38((CResource *)v106);
    }
  }
  return v34;
}
