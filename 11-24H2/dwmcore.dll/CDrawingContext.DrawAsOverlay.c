/*
 * XREFs of ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CSetOverlayColorRenderStateScope@CDrawingContext@@QEAA@XZ
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FindOverlayPlaneIndex@COverlayContext@@AEBAHPEBVCVisual@@U_LUID@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsDisplayTarget@CDeviceTextureTarget@@UEBA_NXZ
 *     ?IsOverlayRequired@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?RenderOverlayColor@CDrawingContext@@AEAAJAEBU_D3DCOLORVALUE@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K0@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDrawingContext::DrawAsOverlay(CDrawingContext *this, CCompositionSurfaceBitmap *a2, _QWORD *a3)
{
  char v6; // r15
  __int64 (__fastcall *v7)(CCompositionSurfaceBitmap *, struct IBitmapRealization **); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  int v10; // eax
  __int64 (*v11)(void); // rax
  char IsOverlayRequired; // al
  CDeviceTextureTarget *v14; // rcx
  bool (__fastcall *v15)(CDeviceTextureTarget *); // rax
  char v16; // al
  COverlayContext *v17; // rdi
  __m128i v18; // xmm7
  __m128i v19; // xmm6
  const struct CVisual *CurrentVisual; // rax
  struct _LUID v21; // r8
  int OverlayPlaneIndex; // eax
  char v23; // bl
  void (__fastcall *v24)(CCompositionSurfaceBitmap *, __int64, __int64, const struct CMILMatrix *, int, unsigned __int64); // rdi
  const struct CMILMatrix *TopByReference; // rax
  __int64 v26; // rdx
  int v27; // r8d
  COverlayContext *v28; // rcx
  signed __int32 v29; // eax
  int v30; // r10d
  const struct D2D_MATRIX_3X2_F *v31; // r9
  int v32; // r13d
  int v33; // eax
  int v34; // r8d
  bool v35; // cc
  int v36; // eax
  int v37; // r12d
  __m128i v38; // xmm7
  int v39; // ebx
  int v40; // eax
  int v41; // ecx
  int v42; // eax
  int v43; // eax
  __int64 i; // rax
  CDxHandleBitmapRealization *v45; // rdi
  signed __int32 v46; // eax
  int v47; // edx
  int v48; // eax
  int v49; // r8d
  _BYTE *v50; // rdi
  _BYTE *v51; // rbx
  __int64 v52; // rbx
  __int64 v53; // rcx
  __int128 v54; // xmm0
  __int64 v55; // rdx
  __int64 j; // rax
  struct D2D_RECT_F *v57; // rax
  FastRegion::Internal::CRgnData *v58; // rcx
  signed __int32 v59; // eax
  __int64 v60; // rax
  struct _D3DCOLORVALUE v61; // xmm0
  int (__fastcall *v62)(CDxHandleBitmapRealization *, GUID *, __m128i *); // r14
  CDxHandleBitmapRealization *v63; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v64; // [rsp+58h] [rbp-B0h] BYREF
  CGDISectionBitmapRealization *v65[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v66; // [rsp+78h] [rbp-90h]
  int v67; // [rsp+88h] [rbp-80h]
  __m128i v68; // [rsp+90h] [rbp-78h]
  __m128 v69; // [rsp+A8h] [rbp-60h] BYREF
  __int32 *v70; // [rsp+B8h] [rbp-50h]
  __int64 v71; // [rsp+C0h] [rbp-48h]
  int v72; // [rsp+C8h] [rbp-40h]
  int v73; // [rsp+E8h] [rbp-20h]
  struct _D3DCOLORVALUE v74; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v75[2]; // [rsp+108h] [rbp+0h] BYREF
  int *v76; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v77[3]; // [rsp+120h] [rbp+18h] BYREF
  _DWORD v78[2]; // [rsp+12Ch] [rbp+24h] BYREF
  _DWORD v79[13]; // [rsp+134h] [rbp+2Ch] BYREF
  struct D2D_RECT_F v80; // [rsp+168h] [rbp+60h] BYREF
  FastRegion::CRegion *v81; // [rsp+178h] [rbp+70h] BYREF
  _DWORD v82[3]; // [rsp+180h] [rbp+78h] BYREF
  _DWORD v83[2]; // [rsp+18Ch] [rbp+84h] BYREF
  _DWORD v84[13]; // [rsp+194h] [rbp+8Ch] BYREF
  _BYTE *v85; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE *v86; // [rsp+1D0h] [rbp+C8h]
  char *v87; // [rsp+1D8h] [rbp+D0h]
  _BYTE v88[64]; // [rsp+1E0h] [rbp+D8h] BYREF
  char v89; // [rsp+220h] [rbp+118h] BYREF

  a3[1] = 0LL;
  *a3 = 0LL;
  v6 = 0;
  v65[0] = 0LL;
  v63 = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    v7 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *, struct IBitmapRealization **))(*(_QWORD *)a2 + 64LL);
    v8 = v7 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization
       ? CCompositionSurfaceBitmap::GetCurrentRenderingRealization(a2, v65)
       : v7(a2, v65);
    if ( v8 >= 0 )
    {
      v9 = **(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))v65[0];
      v10 = v9 == CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface
          ? CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
              v65[0],
              &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
              (void **)&v63)
          : v9(v65[0], &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, (void **)&v63);
      if ( v10 >= 0 )
      {
        if ( *((_QWORD *)this + 6)
          && !*((_BYTE *)g_pComposition + 6506)
          && (*(unsigned __int8 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v63 + 144LL))(v63) )
        {
          v14 = (CDeviceTextureTarget *)*((_QWORD *)this + 4);
          v15 = *(bool (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v14 + 128LL);
          v16 = v15 == CDeviceTextureTarget::IsDisplayTarget
              ? CDeviceTextureTarget::IsDisplayTarget(v14)
              : ((__int64 (*)(void))v15)();
          if ( v16 || (*(unsigned __int8 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v63 + 152LL))(v63) )
          {
            v17 = (COverlayContext *)*((_QWORD *)this + 6);
            v18 = 0LL;
            v19 = 0LL;
            v68 = 0LL;
            (*(void (__fastcall **)(char *, _QWORD *))(*((_QWORD *)v63 + 2) + 24LL))((char *)v63 + 16, v75);
            CurrentVisual = CDrawingContext::GetCurrentVisual(this);
            OverlayPlaneIndex = COverlayContext::FindOverlayPlaneIndex(v17, CurrentVisual, v21);
            if ( OverlayPlaneIndex != -1 )
            {
              v6 = 1;
              v53 = *((_QWORD *)v17 + 1585) + 392LL * OverlayPlaneIndex;
              v18 = *(__m128i *)(v53 + 68);
              v54 = *(_OWORD *)(v53 + 244);
              v19 = *(__m128i *)(v53 + 52);
              v68 = v18;
              *(_OWORD *)a3 = v54;
            }
            if ( v6 )
            {
              v23 = *((_BYTE *)this + 192);
              v24 = *(void (__fastcall **)(CCompositionSurfaceBitmap *, __int64, __int64, const struct CMILMatrix *, int, unsigned __int64))(*(_QWORD *)a2 + 48LL);
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 24LL))(
                *((_QWORD *)this + 4) + 8LL,
                v75);
              TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
              LOBYTE(v26) = 1;
              v24(a2, v26, 1LL, TopByReference, v27, ((unsigned __int64)this + 164) & -(__int64)(v23 != 0));
              ++*((_DWORD *)this + 163);
              v28 = (COverlayContext *)*((_QWORD *)this + 6);
              v75[0] = this;
              v73 = 0;
              COverlayContext::GetInverseDesktopMPOTransform(v28, (struct CMILMatrix *)&v69);
              v29 = CDrawingContext::PushTransformInternal((const void **)this, 0LL, &v69, 0, 1);
              if ( v29 >= 0 )
              {
                v64 = v19;
                v30 = v19.m128i_i32[1];
                v31 = (const struct D2D_MATRIX_3X2_F *)v19.m128i_u32[3];
                v32 = _mm_cvtsi128_si32(v18);
                v33 = _mm_cvtsi128_si32(v19);
                v34 = v33;
                v35 = v32 <= v33;
                v66 = v33;
                v36 = _mm_cvtsi128_si32(_mm_srli_si128(v18, 4));
                if ( !v35 )
                {
                  v34 = v32;
                }
                v37 = _mm_cvtsi128_si32(_mm_srli_si128(v18, 8));
                v67 = v36;
                v38 = _mm_srli_si128(v18, 12);
                if ( v36 > v19.m128i_i32[1] )
                {
                  v30 = v36;
                }
                v39 = _mm_cvtsi128_si32(v38);
                v64.m128i_i64[0] = __PAIR64__(v30, v34);
                v40 = v19.m128i_i32[2];
                if ( v37 < v19.m128i_i32[2] )
                {
                  v40 = v37;
                }
                v41 = v37;
                if ( v37 >= v19.m128i_i32[2] )
                {
                  v41 = v19.m128i_i32[2];
                }
                v64.m128i_i32[2] = v40;
                v42 = v19.m128i_i32[3];
                if ( v39 < v19.m128i_i32[3] )
                {
                  v42 = v39;
                }
                v64.m128i_i32[3] = v42;
                if ( v41 <= v34 )
                {
                  goto LABEL_72;
                }
                v43 = v39;
                if ( v39 >= v19.m128i_i32[3] )
                {
                  v43 = v19.m128i_i32[3];
                }
                if ( v43 <= v30 )
                {
LABEL_72:
                  v64 = 0uLL;
                }
                for ( i = 0LL; i < 4; ++i )
                {
                  *(float *)((char *)&v80.left + i * 4) = (float)v64.m128i_i32[i];
                }
                v45 = v63;
                *(struct _D3DCOLORVALUE *)&v74.r = 0LL;
                if ( CCommonRegistryData::m_dwOverlayTestMode )
                {
                  v60 = *(_QWORD *)a2;
                  v64.m128i_i64[0] = 0LL;
                  if ( (*(unsigned __int8 (__fastcall **)(CCompositionSurfaceBitmap *))(v60 + 56))(a2) )
                  {
                    *(struct _D3DCOLORVALUE *)&v61.r = (struct _D3DCOLORVALUE)_xmm;
                  }
                  else
                  {
                    v62 = **(int (__fastcall ***)(CDxHandleBitmapRealization *, GUID *, __m128i *))v45;
                    if ( v64.m128i_i64[0] )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64.m128i_i64[0] + 16LL))(v64.m128i_i64[0]);
                    }
                    if ( v62(v45, &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6, &v64) < 0 )
                    {
                      if ( *(_BYTE *)(*((_QWORD *)this + 6) + 19561LL) )
                      {
                        *(struct _D3DCOLORVALUE *)&v61.r = (struct _D3DCOLORVALUE)_xmm;
                      }
                      else
                      {
                        *(struct _D3DCOLORVALUE *)&v61.r = (struct _D3DCOLORVALUE)_xmm;
                      }
                    }
                    else
                    {
                      *(struct _D3DCOLORVALUE *)&v61.r = (struct _D3DCOLORVALUE)_xmm;
                    }
                  }
                  *(struct _D3DCOLORVALUE *)&v74.r = *(struct _D3DCOLORVALUE *)&v61.r;
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v64.m128i_i64);
                }
                v46 = CDrawingContext::RenderOverlayColor(this, &v74, &v80, v31);
                if ( v46 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x8Bu, 0LL);
                }
                else
                {
                  v81 = (FastRegion::CRegion *)v82;
                  v47 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 8));
                  if ( v66 >= v47
                    || (v48 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 4)),
                        v49 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 12)),
                        v48 >= v49) )
                  {
                    v82[0] = 0;
                  }
                  else
                  {
                    v83[0] = v48;
                    v82[0] = 2;
                    v82[1] = v66;
                    v82[2] = v47;
                    v83[1] = (unsigned int)v75 + 148 - (unsigned int)v83;
                    v84[2] = v66;
                    v84[3] = v47;
                    v84[1] = (unsigned int)v75 + 148 - (unsigned int)v84 + 8;
                    v84[0] = v49;
                  }
                  v76 = v77;
                  if ( v32 >= v37 || v67 >= v39 )
                  {
                    v77[0] = 0;
                  }
                  else
                  {
                    v78[0] = v67;
                    v77[2] = v37;
                    v79[3] = v37;
                    v77[0] = 2;
                    v78[1] = (unsigned int)v75 + 52 - (unsigned int)v78;
                    v77[1] = v32;
                    v79[2] = v32;
                    v79[1] = (unsigned int)v75 + 52 - (unsigned int)v79 + 8;
                    v79[0] = v39;
                  }
                  CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)&v76, &v81);
                  v50 = v88;
                  v87 = &v89;
                  v51 = v88;
                  v85 = v88;
                  v86 = v88;
                  FastRegion::CRegion::BeginIterator(&v76, (__int64)&v69);
                  while ( (unsigned __int64)v70 < v69.m128_u64[1] )
                  {
                    v68.m128i_i32[1] = *v70;
                    v68.m128i_i32[3] = v70[2];
                    v55 = 2 * v72;
                    v68.m128i_i32[0] = *(_DWORD *)(v71 + 4 * v55);
                    v68.m128i_i32[2] = *(_DWORD *)(v71 + 4 * v55 + 4);
                    for ( j = 0LL; j < 4; ++j )
                    {
                      *(float *)((char *)&v80.left + j * 4) = (float)v68.m128i_i32[j];
                    }
                    v57 = (struct D2D_RECT_F *)detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::reserve_region(
                                                 (__int64)&v85,
                                                 (v51 - v50) >> 4,
                                                 1uLL);
                    *v57 = v80;
                    FastRegion::Internal::CRgnData::StepIterator(v58, (struct FastRegion::CRegion::Iterator *)&v69);
                    v51 = v86;
                    v50 = v85;
                  }
                  v52 = (v51 - v50) >> 4;
                  if ( v52 )
                  {
                    gsl::details::extent_type<-1>::extent_type<-1>(&v74, v52);
                    *(_QWORD *)&v74.b = v50;
                    if ( *(_QWORD *)&v74.r == -1LL || !v50 && *(_QWORD *)&v74.r )
                    {
                      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
                      __debugbreak();
                    }
                    v59 = CDrawingContext::FillRectanglesWithSolidColor(this, &v74, (__int64)&_xmm);
                    if ( v59 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0xA6u, 0LL);
                      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)&v85);
                      FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v76);
                      FastRegion::CRegion::FreeMemory(&v81);
                      CDrawingContext::PopTransformInternal(this, 1);
LABEL_85:
                      CDrawingContext::CSetOverlayColorRenderStateScope::~CSetOverlayColorRenderStateScope((CDrawingContext::CSetOverlayColorRenderStateScope *)v75);
                      goto LABEL_14;
                    }
                  }
                  detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)&v85);
                  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v76);
                  FastRegion::CRegion::FreeMemory(&v81);
                }
                CDrawingContext::PopTransformInternal(this, 1);
                --*((_DWORD *)this + 163);
                goto LABEL_14;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x82u, 0LL);
              goto LABEL_85;
            }
          }
        }
        v11 = *(__int64 (**)(void))(*(_QWORD *)v63 + 152LL);
        if ( (char *)v11 == (char *)CDxHandleBitmapRealization::IsOverlayRequired )
        {
          IsOverlayRequired = CDxHandleBitmapRealization::IsOverlayRequired(v63);
        }
        else
        {
          IsOverlayRequired = v11();
        }
        v6 = IsOverlayRequired;
      }
    }
  }
LABEL_14:
  if ( v63 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v63 + 16LL))(v63);
  }
  if ( v65[0] )
  {
    (*(void (__fastcall **)(CGDISectionBitmapRealization *))(*(_QWORD *)v65[0] + 16LL))(v65[0]);
  }
  return v6;
}
