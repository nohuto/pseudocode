/*
 * XREFs of ?CreateTextBrush@CDWriteText@@IEAAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 * Callers:
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 * Callees:
 *     ?CreateSolidColorBrush@ID2D1RenderTarget@@QEAAJAEBU_D3DCOLORVALUE@@PEAPEAUID2D1SolidColorBrush@@@Z
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_24da319b3cf33cd268668b77c8951af8_::operator()
 *     _o_ceilf_0
 *     floorf
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CDWriteText::CreateTextBrush(
        CDWriteText *this,
        struct Windows::UI::Composition::ICompositionBrush **a2)
{
  __int64 v4; // r14
  int TextLayout; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  float v9; // xmm10_4
  __m128 v10; // xmm0
  __m128 v11; // xmm8
  __m128 v12; // xmm0
  __m128 v13; // xmm6
  __m128 v14; // xmm0
  __m128 v15; // xmm7
  CGraphicsDeviceManager *v16; // rdi
  const struct CSecondaryWindowRepresentation *v17; // rdx
  CIconicAnimatedVisual *v18; // rcx
  int v19; // eax
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, unsigned __int64, __int64); // rbx
  int v23; // eax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, _QWORD); // rbx
  __int64 (__fastcall *v25)(_QWORD, GUID *, _QWORD); // rdi
  int v26; // eax
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 *); // rdi
  CGraphicsDeviceManager *v29; // rbx
  D3DVALUE v30; // xmm3_4
  D3DVALUE v31; // xmm1_4
  int v32; // eax
  int v33; // edi
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v37)(_QWORD, GUID *, __int64 *); // rdi
  int v38; // eax
  __int64 (__fastcall *v39)(__int64, __int64, _QWORD); // rbx
  int v40; // eax
  __int64 (*v41)(void); // rax
  int v42; // eax
  int v43; // eax
  __int64 (__fastcall ***v44)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v45)(_QWORD, GUID *, _QWORD); // rdi
  int v46; // eax
  __int64 (__fastcall ***v47)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v48)(_QWORD, GUID *, struct Windows::UI::Composition::ICompositionBrush **); // rdi
  __m128 v49; // xmm0
  __int64 (__fastcall ***v50)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v51)(_QWORD, GUID *, struct Windows::UI::Composition::ICompositionBrush **); // rdi
  int v52; // eax
  struct Windows::UI::Composition::ICompositionBrush *v53; // rax
  __int64 (__fastcall ***v54)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v55)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v56; // rcx
  struct ID2D1SolidColorBrush *v57; // rcx
  __int64 (__fastcall ***v58)(_QWORD, GUID *, _QWORD); // rcx
  ID2D1RenderTarget *v59; // rcx
  __int64 (__fastcall ***v60)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v61)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v62)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v63; // rcx
  struct ID2D1SolidColorBrush *v64; // rcx
  __int64 (__fastcall ***v65)(_QWORD, GUID *, _QWORD); // rcx
  ID2D1RenderTarget *v66; // rcx
  __int64 (__fastcall ***v67)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v68)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v69; // rcx
  struct ID2D1SolidColorBrush *v70; // rcx
  __int64 (__fastcall ***v71)(_QWORD, GUID *, _QWORD); // rcx
  ID2D1RenderTarget *v72; // rcx
  __int64 (__fastcall ***v73)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v74)(_QWORD, GUID *, _QWORD); // rcx
  ID2D1RenderTarget *v75; // rcx
  __int64 (__fastcall ***v76)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v77)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v78)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v79; // rcx
  struct ID2D1SolidColorBrush *v80; // rcx
  __int64 (__fastcall ***v81)(_QWORD, GUID *, _QWORD); // rcx
  ID2D1RenderTarget *v82; // rcx
  __int64 (__fastcall ***v83)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v84; // rdx
  CGraphicsDeviceManager *v85; // rbx
  __int64 v86; // rdx
  int v87[2]; // [rsp+38h] [rbp-D0h] BYREF
  ID2D1RenderTarget *v88; // [rsp+40h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v89)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v90)(_QWORD, GUID *, _QWORD); // [rsp+50h] [rbp-B8h] BYREF
  __int64 v91; // [rsp+58h] [rbp-B0h] BYREF
  struct ID2D1SolidColorBrush *v92; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v93)(_QWORD, GUID *, struct Windows::UI::Composition::ICompositionBrush **); // [rsp+68h] [rbp-A0h] BYREF
  struct Windows::UI::Composition::ICompositionBrush *v94; // [rsp+70h] [rbp-98h] BYREF
  CGraphicsDeviceManager *v95; // [rsp+78h] [rbp-90h] BYREF
  int v96[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 *v97[2]; // [rsp+88h] [rbp-80h] BYREF
  char v98; // [rsp+98h] [rbp-70h]
  struct _D3DCOLORVALUE v99; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v100; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v101; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v102; // [rsp+D0h] [rbp-38h]
  int v103; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v4 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  TextLayout = CDWriteText::CreateTextLayout(this);
  v6 = TextLayout;
  if ( TextLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      99LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)TextLayout);
    return v6;
  }
  v89 = 0LL;
  v88 = 0LL;
  *(_QWORD *)v96 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0;
  v100 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 23) + 480LL))(*((_QWORD *)this + 23), &v101);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v7);
    return v6;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 23) + 488LL))(*((_QWORD *)this + 23), &v100);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v8);
    return v6;
  }
  v9 = floorf(COERCE_FLOAT(v100 ^ _xmm)) - 1.0;
  v10 = _mm_xor_ps((__m128)DWORD1(v100), (__m128)_xmm);
  v10.m128_f32[0] = floorf(v10.m128_f32[0]);
  v11 = v10;
  v11.m128_f32[0] = v10.m128_f32[0] - 1.0;
  v12 = (__m128)DWORD2(v100);
  v12.m128_f32[0] = o_ceilf_0(*((float *)&v100 + 2) + *((float *)&v102 + 1));
  v13 = v12;
  v13.m128_f32[0] = (float)(v12.m128_f32[0] + 1.0) - v9;
  v14 = (__m128)HIDWORD(v100);
  v14.m128_f32[0] = o_ceilf_0(*((float *)&v100 + 3) + *((float *)&v102 + 2));
  v15 = v14;
  v16 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  CIconicAnimatedVisual::OnSizeChanged(v18, v17);
  v19 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v16);
  v6 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      126LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)v6);
LABEL_101:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v88);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v89);
    return v6;
  }
  v95 = v16;
  v21 = *((_QWORD *)v16 + 6);
  *(_QWORD *)v87 = 0LL;
  v22 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v21 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v87);
  v15.m128_f32[0] = (float)(v14.m128_f32[0] + 1.0) - v11.m128_f32[0];
  v23 = v22(v21, _mm_unpacklo_ps(v13, v15).m128_u64[0], 87LL);
  v6 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      134LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v23);
    v74 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v87;
    if ( *(_QWORD *)v87 )
    {
      *(_QWORD *)v87 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v74)[2])(v74);
    }
    v75 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v75 + 16LL))(v75);
    }
    v76 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
    if ( v89 )
    {
      v89 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v76)[2])(v76);
    }
    return v6;
  }
  v24 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v87;
  v25 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v87;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v89);
  v26 = v25(v24, &GUID_fd04e6e3_fe0c_4c3c_ab19_a07601a576ee, &v89);
  v6 = v26;
  if ( v26 < 0 )
  {
    v84 = 137LL;
LABEL_89:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v84,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v26);
LABEL_100:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v87);
    goto LABEL_101;
  }
  v27 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
  v28 = (*v89)[3];
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v88);
  v26 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, GUID *, ID2D1RenderTarget **, int *))v28)(
          v27,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v88,
          v96);
  v6 = v26;
  if ( v26 < 0 )
  {
    v84 = 144LL;
    goto LABEL_89;
  }
  v92 = 0LL;
  v29 = v95;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v95 + 3) + 32LL))(*((_QWORD *)v95 + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v29 + 8) + 24LL))(*((_QWORD *)v29 + 8));
  v97[0] = (__int64 *)&v95;
  v97[1] = (__int64 *)&v89;
  v98 = 1;
  *(struct _D3DCOLORVALUE *)&v99.r = 0LL;
  (*(void (__fastcall **)(ID2D1RenderTarget *, struct _D3DCOLORVALUE *))(*(_QWORD *)v88 + 376LL))(v88, &v99);
  (*(void (__fastcall **)(ID2D1RenderTarget *, __int64))(*(_QWORD *)v88 + 272LL))(v88, 2LL);
  v30 = (float)*((unsigned __int8 *)this + 410) / 255.0;
  v31 = (float)*((unsigned __int8 *)this + 409) / 255.0;
  v99.r = (float)*((unsigned __int8 *)this + 408) / 255.0;
  v99.g = v31;
  v99.b = v30;
  v99.a = 1.0;
  v32 = ID2D1RenderTarget::CreateSolidColorBrush(v88, &v99, &v92);
  v33 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v32);
    v85 = v95;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v95 + 8) + 32LL))(*((_QWORD *)v95 + 8));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v85 + 3) + 40LL))(*((_QWORD *)v85 + 3));
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v89)[4])(v89);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v92);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v87);
    v6 = v33;
    goto LABEL_101;
  }
  v34 = (__m128)COERCE_UNSIGNED_INT((float)v96[0]);
  v34.m128_f32[0] = v34.m128_f32[0] - v9;
  v35 = (__m128)COERCE_UNSIGNED_INT((float)v96[1]);
  v35.m128_f32[0] = v35.m128_f32[0] - v11.m128_f32[0];
  (*(void (__fastcall **)(ID2D1RenderTarget *, unsigned __int64, _QWORD, struct ID2D1SolidColorBrush *, _DWORD))(*(_QWORD *)v88 + 224LL))(
    v88,
    _mm_unpacklo_ps(v34, v35).m128_u64[0],
    *((_QWORD *)this + 23),
    v92,
    0);
  v98 = 0;
  lambda_24da319b3cf33cd268668b77c8951af8_::operator()(v97);
  v91 = 0LL;
  v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
  v37 = **v89;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v91);
  v38 = v37(v36, &GUID_1527540d_42c7_47a6_a408_668f79a90dfb, &v91);
  v6 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      180LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v38);
LABEL_99:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v91);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v92);
    goto LABEL_100;
  }
  v90 = 0LL;
  v39 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 192LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v90);
  v40 = v39(v4, v91, &v90);
  v6 = v40;
  if ( v40 < 0 )
  {
    v86 = 183LL;
LABEL_94:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v86,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v40);
LABEL_98:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v90);
    goto LABEL_99;
  }
  v41 = (__int64 (*)(void))(*v90)[9];
  if ( (*((_BYTE *)this + 36) & 1) != 0 )
  {
    v42 = v41();
    v6 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        187LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v42);
      v68 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
      if ( v90 )
      {
        v90 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v68)[2])(v68);
      }
      v69 = v91;
      if ( v91 )
      {
        v91 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
      }
      v70 = v92;
      if ( v92 )
      {
        v92 = 0LL;
        (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v70 + 16LL))(v70);
      }
      v71 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v87;
      if ( *(_QWORD *)v87 )
      {
        *(_QWORD *)v87 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v71)[2])(v71);
      }
      v72 = v88;
      if ( v88 )
      {
        v88 = 0LL;
        (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v72 + 16LL))(v72);
      }
      v73 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
      if ( v89 )
      {
        v89 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v73)[2])(v73);
      }
      return v6;
    }
  }
  else
  {
    v40 = v41();
    v6 = v40;
    if ( v40 < 0 )
    {
      v86 = 191LL;
      goto LABEL_94;
    }
  }
  v40 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD), _QWORD))(*v90)[11])(v90, 0LL);
  v6 = v40;
  if ( v40 < 0 )
  {
    v86 = 193LL;
    goto LABEL_94;
  }
  v93 = 0LL;
  v43 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v90)[15])(v90);
  v6 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      197LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v43);
    v61 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v93;
    if ( v93 )
    {
      v93 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v61)[2])(v61);
    }
    v62 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
    if ( v90 )
    {
      v90 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v62)[2])(v62);
    }
    v63 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    v64 = v92;
    if ( v92 )
    {
      v92 = 0LL;
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v65 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v87;
    if ( *(_QWORD *)v87 )
    {
      *(_QWORD *)v87 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v65)[2])(v65);
    }
    v66 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v67 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
    if ( v89 )
    {
      v89 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v67)[2])(v67);
    }
    return v6;
  }
  v44 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
  v45 = **v90;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v93);
  v46 = v45(v44, &GUID_d27174d5_64f5_4692_9dc7_71b61d7e5880, &v93);
  v6 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      198LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v46);
    v77 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v93;
    if ( v93 )
    {
      v93 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v77)[2])(v77);
    }
    v78 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
    if ( v90 )
    {
      v90 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v78)[2])(v78);
    }
    v79 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
    }
    v80 = v92;
    if ( v92 )
    {
      v92 = 0LL;
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v80 + 16LL))(v80);
    }
    v81 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v87;
    if ( *(_QWORD *)v87 )
    {
      *(_QWORD *)v87 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v81)[2])(v81);
    }
    v82 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v82 + 16LL))(v82);
    }
    v83 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
    if ( v89 )
    {
      v89 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v83)[2])(v83);
    }
    return v6;
  }
  v47 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v93;
  v48 = (*v93)[11];
  v11.m128_f32[0] = v11.m128_f32[0] + (float)((float)((float)*((int *)this + 19) - *(float *)&v102) * 0.5);
  v49 = v11;
  v49.m128_f32[0] = floorf(v11.m128_f32[0]);
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), unsigned __int64))v48)(
    v47,
    _mm_unpacklo_ps((__m128)0LL, v49).m128_u64[0]);
  v94 = 0LL;
  v50 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v93;
  v51 = **v93;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
  v52 = v51(v50, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, &v94);
  v6 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      203LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v52);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v93);
    goto LABEL_98;
  }
  v53 = v94;
  v94 = 0LL;
  *a2 = v53;
  v54 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v93;
  if ( v93 )
  {
    v93 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v54)[2])(v54);
  }
  v55 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v90;
  if ( v90 )
  {
    v90 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v55)[2])(v55);
  }
  v56 = v91;
  if ( v91 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = v92;
  if ( v92 )
  {
    v92 = 0LL;
    (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v87;
  if ( *(_QWORD *)v87 )
  {
    *(_QWORD *)v87 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v58)[2])(v58);
  }
  v59 = v88;
  if ( v88 )
  {
    v88 = 0LL;
    (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v59 + 16LL))(v59);
  }
  v60 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
  if ( v89 )
  {
    v89 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v60)[2])(v60);
  }
  return 0LL;
}
