/*
 * XREFs of ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 * Callers:
 *     ?DrawBitmap@CDrawingContext@@UEAAJPEAVCResource@@@Z
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCMultiPrimitiveDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetD2DInterpolationMode@CDrawingContext@@QEBA?AW4D2D1_INTERPOLATION_MODE@@XZ
 *     ?GetOpacity@CDrawingContext@@QEBAMXZ
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?Grow@?$CWatermarkStack@M$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::FillRectanglesWithDrawListBitmap(
        const void **this,
        unsigned __int64 a2,
        _OWORD *a3,
        float *a4)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // r14
  unsigned __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, __int128 *); // rax
  _DWORD *Size; // rax
  float v12; // xmm2_4
  float v13; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm8_4
  float v16; // xmm9_4
  float v17; // xmm13_4
  float v18; // xmm10_4
  float v19; // xmm11_4
  float v20; // xmm0_4
  int D2DInterpolationMode; // eax
  __int64 (__fastcall *v22)(CMILRefCountImpl *); // rdx
  __int64 v23; // r8
  LPVOID Value; // r15
  int v25; // ecx
  CSurfaceDrawListBrush *v26; // rbx
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v28; // rcx
  void (*v29)(void); // rax
  int v30; // et0
  __int64 v31; // rcx
  bool v32; // al
  __int64 v33; // rax
  __int64 (__fastcall *v34)(CSurfaceDrawListBrush *); // rax
  char v35; // al
  __int64 v36; // rcx
  _QWORD *v37; // rax
  CSurfaceDrawListBrush *v38; // rcx
  CDrawListPrimitive0 *(__fastcall *v39)(CDrawListPrimitive0 *, char); // rax
  char *v40; // r15
  signed __int32 DrawList; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  DWORD v45; // r12d
  unsigned int v46; // eax
  signed __int32 v47; // eax
  int v48; // eax
  _QWORD *v49; // rsi
  _QWORD *v50; // r13
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  unsigned int v56; // esi
  CSurfaceDrawListBrush *v57; // rcx
  CDrawListPrimitive0 *(__fastcall *v58)(CDrawListPrimitive0 *, char); // rax
  CDrawListPrimitive0 *(__fastcall *v59)(CDrawListPrimitive0 *, char); // rax
  CThreadContext *v61; // rax
  CThreadContext *v62; // rax
  int v63; // eax
  __int16 v64; // [rsp+38h] [rbp-D0h]
  __int128 v65; // [rsp+48h] [rbp-C0h]
  __int128 v66; // [rsp+58h] [rbp-B0h]
  __int128 v67; // [rsp+88h] [rbp-80h] BYREF
  int v68; // [rsp+98h] [rbp-70h]
  int v69; // [rsp+E4h] [rbp-24h]
  char v70; // [rsp+E8h] [rbp-20h]
  const void **v71; // [rsp+F8h] [rbp-10h] BYREF
  CDrawListPrimitive0 *v72; // [rsp+100h] [rbp-8h] BYREF
  CSurfaceDrawListBrush *v73; // [rsp+108h] [rbp+0h] BYREF
  CSurfaceDrawListBrush *v74; // [rsp+110h] [rbp+8h] BYREF
  __int128 v75; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v76[24]; // [rsp+128h] [rbp+20h]
  __int128 v77; // [rsp+148h] [rbp+40h] BYREF
  void *retaddr; // [rsp+240h] [rbp+138h]

  v5 = *(_QWORD *)(a2 + 8);
  v6 = a2;
  LODWORD(v9) = 0;
  LODWORD(a2) = 0;
  if ( v5 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 32LL);
    if ( (char *)v10 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
    {
      Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v5, &v77);
    }
    else if ( (char *)v10 == (char *)CDxHandleBitmapRealization::GetSize )
    {
      Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(v5, &v77);
    }
    else
    {
      Size = (_DWORD *)v10(v5, &v77);
    }
    v9 = *(_QWORD *)Size;
    a2 = HIDWORD(v9);
  }
  v12 = a4[1];
  v13 = a4[3];
  v14 = a4[2];
  v15 = a4[5];
  v16 = a4[4];
  DWORD2(v65) = 0;
  DWORD1(v66) = 0;
  v17 = 1.0 / (float)(int)v9;
  v18 = 0.0 - (float)(v17 * 0.0);
  v19 = 0.0 - (float)((float)(1.0 / (float)(int)a2) * 0.0);
  *(float *)&v65 = (float)((float)(v17 * *a4) + (float)(v12 * 0.0)) + (float)(v18 * 0.0);
  *((float *)&v65 + 1) = (float)((float)((float)(1.0 / (float)(int)a2) * v12) + (float)(*a4 * 0.0)) + (float)(v19 * 0.0);
  v20 = 1.0 / (float)(int)a2;
  D2DInterpolationMode = CDrawingContext::GetD2DInterpolationMode((CDrawingContext *)this);
  LOBYTE(v64) = InterpolationMode::FromD2D1InterpolationMode(D2DInterpolationMode);
  HIBYTE(v64) = 1;
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v61 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v61 || (v62 = CThreadContext::CThreadContext(v61), (Value = v62) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v62);
  }
  v25 = *((_DWORD *)Value + 81);
  v26 = 0LL;
  if ( v25 )
  {
    v26 = (CSurfaceDrawListBrush *)*((_QWORD *)Value + 41);
    *((_QWORD *)Value + 41) = *(_QWORD *)v26;
    *((_DWORD *)Value + 81) = v25 - 1;
  }
  if ( !v26 )
  {
    ProcessHeap = GetProcessHeap();
    v26 = (CSurfaceDrawListBrush *)HeapAlloc(ProcessHeap, 0, 0x98uLL);
    if ( !v26 )
    {
      v45 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x396u, 0LL);
      return v45;
    }
  }
  *((_QWORD *)v26 + 1) = 1065353216LL;
  *((_DWORD *)v26 + 4) = 0;
  *(_QWORD *)((char *)v26 + 20) = 1065353216LL;
  *((_DWORD *)v26 + 7) = 0;
  *((_BYTE *)v26 + 52) = 0;
  *(_QWORD *)v26 = &CSurfaceDrawListBrush::`vftable';
  v28 = *(volatile signed __int32 **)v6;
  *((_QWORD *)v26 + 7) = *(_QWORD *)v6;
  if ( v28 )
  {
    v22 = CMILRefCountImpl::AddReference;
    v29 = *(void (**)(void))(*(_QWORD *)v28 + 8LL);
    if ( (char *)v29 == (char *)CMILRefCountImpl::AddReference )
    {
      v30 = _InterlockedAdd(v28, 1u);
      if ( (v30 < 0) ^ __OFSUB__(v29, CMILRefCountImpl::AddReference) | (v30 == 0) )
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
      v29();
    }
  }
  v31 = *(_QWORD *)(v6 + 8);
  *((_QWORD *)v26 + 8) = v31;
  if ( v31 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
  }
  *((_BYTE *)v26 + 72) = *(_BYTE *)(v6 + 16);
  *((_WORD *)v26 + 40) = v64;
  *((_BYTE *)v26 + 82) = 1;
  *((_DWORD *)v26 + 29) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  *((float *)&v65 + 3) = (float)((float)(v17 * v14) + (float)(v13 * 0.0)) + (float)(v18 * 0.0);
  *(_OWORD *)((char *)v26 + 84) = v65;
  *((float *)&v66 + 2) = (float)((float)(v17 * v16) + (float)(v15 * 0.0)) + v18;
  *(float *)&v66 = (float)((float)(v20 * v13) + (float)(v14 * 0.0)) + (float)(v19 * 0.0);
  *((float *)&v66 + 3) = (float)((float)(v20 * v15) + (float)(v16 * 0.0)) + v19;
  *(_OWORD *)((char *)v26 + 100) = v66;
  *((_DWORD *)v26 + 36) = 0;
  *((_BYTE *)v26 + 148) = 0;
  *(_OWORD *)((char *)v26 + 120) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
         (__int64)v22,
         v23) )
  {
    v32 = *(_QWORD *)(v6 + 8) && !*(_QWORD *)v6;
    *((_BYTE *)v26 + 148) = v32;
  }
  *((_BYTE *)v26 + 52) = 1;
  *((_QWORD *)v26 + 4) = 0LL;
  *((_QWORD *)v26 + 5) = 0LL;
  *((_DWORD *)v26 + 12) = 0;
  *(_QWORD *)&v77 = 0x3F8000003F800000LL;
  DWORD2(v77) = 1065353216;
  HIDWORD(v77) = CDrawingContext::GetOpacity((CDrawingContext *)this);
  v71 = this;
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    v75 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v72);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v75 + 1) = 0LL;
    *(_QWORD *)v76 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v73);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *(_OWORD *)v76 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v74);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> != (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v75);
  }
  *((_QWORD *)&v75 + 1) = 0LL;
  *(_QWORD *)v76 = 0LL;
  *(_QWORD *)&v76[8] = 0x3F8000003F800000LL;
  *(_DWORD *)&v76[16] = 1065353216;
  *(_DWORD *)&v76[20] = 1065353216;
  v33 = *(_QWORD *)v26;
  v67 = 0LL;
  v68 = 0;
  v69 = 257;
  v34 = *(__int64 (__fastcall **)(CSurfaceDrawListBrush *))(v33 + 24);
  v70 = 0;
  v35 = v34(v26);
  v36 = *(unsigned int *)&v76[4];
  if ( v35 )
  {
    v36 = 128LL;
  }
  *(_DWORD *)&v76[4] = v36;
  v37 = CThreadLocalObjectCache<CMultiPrimitiveDrawListBrush,CMultiPrimitiveDrawListBrush>::Alloc(v36, 128LL);
  if ( v37 )
  {
    v37[1] = 1065353216LL;
    *((_DWORD *)v37 + 4) = 0;
    *(_QWORD *)((char *)v37 + 20) = 1065353216LL;
    *((_DWORD *)v37 + 7) = 0;
    *((_BYTE *)v37 + 52) = 0;
    *((_BYTE *)v37 + 64) = 0;
    *v37 = &CMultiPrimitiveDrawListBrush::`vftable';
    v37[9] = v26;
    *((_OWORD *)v37 + 5) = *a3;
    v38 = v72;
    v72 = (CDrawListPrimitive0 *)v37;
    *(_OWORD *)&v76[8] = v77;
    if ( v38 )
    {
      v39 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v38;
      if ( v39 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v38, 1);
      }
      else if ( v39 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v38, 1);
      }
      else if ( v39 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v38, 1);
      }
      else
      {
        ((void (__fastcall *)(CSurfaceDrawListBrush *, __int64, CMultiPrimitiveDrawListBrush *(__fastcall *)(CMultiPrimitiveDrawListBrush *, char), CDrawListPrimitive0 *(__fastcall *)(CDrawListPrimitive0 *, char)))v39)(
          v38,
          1LL,
          CMultiPrimitiveDrawListBrush::`vector deleting destructor',
          CDrawListPrimitive0::`scalar deleting destructor');
      }
    }
    if ( DWORD2(v75) <= 1 )
    {
      DWORD2(v75) = 1;
    }
    v40 = (char *)(this + 430);
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)&v71,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v67,
                 (struct CDrawListEntryBuilder *)(this + 430));
    v45 = DrawList;
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x3C5u, 0LL);
    }
    else
    {
      if ( *((_DWORD *)this + 792) != *((_DWORD *)this + 793)
        || (v63 = CWatermarkStack<float,64,2,10>::Grow((__int64)(this + 395), v42, v43, v44, this + 395),
            v45 = v63,
            v63 >= 0) )
      {
        *((_DWORD *)this[395] + *((unsigned int *)this + 792)) = 1065353216;
        v46 = *((_DWORD *)this + 795);
        if ( v46 <= ++*((_DWORD *)this + 792) )
        {
          v46 = *((_DWORD *)this + 792);
        }
        *((_DWORD *)this + 795) = v46;
        v47 = CDrawListEntryBuilder::Render((CDrawListEntryBuilder *)(this + 430), (struct CDrawingContext *)this);
        v45 = v47;
        if ( v47 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x3CBu, 0LL);
        }
        v48 = *((_DWORD *)this + 792);
        v26 = 0LL;
        if ( v48 )
        {
          *((_DWORD *)this + 792) = v48 - 1;
        }
        goto LABEL_48;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v63);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x3C8u, 0LL);
    }
    v26 = 0LL;
  }
  else
  {
    v45 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3BDu, 0LL);
    v40 = (char *)(this + 430);
  }
LABEL_48:
  v49 = (_QWORD *)*((_QWORD *)v40 + 14);
  v50 = (_QWORD *)*((_QWORD *)v40 + 15);
  while ( v49 != v50 )
  {
    if ( *v49 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v49 + 8LL))(*v49);
      *v49 = 0LL;
    }
    ++v49;
  }
  v51 = (__int64)(*((_QWORD *)v40 + 15) - *((_QWORD *)v40 + 14)) >> 3;
  if ( v51 )
  {
    *((_QWORD *)v40 + 15) -= 8 * v51;
  }
  v40[4488] = 0;
  v52 = *((_QWORD *)v40 + 10);
  *((_QWORD *)v40 + 10) = 0LL;
  if ( v52 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 8LL))(v52);
  }
  v53 = *((_QWORD *)v40 + 11);
  *((_QWORD *)v40 + 11) = 0LL;
  if ( v53 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
  }
  v54 = *((_QWORD *)v40 + 12);
  *((_QWORD *)v40 + 12) = 0LL;
  if ( v54 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 8LL))(v54);
  }
  v55 = *((_QWORD *)v40 + 13);
  *((_QWORD *)v40 + 13) = 0LL;
  if ( v55 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 8LL))(v55);
  }
  *(_QWORD *)&v76[8] = 0x3F8000003F800000LL;
  *(_DWORD *)&v76[16] = 1065353216;
  v56 = 0;
  *(_DWORD *)&v76[20] = 1065353216;
  for ( *(_DWORD *)&v76[4] = 0; v56 < DWORD2(v75); ++v56 )
  {
    v57 = *(&v72 + v56);
    *(&v72 + v56) = 0LL;
    if ( v57 )
    {
      v58 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v57;
      if ( v58 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v57, 1);
      }
      else if ( v58 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v57, 1);
      }
      else if ( v58 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v57, 1);
      }
      else
      {
        v58(v57, 1);
      }
    }
  }
  DWORD2(v75) = 0;
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v75);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v74);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v73);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v72);
  if ( v26 )
  {
    v59 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v26;
    if ( v59 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v26, 1);
    }
    else if ( v59 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v26, 1);
    }
    else if ( v59 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v26, 1);
    }
    else
    {
      v59(v26, 1);
    }
  }
  if ( (v45 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x3A1u, 0LL);
  }
  return v45;
}
