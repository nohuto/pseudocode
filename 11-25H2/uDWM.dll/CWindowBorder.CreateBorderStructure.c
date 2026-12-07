/*
 * XREFs of ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 * Callers:
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetClipRectangle@CWindowBorder@@AEAAXPEAVCRectangleGeometryProxy@@AEBUtagRECT@@@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisualProxy@@QEAAJNN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall CWindowBorder::CreateBorderStructure(CWindowBorder *this)
{
  int SharedVisualHandle; // eax
  unsigned int v3; // ebx
  int v4; // eax
  LONG v5; // ecx
  int v6; // eax
  double v7; // xmm2_8
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r14
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HANDLE, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  int v15; // eax
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, struct Windows::UI::Composition::ISpriteVisual **); // rdi
  int v21; // eax
  struct Windows::UI::Composition::ISpriteVisual *v22; // rbx
  __int64 (__fastcall *v23)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *); // rdi
  int v24; // eax
  int v25; // eax
  struct Windows::UI::Composition::ISpriteVisual *v26; // rbx
  __int64 (__fastcall *v27)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *); // rdi
  int v28; // eax
  int v29; // eax
  struct Windows::UI::Composition::ISpriteVisual *v30; // rbx
  __int64 (__fastcall *v31)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *); // rdi
  int v32; // eax
  __int64 (__fastcall ***v33)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v34)(_QWORD, GUID *, __int64 *); // rdi
  int v35; // eax
  int v36; // eax
  __int64 v37; // rbx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // r8
  int v43; // eax
  int inserted; // eax
  CVisual *v45; // rax
  CBaseObject *v46; // rcx
  __int64 (__fastcall ***v47)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v48; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v49; // rax
  __int64 v50; // rcx
  struct CRectangleGeometryProxy *v51; // rax
  CBaseObject *v52; // rcx
  CBaseObject *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v60; // rcx
  __int64 (__fastcall ***v61)(_QWORD, _QWORD, _QWORD); // rcx
  CBaseObject *v62; // rcx
  CBaseObject *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v71; // rcx
  __int64 (__fastcall ***v72)(_QWORD, _QWORD, _QWORD); // rcx
  CBaseObject *v73; // rcx
  CBaseObject *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v81; // rcx
  __int64 (__fastcall ***v82)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v87; // rcx
  __int64 (__fastcall ***v88)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v95; // rcx
  __int64 (__fastcall ***v96)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v102; // rcx
  __int64 (__fastcall ***v103)(_QWORD, _QWORD, _QWORD); // rcx
  CBaseObject *v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v111; // rcx
  __int64 (__fastcall ***v112)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v116; // rcx
  __int64 (__fastcall ***v117)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v118; // rcx
  __int64 v119; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v120; // rcx
  __int64 (__fastcall ***v121)(_QWORD, _QWORD, _QWORD); // rcx
  CBaseObject *v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int64 v128; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v129; // rcx
  __int64 (__fastcall ***v130)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v134; // rcx
  __int64 (__fastcall ***v135)(_QWORD, _QWORD, _QWORD); // rcx
  struct Windows::UI::Composition::ISpriteVisual *v136; // rcx
  __int64 (__fastcall ***v137)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v138; // rcx
  __int64 v139; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v140; // rcx
  __int64 (__fastcall ***v141)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v142; // rcx
  __int64 v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v146; // rcx
  __int64 (__fastcall ***v147)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v148; // rcx
  struct Windows::UI::Composition::ISpriteVisual *v149; // rcx
  __int64 (__fastcall ***v150)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v151; // rax
  __int64 v152; // r8
  __int64 v153; // rax
  __int64 v154; // r8
  __int64 v155; // rcx
  __int64 v156; // r8
  __int64 v157; // rax
  __int64 v158; // r8
  __int64 v159; // [rsp+30h] [rbp-39h] BYREF
  __int64 v160; // [rsp+38h] [rbp-31h] BYREF
  __int64 v161; // [rsp+40h] [rbp-29h] BYREF
  __int64 v162; // [rsp+48h] [rbp-21h] BYREF
  struct CRectangleGeometryProxy *v163; // [rsp+50h] [rbp-19h] BYREF
  __int64 v164; // [rsp+58h] [rbp-11h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-9h] BYREF
  __int64 v166; // [rsp+68h] [rbp-1h] BYREF
  struct tagPOINT v167; // [rsp+70h] [rbp+7h] BYREF
  struct CRectangleGeometryProxy **v168; // [rsp+78h] [rbp+Fh]
  CWindowBorder *v169; // [rsp+80h] [rbp+17h]
  char v170; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  struct Windows::UI::Composition::ISpriteVisual *v172; // [rsp+D8h] [rbp+6Fh] BYREF
  CVisual *v173; // [rsp+E0h] [rbp+77h] BYREF
  __int64 (__fastcall ***v174)(_QWORD, GUID *, __int64 *); // [rsp+E8h] [rbp+7Fh] BYREF

  v173 = 0LL;
  v174 = 0LL;
  v172 = 0LL;
  hObject = 0LL;
  SharedVisualHandle = DCompositionCreateSharedVisualHandle((__int64)&hObject);
  v3 = SharedVisualHandle;
  if ( SharedVisualHandle < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)SharedVisualHandle);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v136 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v136 + 16LL))(v136);
    }
    v137 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v137)[2])(v137);
    }
    goto LABEL_77;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v173);
  v4 = CVisual::CreateFromSharedHandle((__int64)hObject, &v173);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      98LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v4);
LABEL_287:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v172);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v174);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v173);
    return v3;
  }
  *((_BYTE *)v173 + 36) |= 8u;
  v5 = *((_DWORD *)this + 65);
  v167.x = *((_DWORD *)this + 64);
  v167.y = v5;
  CVisual::SetOffset((struct tagPOINT *)v173, &v167);
  v6 = 0;
  if ( *((_DWORD *)this + 67) - *((_DWORD *)this + 65) >= 0 )
  {
    v6 = *((_DWORD *)this + 67) - *((_DWORD *)this + 65);
  }
  v7 = (double)v6;
  v8 = 0;
  if ( *((_DWORD *)this + 66) - *((_DWORD *)this + 64) >= 0 )
  {
    v8 = *((_DWORD *)this + 66) - *((_DWORD *)this + 64);
  }
  CVisualProxy::SetSize(*((CVisualProxy **)v173 + 2), (double)v8, v7);
  v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL);
  v159 = 0LL;
  v10 = **v9;
  v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>(&v159);
  v12 = v10(v9, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, v11);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      108LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v12);
LABEL_286:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v159);
    goto LABEL_287;
  }
  v13 = v159;
  v14 = *(__int64 (__fastcall **)(__int64, HANDLE, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v159 + 232LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v174);
  v15 = v14(
          v13,
          hObject,
          &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89,
          (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v174);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v15);
    v148 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v148 + 16LL))(v148);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v149 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v149 + 16LL))(v149);
    }
    v150 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v150)[2])(v150);
    }
    goto LABEL_77;
  }
  v160 = 0LL;
  v16 = **v9;
  v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>(&v160);
  v18 = v16(v9, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, v17);
  v3 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      113LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v18);
    v118 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v118 + 16LL))(v118);
    }
    v119 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v119 + 16LL))(v119);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v120 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v120 + 16LL))(v120);
    }
    v121 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v121)[2])(v121);
    }
    goto LABEL_77;
  }
  v19 = v160;
  v20 = *(__int64 (__fastcall **)(__int64, struct Windows::UI::Composition::ISpriteVisual **))(*(_QWORD *)v160 + 176LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v172);
  v21 = v20(v19, &v172);
  v3 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      114LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v21);
    v138 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    }
    v139 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v140 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v140 + 16LL))(v140);
    }
    v141 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v141)[2])(v141);
    }
    goto LABEL_77;
  }
  v161 = 0LL;
  v22 = v172;
  v23 = **(__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *))v172;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v161);
  v24 = v23(v22, &GUID_3052b611_56c3_4c3e_8bf3_f6e1ad473f06, &v161);
  v3 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      118LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v24);
    v113 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 16LL))(v113);
    }
    v114 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 16LL))(v114);
    }
    v115 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v116 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v116 + 16LL))(v116);
    }
    v117 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v117)[2])(v117);
    }
    goto LABEL_77;
  }
  v25 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v161 + 88LL))(
          v161,
          _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
  v3 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v25);
    v131 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 16LL))(v131);
    }
    v132 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v132 + 16LL))(v132);
    }
    v133 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v133 + 16LL))(v133);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v134 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v134 + 16LL))(v134);
    }
    v135 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v135)[2])(v135);
    }
    goto LABEL_77;
  }
  v162 = 0LL;
  v26 = v172;
  v27 = **(__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *))v172;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v162);
  v28 = v27(v26, &GUID_30be580d_f4b6_4ab7_80dd_3738cbac9f2c, &v162);
  v3 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      123LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v28);
    v83 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
    }
    v84 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    v85 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
    }
    v86 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v87 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v87 + 16LL))(v87);
    }
    v88 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v88)[2])(v88);
    }
    goto LABEL_77;
  }
  v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v162 + 56LL))(v162, 0LL);
  v3 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v29);
    v142 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 16LL))(v142);
    }
    v143 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v143 + 16LL))(v143);
    }
    v144 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v144 + 16LL))(v144);
    }
    v145 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v145 + 16LL))(v145);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v146 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v146 + 16LL))(v146);
    }
    v147 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v147)[2])(v147);
    }
    goto LABEL_77;
  }
  v164 = 0LL;
  v30 = v172;
  v31 = **(__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *))v172;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v164);
  v32 = v31(v30, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, &v164);
  v3 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      128LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v32);
    v97 = v164;
    if ( v164 )
    {
      v164 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
    }
    v98 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
    }
    v99 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
    }
    v100 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 16LL))(v100);
    }
    v101 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v102 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v102 + 16LL))(v102);
    }
    v103 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v103)[2])(v103);
    }
    goto LABEL_77;
  }
  v166 = 0LL;
  v33 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
  v34 = **v174;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v166);
  v35 = v34(v33, &GUID_a1bea8ba_d726_4663_8129_6b5e7927ffa6, &v166);
  v3 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v35);
LABEL_285:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v166);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v164);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v162);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v161);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v160);
    goto LABEL_286;
  }
  v36 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v166 + 56LL))(v166, v164);
  v3 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      132LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v36);
    v89 = v166;
    if ( v166 )
    {
      v166 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
    }
    v90 = v164;
    if ( v164 )
    {
      v164 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
    }
    v91 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
    }
    v92 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
    }
    v93 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
    }
    v94 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v95 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v95 + 16LL))(v95);
    }
    v96 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v96)[2])(v96);
    }
    goto LABEL_77;
  }
  v163 = 0LL;
  v37 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v163);
  v38 = CCompositor::CreateRectangleGeometryProxy(v37, &v163);
  v3 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      136LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v38);
    v122 = v163;
    if ( v163 )
    {
      v163 = 0LL;
      CBaseObject::Release(v122);
    }
    v123 = v166;
    if ( v166 )
    {
      v166 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v123 + 16LL))(v123);
    }
    v124 = v164;
    if ( v164 )
    {
      v164 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v124 + 16LL))(v124);
    }
    v125 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v125 + 16LL))(v125);
    }
    v126 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v126 + 16LL))(v126);
    }
    v127 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v127 + 16LL))(v127);
    }
    v128 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v128 + 16LL))(v128);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v129 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v129 + 16LL))(v129);
    }
    v130 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v130)[2])(v130);
    }
    goto LABEL_77;
  }
  CWindowBorder::SetClipRectangle(this, v163, (const struct tagRECT *)this + 16);
  v39 = CWindowBorder::CreateAndAttachBorderBrush(
          this,
          (__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *))v172);
  v3 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v39);
    v74 = v163;
    if ( v163 )
    {
      v163 = 0LL;
      CBaseObject::Release(v74);
    }
    v75 = v166;
    if ( v166 )
    {
      v166 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
    }
    v76 = v164;
    if ( v164 )
    {
      v164 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
    }
    v78 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
    v79 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
    }
    v80 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v81 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v81 + 16LL))(v81);
    }
    v82 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v82)[2])(v82);
    }
    goto LABEL_77;
  }
  v168 = &v163;
  v169 = this;
  v170 = 1;
  v40 = *((_QWORD *)this + 26);
  if ( !v40 )
  {
    goto LABEL_23;
  }
  v41 = CVisualProxy::SetClip(*(CVisualProxy **)(v40 + 16), v163);
  v3 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      157LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v41);
    v64 = v163;
    if ( v163 )
    {
      v151 = *((_QWORD *)this + 26);
      if ( v151 )
      {
        CVisualProxy::SetClip(*(CVisualProxy **)(v151 + 16), 0LL);
        CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 26), 0, v152);
        v64 = v163;
      }
    }
    if ( v64 )
    {
      v163 = 0LL;
      CBaseObject::Release(v64);
    }
    v65 = v166;
    if ( v166 )
    {
      v166 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
    }
    v66 = v164;
    if ( v164 )
    {
      v164 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v67 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    v68 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
    }
    v69 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
    }
    v70 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v71 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v71 + 16LL))(v71);
    }
    v72 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v72)[2])(v72);
    }
    goto LABEL_77;
  }
  v43 = CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 26), 1, v42);
  v3 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      158LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v43);
    v104 = v163;
    if ( v163 )
    {
      v153 = *((_QWORD *)this + 26);
      if ( v153 )
      {
        CVisualProxy::SetClip(*(CVisualProxy **)(v153 + 16), 0LL);
        CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 26), 0, v154);
        v104 = v163;
      }
    }
    if ( v104 )
    {
      v163 = 0LL;
      CBaseObject::Release(v104);
    }
    v105 = v166;
    if ( v166 )
    {
      v166 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
    }
    v106 = v164;
    if ( v164 )
    {
      v164 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106);
    }
    v107 = v162;
    if ( v162 )
    {
      v162 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
    }
    v108 = v161;
    if ( v161 )
    {
      v161 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
    }
    v109 = v160;
    if ( v160 )
    {
      v160 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 16LL))(v109);
    }
    v110 = v159;
    if ( v159 )
    {
      v159 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v110 + 16LL))(v110);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    v111 = v172;
    if ( v172 )
    {
      v172 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v111 + 16LL))(v111);
    }
    v112 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
    if ( v174 )
    {
      v174 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v112)[2])(v112);
    }
LABEL_77:
    v73 = v173;
    if ( v173 )
    {
      v173 = 0LL;
      CBaseObject::Release(v73);
    }
    return v3;
  }
LABEL_23:
  inserted = CContainerVisual::InsertChildAfter(this, (CMILRefCountBase ***)v173, 0LL);
  v3 = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      162LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)inserted);
    if ( v163 )
    {
      v155 = *((_QWORD *)this + 26);
      if ( v155 )
      {
        CVisualProxy::SetClip(*(CVisualProxy **)(v155 + 16), 0LL);
        CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 26), 0, v156);
      }
    }
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v163);
    goto LABEL_285;
  }
  v45 = v173;
  v173 = 0LL;
  v46 = (CBaseObject *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = v45;
  if ( v46 )
  {
    CBaseObject::Release(v46);
  }
  v47 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
  v174 = 0LL;
  v48 = *((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = v47;
  if ( v48 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v49 = v172;
  v172 = 0LL;
  v50 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v49;
  if ( v50 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  }
  v51 = v163;
  v163 = 0LL;
  v52 = (CBaseObject *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = v51;
  if ( v52 )
  {
    CBaseObject::Release(v52);
  }
  CWindowBorder::SetBorderModeForContentClip(this);
  v53 = v163;
  if ( v163 )
  {
    v157 = *((_QWORD *)this + 26);
    if ( v157 )
    {
      CVisualProxy::SetClip(*(CVisualProxy **)(v157 + 16), 0LL);
      CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 26), 0, v158);
      v53 = v163;
    }
  }
  if ( v53 )
  {
    v163 = 0LL;
    CBaseObject::Release(v53);
  }
  v54 = v166;
  if ( v166 )
  {
    v166 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  }
  v55 = v164;
  if ( v164 )
  {
    v164 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
  }
  v56 = v162;
  if ( v162 )
  {
    v162 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = v161;
  if ( v161 )
  {
    v161 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v160;
  if ( v160 )
  {
    v160 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  v59 = v159;
  if ( v159 )
  {
    v159 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
  }
  v60 = v172;
  if ( v172 )
  {
    v172 = 0LL;
    (*(void (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v61 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v174;
  if ( v174 )
  {
    v174 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v61)[2])(v61);
  }
  v62 = v173;
  if ( v173 )
  {
    v173 = 0LL;
    CBaseObject::Release(v62);
  }
  return 0LL;
}
