/*
 * XREFs of ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callers:
 *     ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBorderSurface@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?GetShadowParameters@CWindowBorder@@CAXW4ShadowStyle@1@HPEAM111@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CWindowBorder::CCachedBorderBrush::CreateBorderBrush(
        float a1,
        unsigned int a2,
        const struct _D3DCOLORVALUE *a3,
        int a4,
        int a5,
        _QWORD *a6)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v26)(_QWORD, GUID *, __int64 *); // rdi
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  CIconicAnimatedVisual *v31; // rcx
  int v32; // eax
  int v33; // eax
  float v34; // xmm7_4
  float v35; // xmm9_4
  int v36; // eax
  __int64 (__fastcall ***v37)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v38)(_QWORD, GUID *, __int64 *); // rdi
  int v39; // eax
  const struct std::nothrow_t *v40; // rdx
  char *v41; // rax
  std::_Ref_count_base *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 (__fastcall ***v46)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v47)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 (__fastcall ***v53)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v54)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 (__fastcall ***v58)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v59)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 (__fastcall ***v64)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v65)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 (__fastcall ***v68)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v69)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 (__fastcall ***v72)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v73)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 (__fastcall ***v78)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v79)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 (__fastcall ***v83)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v84)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 (__fastcall ***v90)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v91)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 (__fastcall ***v95)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v96)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 (__fastcall ***v99)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-69h] BYREF
  __int64 v100; // [rsp+40h] [rbp-61h] BYREF
  __int64 v101; // [rsp+48h] [rbp-59h] BYREF
  __int64 (__fastcall ***v102)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-51h] BYREF
  __int64 v103; // [rsp+58h] [rbp-49h] BYREF
  __int64 v104; // [rsp+60h] [rbp-41h] BYREF
  float v105; // [rsp+68h] [rbp-39h] BYREF
  int v106; // [rsp+6Ch] [rbp-35h] BYREF
  int v107; // [rsp+70h] [rbp-31h] BYREF
  int v108; // [rsp+74h] [rbp-2Dh] BYREF
  __int64 v109; // [rsp+78h] [rbp-29h] BYREF
  std::_Ref_count_base *v110; // [rsp+80h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+4Fh]

  v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL);
  v101 = 0LL;
  v100 = 0LL;
  v10 = **v9;
  v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>(&v101);
  v12 = v10(v9, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      546LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v12);
    v87 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
    }
    return v13;
  }
  v14 = **v9;
  v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>(&v100);
  v16 = v14(v9, &GUID_735081dc_5e24_45da_a38f_e32cc349a9a0, v15);
  v13 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      547LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v16);
    v76 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
    }
    return v13;
  }
  v99 = 0LL;
  v17 = v100;
  v18 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v100 + 112LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v99);
  v19 = v18(v17, &v99);
  v13 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      551LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v99);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v100);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v101);
    return v13;
  }
  v102 = 0LL;
  v20 = v101;
  v21 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v101 + 184LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v102);
  v22 = v21(v20, &v102);
  v13 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      554LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v22);
    v72 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v72)[2])(v72);
    }
    v73 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v73)[2])(v73);
    }
    v74 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    }
    v75 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
    }
    return v13;
  }
  v23 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v102)[11])(v102, 1LL);
  v13 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      555LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v23);
    v78 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v78)[2])(v78);
    }
    v79 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v79)[2])(v79);
    }
    v80 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
    }
    v81 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
    }
    return v13;
  }
  v24 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v102)[7])(v102, 0LL);
  v13 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      556LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v24);
    v68 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v68)[2])(v68);
    }
    v69 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v69)[2])(v69);
    }
    v70 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    }
    v71 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
    }
    return v13;
  }
  v103 = 0LL;
  v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
  v26 = **v102;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v103);
  v27 = v26(v25, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, &v103);
  v13 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      560LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v27);
    v82 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
    }
    v83 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v83)[2])(v83);
    }
    v84 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v84)[2])(v84);
    }
    v85 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
    }
    v86 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    return v13;
  }
  v28 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v99)[21])(v99, v103);
  v13 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      561LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v28);
    v57 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    v58 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v58)[2])(v58);
    }
    v59 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v59)[2])(v59);
    }
    v60 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    v61 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    return v13;
  }
  LOBYTE(v29) = 1;
  v30 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v99)[11])(v99, v29);
  v13 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      562LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v30);
    v94 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
    }
    v95 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v95)[2])(v95);
    }
    v96 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v96)[2])(v96);
    }
    v97 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
    }
    v98 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
    }
    return v13;
  }
  v104 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v104);
  v32 = CWindowBorder::CCachedBorderBrush::CreateBorderSurface(
          v31,
          (const struct CSecondaryWindowRepresentation *)a2,
          a3,
          a4,
          a5,
          &v104);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      574LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v32);
  }
  v33 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v102)[13])(v102, v104);
  v13 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      577LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v33);
    v62 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    v63 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    v64 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v64)[2])(v64);
    }
    v65 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v65)[2])(v65);
    }
    v66 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v67 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    return v13;
  }
  v105 = 0.0;
  v106 = 0;
  CWindowBorder::GetShadowParameters(a5, a2, &v105, (float *)&v106, &v108, &v107);
  v34 = v105;
  v35 = v105 * 0.5;
  v36 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v99)[27])(v99);
  v13 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      597LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v36);
    v51 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v53 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v53)[2])(v53);
    }
    v54 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v54)[2])(v54);
    }
    v55 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v56 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    return v13;
  }
  v37 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
  v38 = **v99;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v103);
  v39 = v38(v37, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, &v103);
  v13 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      600LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v39);
    v88 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
    }
    v89 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
    }
    v90 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
    if ( v102 )
    {
      v102 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v90)[2])(v90);
    }
    v91 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    if ( v99 )
    {
      v99 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v91)[2])(v91);
    }
    v92 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
    }
    v93 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
    }
    return v13;
  }
  v41 = (char *)operator new[](0x48uLL, v40);
  v42 = (std::_Ref_count_base *)v41;
  if ( v41 )
  {
    *((_DWORD *)v41 + 2) = 1;
    *((_DWORD *)v41 + 3) = 1;
    *(_QWORD *)v41 = &std::_Ref_count_obj2<CWindowBorder::CCachedBorderBrush>::`vftable';
    *((float *)v41 + 4) = a1;
    *((_DWORD *)v41 + 5) = a2;
    *((_DWORD *)v41 + 6) = a5;
    *(struct _D3DCOLORVALUE *)(v41 + 28) = *(const struct _D3DCOLORVALUE *)&a3->r;
    *((_DWORD *)v41 + 11) = a4;
    *((float *)v41 + 12) = v34;
    *((float *)v41 + 13) = v35;
    *((float *)v41 + 14) = v34 * 2.0;
    v43 = v103;
    *((_QWORD *)v41 + 8) = v103;
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    }
  }
  else
  {
    v42 = 0LL;
  }
  v109 = (__int64)v42 + 16;
  v110 = v42;
  std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=(a6, &v109);
  if ( v110 )
  {
    std::_Ref_count_base::_Decref(v110);
  }
  v44 = v104;
  if ( v104 )
  {
    v104 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v45 = v103;
  if ( v103 )
  {
    v103 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v102;
  if ( v102 )
  {
    v102 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v46)[2])(v46);
  }
  v47 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
  if ( v99 )
  {
    v99 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v47)[2])(v47);
  }
  v48 = v100;
  if ( v100 )
  {
    v100 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v49 = v101;
  if ( v101 )
  {
    v101 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  return 0LL;
}
