/*
 * XREFs of ?CreateBorderSurface@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 * Callers:
 *     ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CombineWithGeometry@ID2D1Geometry@@QEBAJPEAU1@W4D2D1_COMBINE_MODE@@PEBUD2D_MATRIX_3X2_F@@PEAUID2D1SimplifiedGeometrySink@@@Z
 *     ?CreateCompatibleRenderTarget@ID2D1RenderTarget@@QEAAJUD2D_SIZE_F@@PEAPEAUID2D1BitmapRenderTarget@@@Z
 *     ?CreateSolidColorBrush@ID2D1RenderTarget@@QEAAJAEBU_D3DCOLORVALUE@@PEAPEAUID2D1SolidColorBrush@@@Z
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?GetShadowParameters@CWindowBorder@@CAXW4ShadowStyle@1@HPEAM111@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a83844c4964abc45ccfb90334120c2a5_::operator()
 *     memset_0
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall CWindowBorder::CCachedBorderBrush::CreateBorderSurface(
        CIconicAnimatedVisual *a1,
        const struct CSecondaryWindowRepresentation *a2,
        const struct _D3DCOLORVALUE *a3,
        int a4,
        int a5,
        __int64 *a6)
{
  float v6; // xmm0_4
  int v9; // r14d
  CGraphicsDeviceManager *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  float v14; // xmm10_4
  float v15; // xmm8_4
  float v16; // xmm7_4
  __m128 v17; // xmm6
  __int64 (__fastcall *v18)(__int64, unsigned __int64, __int64); // rbx
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, RTL_SRWLOCK *); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, RTL_SRWLOCK *); // rdi
  int v22; // eax
  PVOID Ptr; // rbx
  __int64 (__fastcall *v24)(PVOID, _QWORD, GUID *, __int64 *, int *); // rdi
  __int64 *v25; // rax
  int v26; // eax
  CGraphicsDeviceManager *v27; // rbx
  ID2D1DeviceContext *v28; // rbx
  int v29; // eax
  ID2D1DeviceContext *v30; // rbx
  int v31; // eax
  int v32; // eax
  ID2D1DeviceContext *v33; // rbx
  __int64 (__fastcall *v34)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **); // rdi
  int v35; // eax
  struct ID2D1BitmapRenderTarget *v36; // rbx
  __int64 (__fastcall *v37)(struct ID2D1BitmapRenderTarget *, struct ID2D1SolidColorBrush **); // rdi
  int v38; // eax
  ID2D1DeviceContext *v39; // rbx
  __int64 (__fastcall *v40)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **); // rdi
  int v41; // eax
  struct ID2D1SolidColorBrush *v42; // rcx
  struct ID2D1SolidColorBrush *v43; // rcx
  struct ID2D1BitmapRenderTarget *v44; // rcx
  float v45; // xmm8_4
  __int64 v46; // rdi
  int v47; // eax
  __m128 v48; // xmm2
  __m128 v49; // xmm2
  __int64 (__fastcall *v50)(__int64, float *, struct ID2D1Geometry **); // rbx
  int v51; // eax
  struct ID2D1Geometry *v52; // rcx
  ID2D1Geometry *v53; // rcx
  struct ID2D1Effect *v54; // rcx
  struct ID2D1Effect *v55; // rcx
  ID2D1DeviceContext *v56; // rcx
  PVOID v57; // rcx
  __int64 (__fastcall ***v58)(_QWORD, GUID *, RTL_SRWLOCK *); // rcx
  __int64 (__fastcall *v60)(__int64, RTL_SRWLOCK *); // rbx
  int v61; // eax
  PVOID v62; // rbx
  __int64 (__fastcall *v63)(PVOID, enum D2D1_INTERPOLATION_MODE *); // rdi
  int v64; // eax
  enum D2D1_COMBINE_MODE v65; // r8d
  const struct D2D_MATRIX_3X2_F *v66; // r9
  int v67; // eax
  int v68; // eax
  const struct D2D_POINT_2F *v69; // r8
  const struct D2D_RECT_F *v70; // r9
  __int64 (__fastcall ***v71)(_QWORD, GUID *, RTL_SRWLOCK *); // rbx
  __int64 (__fastcall *v72)(_QWORD, GUID *, RTL_SRWLOCK *); // rdi
  int v73; // eax
  PVOID v74; // rcx
  __int64 v75; // rcx
  PVOID v76; // rcx
  struct ID2D1Geometry *v77; // rcx
  ID2D1Geometry *v78; // rcx
  struct ID2D1Effect *v79; // rcx
  struct ID2D1Effect *v80; // rcx
  ID2D1DeviceContext *v81; // rcx
  PVOID v82; // rcx
  __int64 (__fastcall ***v83)(_QWORD, GUID *, RTL_SRWLOCK *); // rcx
  const struct D2D_POINT_2F *v84; // r8
  const struct D2D_RECT_F *v85; // r9
  ID2D1DeviceContext *v86; // rbx
  int v87; // eax
  struct ID2D1SolidColorBrush *v88; // rcx
  __int64 v89; // rcx
  PVOID v90; // rcx
  struct ID2D1Geometry *v91; // rcx
  ID2D1Geometry *v92; // rcx
  struct ID2D1Effect *v93; // rcx
  struct ID2D1Effect *v94; // rcx
  ID2D1DeviceContext *v95; // rcx
  PVOID v96; // rcx
  __int64 (__fastcall ***v97)(_QWORD, GUID *, RTL_SRWLOCK *); // rcx
  PVOID v98; // rax
  __int64 v99; // rcx
  PVOID v100; // rcx
  struct ID2D1Geometry *v101; // rcx
  ID2D1Geometry *v102; // rcx
  struct ID2D1Effect *v103; // rcx
  struct ID2D1Effect *v104; // rcx
  ID2D1DeviceContext *v105; // rcx
  PVOID v106; // rcx
  __int64 (__fastcall ***v107)(_QWORD, GUID *, RTL_SRWLOCK *); // rcx
  struct ID2D1SolidColorBrush *v108; // rcx
  __int64 v109; // rcx
  PVOID v110; // rcx
  struct ID2D1Geometry *v111; // rcx
  ID2D1Geometry *v112; // rcx
  struct ID2D1Effect *v113; // rcx
  struct ID2D1Effect *v114; // rcx
  ID2D1DeviceContext *v115; // rcx
  PVOID v116; // rcx
  __int64 (__fastcall ***v117)(_QWORD, GUID *, RTL_SRWLOCK *); // rcx
  struct ID2D1SolidColorBrush *v118; // rcx
  struct ID2D1BitmapRenderTarget *v119; // rcx
  struct ID2D1Effect *v120; // rcx
  struct ID2D1Effect *v121; // rcx
  ID2D1DeviceContext *v122; // rcx
  PVOID v123; // rcx
  __int64 (__fastcall ***v124)(_QWORD, GUID *, RTL_SRWLOCK *); // rcx
  ID2D1DeviceContext *v125; // [rsp+38h] [rbp-D0h] BYREF
  struct ID2D1Effect *v126; // [rsp+40h] [rbp-C8h] BYREF
  struct ID2D1Effect *v127; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK v128; // [rsp+50h] [rbp-B8h] BYREF
  ID2D1Geometry *v129; // [rsp+58h] [rbp-B0h] BYREF
  int v130[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct ID2D1BitmapRenderTarget *v131; // [rsp+68h] [rbp-A0h] BYREF
  struct ID2D1Geometry *v132; // [rsp+70h] [rbp-98h] BYREF
  struct ID2D1SolidColorBrush *v133; // [rsp+78h] [rbp-90h] BYREF
  RTL_SRWLOCK v134; // [rsp+80h] [rbp-88h] BYREF
  enum D2D1_INTERPOLATION_MODE v135[2]; // [rsp+88h] [rbp-80h] BYREF
  struct ID2D1SolidColorBrush *v136; // [rsp+90h] [rbp-78h] BYREF
  float v137; // [rsp+98h] [rbp-70h] BYREF
  float v138; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 *v139[3]; // [rsp+A0h] [rbp-68h] BYREF
  char v140; // [rsp+B8h] [rbp-50h]
  int v141[2]; // [rsp+C0h] [rbp-48h] BYREF
  RTL_SRWLOCK v142; // [rsp+C8h] [rbp-40h] BYREF
  D3DVALUE v143; // [rsp+D0h] [rbp-38h] BYREF
  enum D2D1_COMPOSITE_MODE v144; // [rsp+D4h] [rbp-34h] BYREF
  CGraphicsDeviceManager *v145; // [rsp+D8h] [rbp-30h] BYREF
  char v146[16]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v147[40]; // [rsp+F0h] [rbp-18h]
  __int64 v148; // [rsp+118h] [rbp+10h]
  __int64 v149; // [rsp+120h] [rbp+18h]
  struct _D3DCOLORVALUE v150; // [rsp+128h] [rbp+20h] BYREF
  float v151; // [rsp+138h] [rbp+30h]
  float v152; // [rsp+13Ch] [rbp+34h]
  float v153; // [rsp+140h] [rbp+38h] BYREF
  float v154; // [rsp+144h] [rbp+3Ch]
  __m128 v155; // [rsp+148h] [rbp+40h]
  float v156[2]; // [rsp+158h] [rbp+50h] BYREF
  __m128 v157; // [rsp+160h] [rbp+58h]
  _OWORD v158[4]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v159; // [rsp+1B8h] [rbp+B0h]
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v9 = (int)a2;
  v10 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  CIconicAnimatedVisual::OnSizeChanged(a1, a2);
  v11 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)v12);
    return v12;
  }
  v145 = v10;
  v13 = *((_QWORD *)v10 + 6);
  v137 = 0.0;
  v138 = 0.0;
  v143 = 0.0;
  v144 = D2D1_COMPOSITE_MODE_SOURCE_OVER;
  CWindowBorder::GetShadowParameters(a5, v9, &v137, &v138, &v143, &v144);
  v14 = (float)v9 / 96.0;
  v15 = v137;
  v16 = fmaxf((float)((float)(v14 * v6) + 2.0) + (float)((float)(v14 * v6) + 2.0), v137);
  v17 = (__m128)LODWORD(v137);
  v17.m128_f32[0] = (float)(v137 * 2.0) + v16;
  *(_QWORD *)v130 = 0LL;
  v18 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v13 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)v130);
  v19 = v18(v13, _mm_unpacklo_ps(v17, v17).m128_u64[0], 87LL);
  v12 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      374LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v19);
LABEL_168:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)v130);
    return v12;
  }
  v128.Ptr = 0LL;
  v20 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
  v21 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v128);
  v22 = v21(v20, &GUID_fd04e6e3_fe0c_4c3c_ab19_a07601a576ee, &v128);
  v12 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      377LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v22);
LABEL_167:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v128);
    goto LABEL_168;
  }
  v125 = 0LL;
  *(_QWORD *)v141 = 0LL;
  Ptr = v128.Ptr;
  v24 = *(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v128.Ptr + 24LL);
  v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)&v125);
  v26 = v24(Ptr, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, v25, v141);
  v12 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      382LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v26);
LABEL_166:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v125);
    goto LABEL_167;
  }
  v27 = v145;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v145 + 3) + 32LL))(*((_QWORD *)v145 + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v27 + 8) + 24LL))(*((_QWORD *)v27 + 8));
  *(struct _D3DCOLORVALUE *)&v150.r = (struct _D3DCOLORVALUE)_xmm;
  v151 = (float)v141[0];
  v152 = (float)v141[1];
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct _D3DCOLORVALUE *))(*(_QWORD *)v125 + 240LL))(v125, &v150);
  v139[0] = (__int64 *)&v125;
  v139[1] = (__int64 *)&v145;
  v139[2] = (__int64 *)&v128;
  v140 = 1;
  v127 = 0LL;
  v126 = 0LL;
  v153 = v15;
  v154 = v15;
  v155.m128_f32[0] = v16 + v15;
  v155.m128_f32[1] = v16 + v15;
  v155.m128_f32[2] = v14 * v6;
  v155.m128_f32[3] = v14 * v6;
  if ( !a5 )
  {
    goto LABEL_20;
  }
  v131 = 0LL;
  v28 = v125;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v131);
  v29 = ID2D1RenderTarget::CreateCompatibleRenderTarget(
          v28,
          (struct D2D_SIZE_F)*(_OWORD *)&_mm_unpacklo_ps(v17, v17),
          &v131);
  v12 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      409LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v131);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  v136 = 0LL;
  v30 = v125;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v136);
  *(struct _D3DCOLORVALUE *)&v150.r = (struct _D3DCOLORVALUE)_xmm;
  v31 = ID2D1RenderTarget::CreateSolidColorBrush(v30, &v150, &v136);
  v12 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      414LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v136);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v131);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *))(*(_QWORD *)v131 + 384LL))(v131);
  *(struct _D3DCOLORVALUE *)&v150.r = 0LL;
  (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *, struct _D3DCOLORVALUE *))(*(_QWORD *)v131 + 376LL))(
    v131,
    &v150);
  (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *, float *, struct ID2D1SolidColorBrush *))(*(_QWORD *)v131 + 152LL))(
    v131,
    &v153,
    v136);
  v32 = (*(__int64 (__fastcall **)(struct ID2D1BitmapRenderTarget *, _QWORD, _QWORD))(*(_QWORD *)v131 + 392LL))(
          v131,
          0LL,
          0LL);
  v12 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      419LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v32);
    v118 = v136;
    if ( v136 )
    {
      v136 = 0LL;
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v118 + 16LL))(v118);
    }
    v119 = v131;
    if ( v131 )
    {
      v131 = 0LL;
      (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *))(*(_QWORD *)v119 + 16LL))(v119);
    }
    v120 = v126;
    if ( v126 )
    {
      v126 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v120 + 16LL))(v120);
    }
    v121 = v127;
    if ( v127 )
    {
      v127 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v121 + 16LL))(v121);
    }
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    v122 = v125;
    if ( v125 )
    {
      v125 = 0LL;
      (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v122 + 16LL))(v122);
    }
    v123 = v128.Ptr;
    if ( v128.Ptr )
    {
      v128.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v123 + 16LL))(v123);
    }
    v124 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
    if ( *(_QWORD *)v130 )
    {
      *(_QWORD *)v130 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *)))(*v124)[2])(v124);
    }
    return v12;
  }
  v33 = v125;
  v34 = *(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v125 + 504LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
  v35 = v34(v33, &CLSID_D2D1Shadow, &v127);
  v12 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      422LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v35);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v136);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v131);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  v133 = 0LL;
  v36 = v131;
  v37 = *(__int64 (__fastcall **)(struct ID2D1BitmapRenderTarget *, struct ID2D1SolidColorBrush **))(*(_QWORD *)v131 + 456LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v133);
  v38 = v37(v36, &v133);
  v12 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      425LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v38);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v133);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v136);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v131);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1SolidColorBrush *, __int64))(*(_QWORD *)v127 + 112LL))(
    v127,
    0LL,
    v133,
    1LL);
  v137 = v15 / 3.0;
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v127 + 72LL))(
    v127,
    0LL,
    0LL,
    &v137,
    4);
  v150.r = 0.0;
  v150.g = 0.0;
  v150.b = 0.0;
  v150.a = v143;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, struct _D3DCOLORVALUE *, int))(*(_QWORD *)v127 + 72LL))(
    v127,
    1LL,
    0LL,
    &v150,
    16);
  if ( a5 == 1 )
  {
    goto LABEL_14;
  }
  v39 = v125;
  v40 = *(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v125 + 504LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
  v41 = v40(v39, &CLSID_D2D1Shadow, &v126);
  v12 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      433LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v41);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v133);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v136);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v131);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1SolidColorBrush *, __int64))(*(_QWORD *)v126 + 112LL))(
    v126,
    0LL,
    v133,
    1LL);
  v138 = v138 / 3.0;
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v126 + 72LL))(
    v126,
    0LL,
    0LL,
    &v138,
    4);
  v150.r = 0.0;
  v150.g = 0.0;
  v150.b = 0.0;
  LODWORD(v150.a) = v144;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, struct _D3DCOLORVALUE *, int))(*(_QWORD *)v126 + 72LL))(
    v126,
    1LL,
    0LL,
    &v150,
    16);
LABEL_14:
  v42 = v133;
  if ( v133 )
  {
    v133 = 0LL;
    (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = v136;
  if ( v136 )
  {
    v136 = 0LL;
    (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = v131;
  if ( v131 )
  {
    v131 = 0LL;
    (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *))(*(_QWORD *)v44 + 16LL))(v44);
  }
LABEL_20:
  *(struct _D3DCOLORVALUE *)&v150.r = 0LL;
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct _D3DCOLORVALUE *))(*(_QWORD *)v125 + 376LL))(v125, &v150);
  v45 = v15 * 0.5;
  v154 = v154 - v45;
  v155.m128_f32[1] = v155.m128_f32[1] - v45;
  v129 = 0LL;
  v46 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 16LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v129);
  v150.r = 0.0;
  v150.g = 0.0;
  LODWORD(v150.b) = v17.m128_i32[0];
  LODWORD(v150.a) = v17.m128_i32[0];
  v47 = (*(__int64 (__fastcall **)(__int64, struct _D3DCOLORVALUE *, ID2D1Geometry **))(*(_QWORD *)v46 + 40LL))(
          v46,
          &v150,
          &v129);
  v12 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      455LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v47);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v129);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  v48 = (__m128)COERCE_UNSIGNED_INT((float)((v9 + 48) / 96));
  if ( !a4 )
  {
    v48.m128_f32[0] = v48.m128_f32[0] + 1.0;
  }
  v49 = _mm_shuffle_ps(v48, v48, 0);
  v156[0] = v49.m128_f32[0] + v153;
  v156[1] = v49.m128_f32[0] + v154;
  v157 = _mm_sub_ps(v155, v49);
  v132 = 0LL;
  v50 = *(__int64 (__fastcall **)(__int64, float *, struct ID2D1Geometry **))(*(_QWORD *)v46 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v132);
  v51 = v50(v46, v156, &v132);
  v12 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      477LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v51);
    v52 = v132;
    if ( v132 )
    {
      v132 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v53 = v129;
    if ( v129 )
    {
      v129 = 0LL;
      (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = v126;
    if ( v126 )
    {
      v126 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = v127;
    if ( v127 )
    {
      v127 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    v56 = v125;
    if ( v125 )
    {
      v125 = 0LL;
      (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v56 + 16LL))(v56);
    }
    v57 = v128.Ptr;
    if ( v128.Ptr )
    {
      v128.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v57 + 16LL))(v57);
    }
    v58 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
    if ( *(_QWORD *)v130 )
    {
      *(_QWORD *)v130 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *)))(*v58)[2])(v58);
    }
    return v12;
  }
  v134.Ptr = 0LL;
  v60 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v46 + 80LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v134);
  v61 = v60(v46, &v134);
  v12 = v61;
  if ( v61 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      480LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v61);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v132);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v129);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  *(_QWORD *)v135 = 0LL;
  v62 = v134.Ptr;
  v63 = *(__int64 (__fastcall **)(PVOID, enum D2D1_INTERPOLATION_MODE *))(*(_QWORD *)v134.Ptr + 136LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)v135);
  v64 = v63(v62, v135);
  v12 = v64;
  if ( v64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      483LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v64);
    v109 = *(_QWORD *)v135;
    if ( *(_QWORD *)v135 )
    {
      *(_QWORD *)v135 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 16LL))(v109);
    }
    v110 = v134.Ptr;
    if ( v134.Ptr )
    {
      v134.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v110 + 16LL))(v110);
    }
    v111 = v132;
    if ( v132 )
    {
      v132 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v111 + 16LL))(v111);
    }
    v112 = v129;
    if ( v129 )
    {
      v129 = 0LL;
      (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v112 + 16LL))(v112);
    }
    v113 = v126;
    if ( v126 )
    {
      v126 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v113 + 16LL))(v113);
    }
    v114 = v127;
    if ( v127 )
    {
      v127 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v114 + 16LL))(v114);
    }
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    v115 = v125;
    if ( v125 )
    {
      v125 = 0LL;
      (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v115 + 16LL))(v115);
    }
    v116 = v128.Ptr;
    if ( v128.Ptr )
    {
      v128.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v116 + 16LL))(v116);
    }
    v117 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
    if ( *(_QWORD *)v130 )
    {
      *(_QWORD *)v130 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *)))(*v117)[2])(v117);
    }
    return v12;
  }
  v67 = ID2D1Geometry::CombineWithGeometry(v129, v132, v65, v66);
  v12 = v67;
  if ( v67 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      487LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v67);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)v135);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v132);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v129);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  v68 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v135 + 72LL))(*(_QWORD *)v135);
  v12 = v68;
  if ( v68 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      488LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v68);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)v135);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v132);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v129);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v126);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v127);
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    goto LABEL_166;
  }
  v150.r = 0.0;
  v150.g = 0.0;
  LODWORD(v150.b) = v17.m128_i32[0];
  LODWORD(v150.a) = v17.m128_i32[0];
  memset_0(v146, 0, 0x48uLL);
  *(RTL_SRWLOCK *)v147 = v134;
  *(_DWORD *)&v147[8] = 0;
  *(_OWORD *)&v147[12] = _xmm;
  *(_QWORD *)&v147[28] = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
  *(_DWORD *)&v147[36] = 1065353216;
  v148 = 0LL;
  LODWORD(v149) = 0;
  v158[0] = *(struct _D3DCOLORVALUE *)&v150.r;
  v158[1] = *(_OWORD *)v147;
  v158[2] = *(_OWORD *)&v147[16];
  v158[3] = *(unsigned __int64 *)&v147[32];
  v159 = v149;
  (*(void (__fastcall **)(ID2D1DeviceContext *, _OWORD *, _QWORD))(*(_QWORD *)v125 + 320LL))(v125, v158, 0LL);
  if ( v127 )
  {
    ID2D1DeviceContext::DrawImage(v125, v127, v69, v70);
    if ( v126 )
    {
      *(struct _D3DCOLORVALUE *)&v150.r = (struct _D3DCOLORVALUE)_xmm;
      v151 = (float)v141[0];
      v152 = (float)((float)v141[1] - v45) + (float)(v14 + v14);
      (*(void (__fastcall **)(ID2D1DeviceContext *, struct _D3DCOLORVALUE *))(*(_QWORD *)v125 + 240LL))(v125, &v150);
      ID2D1DeviceContext::DrawImage(v125, v126, v84, v85);
      *(struct _D3DCOLORVALUE *)&v150.r = (struct _D3DCOLORVALUE)_xmm;
      v151 = (float)v141[0];
      v152 = (float)v141[1];
      (*(void (__fastcall **)(ID2D1DeviceContext *, struct _D3DCOLORVALUE *))(*(_QWORD *)v125 + 240LL))(v125, &v150);
    }
  }
  if ( a3->a > 0.0 )
  {
    v133 = 0LL;
    v86 = v125;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v133);
    v87 = ID2D1RenderTarget::CreateSolidColorBrush(v86, a3, &v133);
    v12 = v87;
    if ( v87 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        517LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
        (const char *)(unsigned int)v87);
      v88 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v88 + 16LL))(v88);
      }
      v89 = *(_QWORD *)v135;
      if ( *(_QWORD *)v135 )
      {
        *(_QWORD *)v135 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
      }
      v90 = v134.Ptr;
      if ( v134.Ptr )
      {
        v134.Ptr = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v90 + 16LL))(v90);
      }
      v91 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v91 + 16LL))(v91);
      }
      v92 = v129;
      if ( v129 )
      {
        v129 = 0LL;
        (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v92 + 16LL))(v92);
      }
      v93 = v126;
      if ( v126 )
      {
        v126 = 0LL;
        (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v93 + 16LL))(v93);
      }
      v94 = v127;
      if ( v127 )
      {
        v127 = 0LL;
        (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v94 + 16LL))(v94);
      }
      v140 = 0;
      lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
      v95 = v125;
      if ( v125 )
      {
        v125 = 0LL;
        (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v95 + 16LL))(v95);
      }
      v96 = v128.Ptr;
      if ( v128.Ptr )
      {
        v128.Ptr = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v96 + 16LL))(v96);
      }
      v97 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
      if ( *(_QWORD *)v130 )
      {
        *(_QWORD *)v130 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *)))(*v97)[2])(v97);
      }
      return v12;
    }
    (*(void (__fastcall **)(ID2D1DeviceContext *, float *, struct ID2D1SolidColorBrush *))(*(_QWORD *)v125 + 152LL))(
      v125,
      &v153,
      v133);
    v108 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v108 + 16LL))(v108);
    }
  }
  (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v125 + 328LL))(v125);
  v140 = 0;
  lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
  v142.Ptr = 0LL;
  v71 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
  v72 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v142);
  v73 = v72(v71, &GUID_1527540d_42c7_47a6_a408_668f79a90dfb, &v142);
  v12 = v73;
  if ( v73 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      527LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v73);
    v74 = v142.Ptr;
    if ( v142.Ptr )
    {
      v142.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v74 + 16LL))(v74);
    }
    v75 = *(_QWORD *)v135;
    if ( *(_QWORD *)v135 )
    {
      *(_QWORD *)v135 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
    }
    v76 = v134.Ptr;
    if ( v134.Ptr )
    {
      v134.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = v132;
    if ( v132 )
    {
      v132 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v77 + 16LL))(v77);
    }
    v78 = v129;
    if ( v129 )
    {
      v129 = 0LL;
      (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v78 + 16LL))(v78);
    }
    v79 = v126;
    if ( v126 )
    {
      v126 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v79 + 16LL))(v79);
    }
    v80 = v127;
    if ( v127 )
    {
      v127 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v80 + 16LL))(v80);
    }
    if ( v140 )
    {
      v140 = 0;
      lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
    }
    v81 = v125;
    if ( v125 )
    {
      v125 = 0LL;
      (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v81 + 16LL))(v81);
    }
    v82 = v128.Ptr;
    if ( v128.Ptr )
    {
      v128.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v82 + 16LL))(v82);
    }
    v83 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
    if ( *(_QWORD *)v130 )
    {
      *(_QWORD *)v130 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *)))(*v83)[2])(v83);
    }
    return v12;
  }
  v98 = v142.Ptr;
  v142.Ptr = 0LL;
  *a6 = (__int64)v98;
  v99 = *(_QWORD *)v135;
  if ( *(_QWORD *)v135 )
  {
    *(_QWORD *)v135 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
  }
  v100 = v134.Ptr;
  if ( v134.Ptr )
  {
    v134.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v100 + 16LL))(v100);
  }
  v101 = v132;
  if ( v132 )
  {
    v132 = 0LL;
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v101 + 16LL))(v101);
  }
  v102 = v129;
  if ( v129 )
  {
    v129 = 0LL;
    (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v102 + 16LL))(v102);
  }
  v103 = v126;
  if ( v126 )
  {
    v126 = 0LL;
    (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v103 + 16LL))(v103);
  }
  v104 = v127;
  if ( v127 )
  {
    v127 = 0LL;
    (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v104 + 16LL))(v104);
  }
  if ( v140 )
  {
    v140 = 0;
    lambda_a83844c4964abc45ccfb90334120c2a5_::operator()(v139);
  }
  v105 = v125;
  if ( v125 )
  {
    v125 = 0LL;
    (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v105 + 16LL))(v105);
  }
  v106 = v128.Ptr;
  if ( v128.Ptr )
  {
    v128.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v106 + 16LL))(v106);
  }
  v107 = *(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v130;
  if ( *(_QWORD *)v130 )
  {
    *(_QWORD *)v130 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *)))(*v107)[2])(v107);
  }
  return 0LL;
}
