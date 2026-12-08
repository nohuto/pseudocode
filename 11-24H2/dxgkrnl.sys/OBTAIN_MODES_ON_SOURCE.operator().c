/*
 * XREFs of ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 * Callers:
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AddMode@OBTAIN_MODES_ON_SOURCE@@AEBAJAEAU_D3DKMT_DISPLAYMODE@@_N1@Z
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?BmlIsSupportedPathRotation@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@U_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?BmlIsSupportedPathScaling@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@U_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 *     ?DivideAndRound@@YA_K_K0@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FindMode@MODE_UNION_LIST@@QEAAPEAU_D3DKMT_DISPLAYMODE@@AEBU2@@Z
 *     ?GetDisplayOnlyDriverUseRawModes@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetUniqueModes@MODE_UNION_LIST@@QEAAJ_KPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@P6AJPEAUD3DKMDT_HVIDPN__@@PEAU1@@ZPEAU2@@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPNTARGETMODESET__@@Q6AJPEAUD3DKMDT_HVIDPN__@@0@Z1@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_TARGET_MODE@@P6AJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_TARGET_MODE@@Q6AJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@0@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _PopulateDisplayModeFromPresentPath
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OBTAIN_MODES_ON_SOURCE::operator()(
        OBTAIN_MODES_ON_SOURCE *this,
        struct _D3DKMT_DISPLAYMODE **a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // r15d
  unsigned int v6; // ebx
  int v8; // r12d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rbx
  DXGADAPTER *v18; // rsi
  int VideoOutputTechnology; // eax
  __int64 v20; // rdi
  const wchar_t *v21; // r9
  int DisplayOnlyDriverUseRawModes; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // r15
  __int64 v30; // r13
  void (__fastcall *v31)(__int64, __int64); // rsi
  bool v32; // di
  int v33; // eax
  __int64 v34; // r12
  __int64 v35; // r8
  unsigned int *v36; // r12
  int v37; // ecx
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 (__fastcall *v41)(__int64, _QWORD, __int64 *, __int64 *); // rax
  int v42; // eax
  __int64 v43; // rsi
  __int64 (__fastcall *v44)(__int64, __int64 *); // rax
  int v45; // eax
  __int64 i; // rdx
  __int64 v47; // r8
  unsigned int *v48; // r13
  int v49; // eax
  __int64 v50; // r8
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  bool v55; // zf
  __int64 v56; // rax
  int v57; // eax
  struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT v58; // edi
  char v59; // al
  char v60; // al
  unsigned int v61; // ecx
  int v62; // eax
  __int64 v63; // rax
  int v64; // eax
  struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT v65; // ebx
  int j; // eax
  char v67; // dl
  char v68; // cl
  __int64 v69; // r8
  int v70; // eax
  __int64 v71; // rcx
  bool v72; // zf
  struct _D3DDDI_RATIONAL v73; // r8
  _DWORD *v74; // rcx
  int v75; // r8d
  __int64 k; // rax
  int v77; // r8d
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rcx
  int v80; // eax
  int v81; // eax
  int v82; // eax
  int v83; // eax
  int v84; // eax
  __int64 v85; // rbx
  __int64 v86; // rdi
  __int64 v87; // rsi
  __int64 v88; // rdi
  const wchar_t *v89; // r9
  bool v90; // zf
  __int64 v91; // rdi
  __int64 v92; // rdx
  __int64 v93; // rbx
  __int64 v94; // rbx
  __int64 v95; // rdi
  __int64 v96; // rsi
  const wchar_t *v97; // r9
  __int64 v98; // rdi
  const wchar_t *v99; // r9
  unsigned int *v100; // rdx
  int v101; // eax
  __int64 v102; // rax
  struct _D3DKMT_DISPLAYMODE **v103; // rbx
  struct _D3DKMT_DISPLAYMODE *v104; // rax
  unsigned __int64 v105; // rcx
  SIZE_T v106; // rax
  int UniqueModes; // eax
  __int64 v108; // rbx
  _QWORD *v109; // rbx
  __int64 v110; // rcx
  SIZE_T v111; // rax
  struct _D3DKMT_DISPLAYMODE *v112; // rax
  int v113; // eax
  __int64 v114; // rbx
  char v115[8]; // [rsp+20h] [rbp-E0h]
  __int64 v116; // [rsp+28h] [rbp-D8h]
  __int64 v117; // [rsp+28h] [rbp-D8h]
  __int64 v118; // [rsp+28h] [rbp-D8h]
  __int64 v119; // [rsp+28h] [rbp-D8h]
  __int64 v120; // [rsp+28h] [rbp-D8h]
  __int64 v121; // [rsp+30h] [rbp-D0h]
  __int64 v122; // [rsp+30h] [rbp-D0h]
  __int64 v123; // [rsp+30h] [rbp-D0h]
  __int64 v124; // [rsp+38h] [rbp-C8h]
  __int64 v125; // [rsp+38h] [rbp-C8h]
  bool v126; // [rsp+50h] [rbp-B0h]
  char v127; // [rsp+51h] [rbp-AFh] BYREF
  char v128; // [rsp+52h] [rbp-AEh] BYREF
  char v129; // [rsp+53h] [rbp-ADh]
  char v130; // [rsp+54h] [rbp-ACh]
  unsigned __int8 v131; // [rsp+55h] [rbp-ABh] BYREF
  char v132; // [rsp+56h] [rbp-AAh]
  void (__fastcall *v133)(__int64, __int64); // [rsp+58h] [rbp-A8h]
  __int64 v134; // [rsp+60h] [rbp-A0h]
  int v135; // [rsp+68h] [rbp-98h]
  unsigned int v136; // [rsp+6Ch] [rbp-94h]
  __int64 v137; // [rsp+70h] [rbp-90h]
  int v138; // [rsp+78h] [rbp-88h]
  char v139[8]; // [rsp+80h] [rbp-80h] BYREF
  int v140[2]; // [rsp+88h] [rbp-78h]
  void (__fastcall *v141)(__int64, unsigned int *); // [rsp+90h] [rbp-70h]
  __int64 v142; // [rsp+98h] [rbp-68h]
  int v143; // [rsp+A0h] [rbp-60h]
  char v144[4]; // [rsp+A8h] [rbp-58h]
  char v145[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v146; // [rsp+B8h] [rbp-48h]
  void (__fastcall *v147)(__int64, __int64); // [rsp+C0h] [rbp-40h]
  __int64 v148; // [rsp+C8h] [rbp-38h]
  int v149; // [rsp+D0h] [rbp-30h]
  char v150[8]; // [rsp+D8h] [rbp-28h] BYREF
  int v151[2]; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v152)(__int64, unsigned int *); // [rsp+E8h] [rbp-18h]
  __int64 v153; // [rsp+F0h] [rbp-10h]
  int v154; // [rsp+F8h] [rbp-8h]
  __int64 v155; // [rsp+100h] [rbp+0h] BYREF
  __int16 v156[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v157; // [rsp+10Ch] [rbp+Ch] BYREF
  int v158; // [rsp+110h] [rbp+10h] BYREF
  __int64 v159; // [rsp+118h] [rbp+18h] BYREF
  struct _D3DDDI_RATIONAL v160; // [rsp+120h] [rbp+20h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v161; // [rsp+128h] [rbp+28h] BYREF
  int v162; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned int v163; // [rsp+130h] [rbp+30h]
  __int64 v164; // [rsp+138h] [rbp+38h] BYREF
  struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *v165; // [rsp+140h] [rbp+40h] BYREF
  struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *v166; // [rsp+148h] [rbp+48h] BYREF
  __int64 v167; // [rsp+150h] [rbp+50h] BYREF
  __int64 v168; // [rsp+158h] [rbp+58h] BYREF
  __int64 v169; // [rsp+160h] [rbp+60h]
  void **v170; // [rsp+168h] [rbp+68h]
  __int64 v171; // [rsp+170h] [rbp+70h] BYREF
  __int64 v172; // [rsp+178h] [rbp+78h] BYREF
  __int64 v173; // [rsp+180h] [rbp+80h] BYREF
  struct _D3DKMT_DISPLAYMODE v174; // [rsp+188h] [rbp+88h] BYREF
  DXGADAPTER *v175; // [rsp+1B8h] [rbp+B8h]
  struct _D3DKMT_DISPLAYMODE **v176; // [rsp+1C0h] [rbp+C0h]
  unsigned int *v177; // [rsp+1C8h] [rbp+C8h]
  unsigned int *v178; // [rsp+1D0h] [rbp+D0h]
  struct _D3DKMDT_MONITOR_SOURCE_MODE v179; // [rsp+1E0h] [rbp+E0h] BYREF

  v178 = a5;
  v5 = -1;
  v136 = -1;
  v6 = 0;
  v170 = a4;
  v177 = a3;
  v176 = a2;
  v8 = 255;
  while ( 1 )
  {
    v9 = *((_QWORD *)this + 4);
    v10 = *((unsigned int *)this + 10);
    v11 = *((_QWORD *)this + 3);
    v157 = -1;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(v9 + 8))(v11, v10, v6, &v157);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry3(1LL, v12, *((unsigned int *)this + 10), v6);
      v120 = *((unsigned int *)this + 10);
      WdLogGlobalForLineNumber = 652;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnEnumPathTargetsFromSource. (Status = 0x%I64x, m_VidPnSourceId "
         "= 0x%I64x, PathIndex = 0x%I64x)",
        v13,
        v120,
        v6,
        0LL,
        0LL);
      return (unsigned int)v13;
    }
    v14 = v157;
    if ( v157 == -1 )
    {
      break;
    }
    ++*((_DWORD *)this + 13);
    v15 = *((unsigned int *)this + 10);
    v158 = 0;
    v156[0] = -1;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *, __int16 *))(*((_QWORD *)this + 4) + 112LL))(
            *((_QWORD *)this + 3),
            v15,
            v14,
            &v158,
            v156);
    v13 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry3(2LL, v16, v5, *((unsigned int *)this + 10));
      v121 = *((unsigned int *)this + 10);
      WdLogGlobalForLineNumber = 675;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnGetPathImportance. (Status = 0x%I64x, PrimVidPnTargetId = 0x%I"
         "64x, m_VidPnSourceId = 0x%I64x)",
        v13,
        v5,
        v121,
        0LL,
        0LL);
      return (unsigned int)v13;
    }
    if ( v5 == -1 || v158 < v8 )
    {
      v5 = v157;
      v8 = v158;
      v136 = v157;
      *((_DWORD *)this + 12) = v6;
    }
    ++v6;
  }
  v17 = v136;
  if ( v136 == -1 && *((_DWORD *)this + 13) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 691;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(PrimVidPnTargetId != D3DDDI_ID_UNINITIALIZED) || (m_CloneGroupSize == 0)",
      691LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = *(DXGADAPTER **)this;
  v175 = *(DXGADAPTER **)this;
  v161 = D3DKMDT_VOT_HD15;
  VideoOutputTechnology = DmmGetVideoOutputTechnology(v175, v136, 0LL, &v161);
  v20 = VideoOutputTechnology;
  if ( VideoOutputTechnology < 0 )
  {
    WdLogSingleEntry1(2LL, VideoOutputTechnology);
    v21 = L"Failed call to DmmGetVideoOutputTechnology(Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 703;
LABEL_15:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v20;
  }
  if ( v161 == D3DKMDT_VOT_MIRACAST
    || v161 == D3DKMDT_VOT_INDIRECT_WIRED
    || (v130 = 0, v161 == (D3DKMDT_VOT_SVIDEO_7PIN|D3DKMDT_VOT_INDIRECT_WIRED)) )
  {
    v130 = 1;
  }
  if ( *((_QWORD *)v18 + 397)
    || (DisplayOnlyDriverUseRawModes = ADAPTER_DISPLAY::GetDisplayOnlyDriverUseRawModes(*((ADAPTER_DISPLAY **)v18 + 396)),
        v129 = 1,
        !DisplayOnlyDriverUseRawModes) )
  {
    v129 = 0;
  }
  memset(&v179, 0, sizeof(v179));
  if ( (int)DmmGetPreferredMonitorSourceModeOnTarget(*(DXGADAPTER **)this, v136, &v179) < 0 )
  {
    memset(&v179, 0, sizeof(v179));
  }
  v24 = *((_QWORD *)this + 2);
  v25 = *((unsigned int *)this + 10);
  v26 = *((_QWORD *)this + 1);
  v159 = 0LL;
  v171 = 0LL;
  v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(v24 + 8))(v26, v25, &v171, &v159);
  v20 = v27;
  if ( v27 < 0 )
  {
    WdLogSingleEntry1(2LL, v27);
    v21 = L"Failed call to DXGDMM_VIDPN_INTERFACE::pfnAcquireSourceModeSet. (Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 733;
    goto LABEL_15;
  }
  v28 = *((_QWORD *)this + 2);
  v29 = v171;
  v30 = *((_QWORD *)this + 1);
  v134 = v30;
  v31 = *(void (__fastcall **)(__int64, __int64))(v28 + 16);
  *(_QWORD *)v140 = 0LL;
  v141 = 0LL;
  v142 = 0LL;
  v32 = v171 != 0;
  v143 = 0;
  v139[0] = 0;
  v172 = 0LL;
  v133 = v31;
  v126 = v171 != 0;
  v33 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v159 + 8))(v171, &v172);
  v34 = v33;
  if ( v33 < 0 )
  {
    WdLogSingleEntry1(2LL, v33);
    WdLogGlobalForLineNumber = 753;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireFirstModeInfo. (Status = 0x%I64x)",
      v34,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v32 )
    {
      v31(v30, v29);
    }
    return (unsigned int)v34;
  }
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
    (__int64)v139,
    v172,
    *(_QWORD *)(v159 + 32),
    v29);
  *(_BYTE *)(ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(*((_QWORD *)this + 1)) + 296) = 1;
  while ( 1 )
  {
    v36 = *(unsigned int **)v140;
    if ( !*(_QWORD *)v140 )
    {
      v101 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v159 + 48))(v29, 0LL);
      v20 = v101;
      if ( v101 >= 0 )
      {
        v102 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(*((_QWORD *)this + 1));
        v103 = v176;
        *(_BYTE *)(v102 + 296) = 0;
        v104 = *v103;
        if ( *v103 )
        {
          goto LABEL_214;
        }
        v105 = *((unsigned int *)this + 20);
        if ( !(_DWORD)v105 )
        {
          goto LABEL_214;
        }
        v106 = 44 * v105;
        if ( !is_mul_ok(v105, 0x2CuLL) )
        {
          v106 = -1LL;
        }
        v104 = (struct _D3DKMT_DISPLAYMODE *)operator new[](v106, 0x4B677844u, POOL_FLAG_PAGED);
        *v103 = v104;
        if ( v104 )
        {
LABEL_214:
          UniqueModes = MODE_UNION_LIST::GetUniqueModes(
                          (const void **)this + 8,
                          *((unsigned int *)this + 20),
                          v104,
                          v177);
          if ( UniqueModes < 0 )
          {
            v108 = UniqueModes;
            WdLogSingleEntry1(1LL, UniqueModes);
            WdLogGlobalForLineNumber = 1294;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"GetUniqueModesFromUnionList failed. (Status = 0x%I64x)",
              v108,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v109 = v170;
          if ( v170 )
          {
            if ( *v170 )
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v170);
              *v109 = 0LL;
            }
            v110 = *((unsigned int *)this + 30);
            if ( (_DWORD)v110 )
            {
              v111 = 44 * v110;
              if ( !is_mul_ok(*((unsigned int *)this + 30), 0x2CuLL) )
              {
                v111 = -1LL;
              }
              v112 = (struct _D3DKMT_DISPLAYMODE *)operator new[](v111, 0x4B677844u, POOL_FLAG_PAGED);
              *v109 = v112;
              if ( v112 )
              {
                v113 = MODE_UNION_LIST::GetUniqueModes(
                         (const void **)this + 13,
                         *((unsigned int *)this + 30),
                         v112,
                         v178);
                if ( v113 < 0 )
                {
                  v114 = v113;
                  WdLogSingleEntry1(1LL, v113);
                  WdLogGlobalForLineNumber = 1321;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"GetUniqueModesFromInvalidModesUnionList failed. (Status = 0x%I64x)",
                    v114,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              else
              {
                WdLogSingleEntry0(6LL);
                WdLogGlobalForLineNumber = 1311;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262145LL,
                  0xFFFFFFFFLL,
                  L"Unable to allocate mode list memory for invalid modes.",
                  1311LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
          }
          if ( v139[0] )
          {
            v141(v142, 0LL);
          }
          if ( v126 )
          {
            v133(v134, v29);
          }
          return 0LL;
        }
        else
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1283;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Unable to allocate mode list memory.",
            1283LL,
            0LL,
            0LL,
            0LL,
            0LL);
          if ( v139[0] )
          {
            v141(v142, 0LL);
          }
          if ( v126 )
          {
            v133(v134, v29);
          }
          return 3221225495LL;
        }
      }
      WdLogSingleEntry3(2LL, v101, v29, 0xFFFFFFFFLL);
      WdLogGlobalForLineNumber = 1269;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnUnpinMode. (Status = 0x%I64x, spVidPnSourceModeInfo.GetRe"
         "source() = 0x%I64x, spVidPnSourceModeInfo.GetResource()->Id = 0x%I64x)",
        v20,
        v29,
        0xFFFFFFFFLL,
        0LL,
        0LL);
      if ( v139[0] )
      {
        v100 = 0LL;
LABEL_196:
        v141(v142, v100);
      }
LABEL_197:
      v55 = !v126;
      goto LABEL_198;
    }
    v37 = *(_DWORD *)(*(_QWORD *)v140 + 4LL);
    if ( ((unsigned int)(v37 - 3) <= 1 || v37 == 1)
      && *(_DWORD *)(*(_QWORD *)v140 + 8LL) == *(_DWORD *)(*(_QWORD *)v140 + 16LL)
      && *(_DWORD *)(*(_QWORD *)v140 + 12LL) == *(_DWORD *)(*(_QWORD *)v140 + 20LL) )
    {
      break;
    }
LABEL_130:
    v168 = 0LL;
    v84 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(v159 + 16))(v29, v36, &v168);
    v20 = v84;
    if ( v84 < 0 )
    {
      WdLogSingleEntry1(2LL, v84);
      v99 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireNextModeInfo. (Status = 0x%I64x)";
      WdLogGlobalForLineNumber = 1252;
LABEL_193:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v99, v20, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_194;
    }
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
      (__int64)v139,
      v168,
      *(_QWORD *)(v159 + 32),
      v29);
  }
  LOBYTE(v35) = 1;
  v38 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v159 + 40))(v29, (unsigned int)**(_DWORD **)v140, v35);
  if ( v38 < 0 )
  {
    WdLogSingleEntry2(3LL, v38, *v36);
    WdLogGlobalForLineNumber = 799;
    goto LABEL_130;
  }
  v39 = *((_QWORD *)this + 2);
  v40 = *((_QWORD *)this + 1);
  v155 = 0LL;
  v173 = 0LL;
  v41 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(v39 + 24);
  v146 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  v149 = 0;
  v145[0] = 0;
  v42 = v41(v40, (unsigned int)v17, &v173, &v155);
  v20 = v42;
  if ( v42 < 0 )
  {
    WdLogSingleEntry1(2LL, v42);
    v99 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireTargetModeSet. (Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 818;
    goto LABEL_193;
  }
  DXGDMM::AutoRelease<D3DKMDT_HVIDPNTARGETMODESET__ *,long (*)(D3DKMDT_HVIDPN__ *,D3DKMDT_HVIDPNTARGETMODESET__ *),D3DKMDT_HVIDPN__ *>::Own(
    (__int64)v145,
    v173,
    *(_QWORD *)(*((_QWORD *)this + 2) + 32LL),
    *((_QWORD *)this + 1));
  v43 = v146;
  v164 = 0LL;
  *(_QWORD *)v151 = 0LL;
  v44 = *(__int64 (__fastcall **)(__int64, __int64 *))(v155 + 8);
  v152 = 0LL;
  v153 = 0LL;
  v154 = 0;
  v150[0] = 0;
  v169 = v146;
  v45 = v44(v146, &v164);
  v20 = v45;
  if ( v45 < 0 )
  {
    WdLogSingleEntry1(2LL, v45);
    WdLogGlobalForLineNumber = 838;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireFirstModeInfo. (Status = 0x%I64x)",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_189;
  }
  for ( i = v164; ; i = v167 )
  {
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_TARGET_MODE const *,long (*)(D3DKMDT_HVIDPNTARGETMODESET__ *,_D3DKMDT_VIDPN_TARGET_MODE const *),D3DKMDT_HVIDPNTARGETMODESET__ *>::Own(
      (__int64)v150,
      i,
      *(_QWORD *)(v155 + 32),
      v43);
    v48 = *(unsigned int **)v151;
    if ( !*(_QWORD *)v151 )
    {
      v83 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v155 + 56))(v43, 0LL);
      v20 = v83;
      if ( v83 < 0 )
      {
        WdLogSingleEntry3(2LL, v83, v43, 0xFFFFFFFFLL);
        WdLogGlobalForLineNumber = 1238;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed call to DXGDMM_VIDPNTARGETMODESET_INTERFACE::pfnUnpinMode. (Status = 0x%I64x, shVidPnTargetModeSet.GetR"
           "esource() = 0x%I64x, spVidPnTargetModeInfo.GetResource()->Id = 0x%I64x)",
          v20,
          v43,
          0xFFFFFFFFLL,
          0LL,
          0LL);
        if ( v150[0] )
        {
          v152(v153, 0LL);
        }
LABEL_189:
        if ( v145[0] )
        {
          v147(v148, v43);
        }
LABEL_194:
        if ( v139[0] )
        {
          v100 = v36;
          goto LABEL_196;
        }
        goto LABEL_197;
      }
      if ( v150[0] )
      {
        v152(v153, 0LL);
      }
      v150[0] = 0;
      v154 = -1073741212;
      *(_QWORD *)v151 = 0LL;
      v152 = 0LL;
      v153 = 0LL;
      if ( v145[0] )
      {
        v147(v148, v43);
      }
      v145[0] = 0;
      v146 = 0LL;
      v147 = 0LL;
      v148 = 0LL;
      v149 = -1073741212;
      goto LABEL_130;
    }
    LOBYTE(v47) = 1;
    v49 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v155 + 48))(v43, (unsigned int)**(_DWORD **)v151, v47);
    if ( v49 >= 0 )
    {
      break;
    }
    WdLogSingleEntry2(3LL, v49, *v48);
    WdLogGlobalForLineNumber = 858;
LABEL_122:
    v167 = 0LL;
    v82 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(v155 + 16))(v43, v48, &v167);
    v20 = v82;
    if ( v82 < 0 )
    {
      WdLogSingleEntry1(2LL, v82);
      v97 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireNextModeInfo. (Status = 0x%I64x)";
      WdLogGlobalForLineNumber = 1221;
      goto LABEL_186;
    }
  }
  v162 = 0;
  v128 = 0;
  if ( v36[1] - 3 <= 1 || v129 )
  {
    v128 = 1;
    goto LABEL_60;
  }
  v51 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, int *))(v155 + 64))(v43, *v48, &v128, &v162);
  v20 = v51;
  if ( v51 != -1071774920 )
  {
    if ( v51 >= 0 )
    {
      goto LABEL_60;
    }
    WdLogSingleEntry2(2LL, v51, (__int64)v48);
    WdLogGlobalForLineNumber = 888;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to determine whether mode is supported by monitor. (Status = 0x%I64x, spVidPnTargetModeInfo.GetResource() = 0x%I64x)",
      v20,
      (__int64)v48,
      0LL,
      0LL,
      0LL);
    goto LABEL_52;
  }
  v54 = WdLogNewEntry5_WdTrace(v53, v52);
  *(_QWORD *)(v54 + 24) = (unsigned int)v17;
  *(_QWORD *)(v54 + 32) = *((unsigned int *)this + 10);
  WdLogGlobalForLineNumber = 883;
LABEL_60:
  v127 = 0;
  if ( v179.VideoSignalInfo.ActiveSize.cx == v36[2] && v179.VideoSignalInfo.ActiveSize.cy == v36[3] )
  {
    LOBYTE(v50) = v130;
    if ( (*(int (__fastcall **)(unsigned int *, struct _D3DKMDT_MONITOR_SOURCE_MODE *, __int64, char *))(v155 + 80))(
           v48,
           &v179,
           v50,
           &v127) < 0 )
    {
      v127 = 0;
    }
  }
  v56 = *((_QWORD *)this + 4);
  v165 = 0LL;
  v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT **))(v56 + 24))(
          *((_QWORD *)this + 3),
          *((unsigned int *)this + 10),
          (unsigned int)v17,
          &v165);
  v20 = v57;
  if ( v57 < 0 )
  {
    WdLogSingleEntry1(2LL, v57);
    v97 = L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnAcquirePathInfo. (Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 925;
LABEL_186:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v97, v20, 0LL, 0LL, 0LL, 0LL);
LABEL_52:
    if ( v150[0] )
    {
      v152(v153, v48);
    }
    if ( v145[0] )
    {
      v147(v148, v43);
    }
    if ( v139[0] )
    {
      v141(v142, v36);
    }
    v55 = !v126;
LABEL_198:
    if ( !v55 )
    {
      v133(v134, v29);
    }
    return (unsigned int)v20;
  }
  v58 = v165[4];
  (*(void (__fastcall **)(_QWORD))(*((_QWORD *)this + 4) + 32LL))(*((_QWORD *)this + 3));
  if ( v36[2] == v48[5] && v36[3] == v48[6] )
  {
    v59 = (char)v58;
  }
  else
  {
    v59 = -((*(_BYTE *)&v58 & 0x1E) != 0);
  }
  v60 = v59 & 1;
  v132 = v60;
  v61 = 0;
  while ( 2 )
  {
    v163 = v61;
    if ( v61 >= 5 || !v60 )
    {
      v81 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 4) + 72LL))(
              *((_QWORD *)this + 3),
              *((unsigned int *)this + 10),
              (unsigned int)v17,
              0LL);
      LODWORD(v137) = v81;
      if ( v81 >= 0 )
      {
        goto LABEL_122;
      }
      v98 = v81;
      WdLogSingleEntry4(2LL, v81, *((unsigned int *)this + 10), *((_QWORD *)this + 3), v17);
      v123 = *((_QWORD *)this + 3);
      v119 = *((unsigned int *)this + 10);
      WdLogGlobalForLineNumber = 1208;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to unpin scaling. (Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, m_hVidPnTopology = 0x%I64x, PrimVidPnTargetId = 0x%I64x)",
        v98,
        v119,
        v123,
        v17,
        0LL);
LABEL_151:
      if ( v150[0] )
      {
        v152(v153, v48);
      }
      if ( v145[0] )
      {
        v92 = v43;
        goto LABEL_166;
      }
LABEL_167:
      if ( v139[0] )
      {
        v141(v142, v36);
      }
      v90 = !v126;
LABEL_170:
      if ( !v90 )
      {
        v133(v134, v29);
      }
      return (unsigned int)v137;
    }
    *(_DWORD *)v144 = dword_1400F5EB8[v61];
    if ( !BmlIsSupportedPathScaling(*(enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)v144, v58) )
    {
LABEL_120:
      v60 = v132;
      v61 = v163 + 1;
      continue;
    }
    break;
  }
  v115[0] = 1;
  v62 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char *))(*((_QWORD *)this + 4) + 64LL))(
          *((_QWORD *)this + 3),
          *((unsigned int *)this + 10),
          (unsigned int)v17,
          *(unsigned int *)v144,
          *(char **)v115);
  LODWORD(v137) = v62;
  if ( v62 != -1071774970 )
  {
    if ( v62 < 0 )
    {
      v94 = *(int *)v144;
      v95 = v136;
      v96 = v62;
      WdLogSingleEntry5(2LL, v62, *((unsigned int *)this + 10), v136, *((_QWORD *)this + 3), *(int *)v144);
      v125 = *((_QWORD *)this + 3);
      v118 = *((unsigned int *)this + 10);
      WdLogGlobalForLineNumber = 982;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to set scaling on the path. ( Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnTargetId = 0x%I64x, m"
         "_hVidPnTopology = 0x%I64x, PathScaling = 0x%I64x)",
        v96,
        v118,
        v95,
        v125,
        v94);
      if ( v150[0] )
      {
        v152(v153, v48);
      }
      if ( v145[0] )
      {
        v92 = v169;
LABEL_166:
        v147(v148, v92);
      }
      goto LABEL_167;
    }
    v63 = *((_QWORD *)this + 4);
    v166 = 0LL;
    v64 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT **))(v63 + 24))(
            *((_QWORD *)this + 3),
            *((unsigned int *)this + 10),
            (unsigned int)v17,
            &v166);
    LODWORD(v137) = v64;
    if ( v64 < 0 )
    {
      v93 = v64;
      WdLogSingleEntry1(2LL, v64);
      WdLogGlobalForLineNumber = 997;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnAcquirePathInfo. (Status = 0x%I64x)",
        v93,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v150[0] )
      {
        v152(v153, v48);
      }
      if ( v145[0] )
      {
        v147(v148, v43);
      }
      if ( v139[0] )
      {
        v141(v142, v36);
      }
      v90 = !v126;
      goto LABEL_170;
    }
    v65 = v166[6];
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)this + 4) + 32LL))(*((_QWORD *)this + 3));
    for ( j = 1; ; j = v135 + 1 )
    {
      v135 = j;
      if ( j > 4 )
      {
        break;
      }
      if ( BmlIsSupportedPathRotation(j, v65) )
      {
        v131 = 0;
        memset(&v174, 0, sizeof(v174));
        v67 = *((_QWORD *)v175 + 397) || !*(_BYTE *)(*((_QWORD *)v175 + 396) + 289LL) || v135 == 1;
        v68 = v127 && *(_DWORD *)v144 == 1;
        PopulateDisplayModeFromPresentPath(
          v36,
          v48,
          *(int *)v144,
          v135,
          v128,
          v68,
          v67,
          v162,
          (struct _D3DDDI_RATIONAL *)&v174,
          &v131);
        if ( *((_DWORD *)this + 13) > 1u )
        {
          v115[0] = 0;
          v70 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*((_QWORD *)this + 4) + 80LL))(
                  *((_QWORD *)this + 3),
                  *((unsigned int *)this + 10),
                  v136,
                  (unsigned int)v135,
                  *(_DWORD *)v115);
          v138 = v70;
          if ( v70 == -1071774970 )
          {
            v17 = v136;
            v88 = v135;
            WdLogSingleEntry4(1LL, v135, *((unsigned int *)this + 10), v136, -1071774970LL);
            v89 = L"Failed to pin the reported-as-supported rotation mode 0x%I64x on the path (0x%I64x, 0x%I64x) because o"
                   "f not supported by driver, returning 0x%I64x.";
            WdLogGlobalForLineNumber = 1063;
            goto LABEL_174;
          }
          if ( v70 < 0 )
          {
            v85 = v135;
            v86 = v136;
            v87 = v70;
            WdLogSingleEntry5(2LL, v70, *((unsigned int *)this + 10), v136, *((_QWORD *)this + 3), v135);
            v124 = *((_QWORD *)this + 3);
            v116 = *((unsigned int *)this + 10);
            WdLogGlobalForLineNumber = 1069;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Unable to set rotation on the path. (Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnTargetId = 0x%I"
               "64x, m_hVidPnTopology = 0x%I64x, PathRotation = 0x%I64x)",
              v87,
              v116,
              v86,
              v124,
              v85);
            if ( v150[0] )
            {
              v152(v153, v48);
            }
            if ( v145[0] )
            {
              v147(v148, v169);
            }
            if ( v139[0] )
            {
              v141(v142, v36);
            }
            v72 = !v126;
            goto LABEL_139;
          }
        }
        if ( v174.Format != D3DDDIFMT_A8R8G8B8 && *((_BYTE *)this + 44)
          || v174.Format <= (unsigned int)D3DDDIFMT_P8 && (v71 = 0x20003900000LL, _bittest64(&v71, v174.Format)) )
        {
          if ( v170 )
          {
            v138 = MODE_UNION_LIST::AddUniqueMode((OBTAIN_MODES_ON_SOURCE *)((char *)this + 104), &v174);
            if ( v138 < 0 )
            {
              if ( v150[0] )
              {
                v152(v153, v48);
              }
              if ( v145[0] )
              {
                v147(v148, v43);
              }
              if ( v139[0] )
              {
                v141(v142, v36);
              }
              v72 = !v126;
LABEL_139:
              if ( !v72 )
              {
                v133(v134, v29);
              }
              return (unsigned int)v138;
            }
          }
        }
        else
        {
          LODWORD(v137) = OBTAIN_MODES_ON_SOURCE::_AddMode(this, &v174, v69, v131 != 0);
          if ( (int)v137 < 0 )
          {
LABEL_143:
            if ( v150[0] )
            {
              v152(v153, v48);
            }
            if ( v145[0] )
            {
              v147(v148, v43);
            }
            if ( v139[0] )
            {
              v141(v142, v36);
            }
            v90 = !v126;
            goto LABEL_170;
          }
          v160 = 0LL;
          v73 = *(struct _D3DDDI_RATIONAL *)(v48 + 7);
          v160 = v73;
          if ( ((v48[14] >> 3) & 0x3F) != 0 )
          {
            v160.Denominator = ((v48[14] >> 3) & 0x3F) * v73.Denominator;
          }
          if ( !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(v48 + 17))
            && (*v74 != v160.Numerator || v74[1] != v75) )
          {
            for ( k = 0LL; ; k = (unsigned int)(v138 + 1) )
            {
              v138 = k;
              if ( (unsigned int)k >= 7 )
              {
                break;
              }
              v137 = k;
              if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                      &v160,
                      (const struct _D3DDDI_RATIONAL *)&unk_1400F5E80 + k,
                      0)
                && (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v155 + 88))(
                     v43,
                     *v48,
                     0x140000000LL + 8 * v137 + 1007232,
                     (unsigned int)(v77 + 1)) >= 0 )
              {
                v78 = (unsigned int)dword_1400F5E84[2 * v137];
                v79 = (unsigned int)*(_QWORD *)(8 * v137 + 1007232 + 0x140000000LL);
                v174.RefreshRate = *(D3DDDI_RATIONAL *)(8 * v137 + 1007232 + 0x140000000LL);
                v174.IntegerRefreshRate = DivideAndRound(v79, v78);
                if ( !MODE_UNION_LIST::FindMode((OBTAIN_MODES_ON_SOURCE *)((char *)this + 64), &v174) )
                {
                  *((_DWORD *)&v174.Flags + 1) |= 0x100u;
                  LODWORD(v137) = MODE_UNION_LIST::AddUniqueMode((OBTAIN_MODES_ON_SOURCE *)((char *)this + 64), &v174);
                  if ( (int)v137 < 0 )
                  {
                    goto LABEL_143;
                  }
                }
              }
            }
          }
        }
      }
    }
    v17 = v136;
    if ( *((_DWORD *)this + 13) > 1u )
    {
      v80 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 4) + 88LL))(
              *((_QWORD *)this + 3),
              *((unsigned int *)this + 10),
              v136,
              0LL);
      LODWORD(v137) = v80;
      if ( v80 < 0 )
      {
        v91 = v80;
        WdLogSingleEntry4(2LL, v80, *((_QWORD *)this + 3), *((unsigned int *)this + 10), v17);
        v122 = *((unsigned int *)this + 10);
        v117 = *((_QWORD *)this + 3);
        WdLogGlobalForLineNumber = 1194;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to unpin rotation. (Status = 0x%I64x, m_hVidPnTopology = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnT"
           "argetId = 0x%I64x)",
          v91,
          v117,
          v122,
          v17,
          0LL);
        goto LABEL_151;
      }
    }
    goto LABEL_120;
  }
  v88 = *(int *)v144;
  WdLogSingleEntry4(1LL, *(int *)v144, *((unsigned int *)this + 10), v17, -1071774970LL);
  v89 = L"Failed to pin the reported-as-supported scaling mode 0x%I64x on the path (0x%I64x, 0x%I64x) because of not suppo"
         "rted by driver, returning 0x%I64x.";
  WdLogGlobalForLineNumber = 976;
LABEL_174:
  DxgkLogInternalTriageEvent(
    0LL,
    262147LL,
    0xFFFFFFFFLL,
    v89,
    v88,
    *((unsigned int *)this + 10),
    v17,
    -1071774970LL,
    0LL);
  if ( v150[0] )
  {
    v152(v153, v48);
  }
  if ( v145[0] )
  {
    v147(v148, v43);
  }
  if ( v139[0] )
  {
    v141(v142, v36);
  }
  if ( v126 )
  {
    v133(v134, v29);
  }
  return 3223192326LL;
}
