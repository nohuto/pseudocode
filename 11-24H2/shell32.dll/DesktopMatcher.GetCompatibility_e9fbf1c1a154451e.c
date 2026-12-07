/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?swap@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        struct DesktopData *a2,
        __int64 a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  DesktopData *v5; // r14
  struct DesktopMatchInformation *v6; // r13
  bool *v7; // r15
  struct DesktopData *v8; // rax
  bool v9; // cl
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r12
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  SIZE_T v18; // rdi
  char *v19; // rax
  char *v20; // rbx
  DesktopData *v21; // r15
  char v22; // r14
  unsigned __int64 v23; // rsi
  int i; // r12d
  unsigned __int64 v25; // rdi
  char *v26; // r13
  int Workspace; // eax
  struct WorkspaceData *v28; // rax
  bool v29; // cl
  void *v30; // r8
  char v31; // dl
  unsigned __int64 v32; // rax
  void **v33; // rcx
  bool v34; // zf
  unsigned __int64 v35; // rax
  int v36; // r9d
  _QWORD *v37; // r15
  __int64 v38; // rdi
  int v39; // eax
  unsigned int v40; // esi
  int v41; // eax
  unsigned int v42; // edi
  struct WorkspaceData *v43; // rax
  struct WorkspaceData *v44; // r14
  int v45; // ecx
  unsigned __int64 v46; // rdi
  int v47; // esi
  _QWORD *v48; // r15
  float v49; // xmm4_4
  float v50; // xmm5_4
  float v51; // xmm6_4
  float v52; // xmm7_4
  unsigned __int64 m; // rdx
  __int64 v54; // rcx
  float v55; // xmm2_4
  float v56; // xmm3_4
  float v57; // xmm0_4
  float v58; // xmm1_4
  char *j; // rax
  __int64 v60; // rax
  SIZE_T v61; // rax
  char *v62; // rax
  const char *v63; // r9
  unsigned __int64 v64; // rcx
  _QWORD *v65; // rdx
  __int64 v66; // rcx
  _QWORD *v67; // rsi
  char *v68; // rdi
  __int64 v69; // rcx
  char *v70; // rax
  unsigned __int64 v71; // r13
  size_t v72; // r15
  size_t v73; // r12
  char *v74; // rax
  char *v75; // r14
  float v76; // xmm8_4
  float v77; // xmm9_4
  float v78; // xmm3_4
  float v79; // xmm2_4
  unsigned __int64 v80; // rcx
  _QWORD *v81; // r15
  float v82; // xmm7_4
  float v83; // xmm6_4
  float v84; // xmm0_4
  float v85; // xmm1_4
  float v86; // xmm9_4
  float v87; // xmm8_4
  float v88; // xmm4_4
  float v89; // xmm5_4
  float v90; // xmm7_4
  float v91; // xmm6_4
  float v92; // xmm2_4
  float v93; // xmm3_4
  float v94; // xmm5_4
  float v95; // xmm4_4
  float v96; // xmm0_4
  float v97; // xmm1_4
  float v98; // xmm7_4
  float v99; // xmm6_4
  float v100; // xmm2_4
  float v101; // xmm3_4
  float v102; // xmm5_4
  float v103; // xmm4_4
  float v104; // xmm0_4
  float v105; // xmm1_4
  float v106; // xmm4_4
  float v107; // xmm5_4
  float v108; // xmm0_4
  float v109; // xmm1_4
  bool v110; // al
  _DWORD *v111; // r11
  bool v112; // dl
  bool v113; // al
  unsigned __int64 v114; // rdi
  HANDLE v115; // rax
  HANDLE ProcessHeap; // rax
  int MonitorIndexMapForNewDesktop; // eax
  unsigned int v118; // edi
  char *v119; // rsi
  void *v120; // r15
  DWORD LastError; // edi
  bool v122; // cf
  bool v123; // cl
  __int64 v124; // rdx
  unsigned __int64 v125; // rax
  unsigned __int64 v126; // r10
  __int64 v127; // rcx
  float v128; // xmm2_4
  float v129; // xmm3_4
  float v130; // xmm0_4
  float v131; // xmm1_4
  float v132; // xmm5_4
  float v133; // xmm4_4
  float v134; // xmm7_4
  float v135; // xmm6_4
  unsigned __int64 k; // rdx
  __int64 v137; // rcx
  bool v138; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v139; // [rsp+3Ch] [rbp-CCh]
  bool v140; // [rsp+40h] [rbp-C8h]
  int v141; // [rsp+44h] [rbp-C4h]
  unsigned __int64 v142; // [rsp+48h] [rbp-C0h]
  void *v143; // [rsp+50h] [rbp-B8h]
  __int64 v144; // [rsp+58h] [rbp-B0h]
  struct DesktopMatchInformation *v145; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v146; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v147; // [rsp+70h] [rbp-98h]
  DesktopData *v148; // [rsp+78h] [rbp-90h]
  unsigned __int64 v149; // [rsp+80h] [rbp-88h]
  _QWORD *v150; // [rsp+88h] [rbp-80h]
  struct WorkspaceData *v151; // [rsp+90h] [rbp-78h]
  unsigned __int64 v152; // [rsp+98h] [rbp-70h]
  unsigned __int64 v153; // [rsp+A0h] [rbp-68h]
  bool *v154; // [rsp+A8h] [rbp-60h]
  enum IconLayoutCompatibility *v155; // [rsp+B0h] [rbp-58h]
  char *v156; // [rsp+B8h] [rbp-50h]
  char v157; // [rsp+C0h] [rbp-48h] BYREF
  struct WorkspaceData *v158; // [rsp+C8h] [rbp-40h] BYREF
  struct WorkspaceData *v159; // [rsp+D0h] [rbp-38h] BYREF
  struct WorkspaceData *v160; // [rsp+D8h] [rbp-30h] BYREF
  char *v161; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v155 = a4;
  v5 = a2;
  v148 = a2;
  v6 = a1;
  v145 = a1;
  v7 = a5;
  v154 = a5;
  LODWORD(v144) = 0;
  *a5 = 0;
  v147 = 0LL;
  v8 = (struct DesktopData *)*((_QWORD *)a2 + 11);
  v9 = !v8 || v8 == a2;
  v10 = *((_QWORD *)a2 + 5);
  v146 = v10;
  v11 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 40LL);
  v12 = v10 - v11;
  if ( v10 <= v11 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 40LL) - v10;
  }
  v142 = v12;
  if ( v9 )
  {
    v9 = 0;
    v14 = *((_DWORD *)v6 + 5);
    if ( !v14 )
    {
      if ( v12 )
      {
        return 0LL;
      }
      goto LABEL_16;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v9 = v10 > v11;
          }
        }
        else
        {
          v9 = v10 < v11;
        }
      }
      else
      {
        v9 = v10 == v11 + 1;
      }
    }
    else
    {
      v9 = v10 == v11 - 1;
    }
  }
  v142 = v12;
  if ( !v9 )
  {
    return 0LL;
  }
LABEL_16:
  v141 = 100;
  v138 = 0;
  v18 = 24 * v10;
  if ( !is_mul_ok(v10, 0x18uLL) )
  {
    v18 = -1LL;
  }
  v19 = (char *)operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v19;
  if ( v19 )
  {
    memset_0(v19, 0, v18);
  }
  else
  {
    v20 = 0LL;
  }
  v161 = v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      393LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  if ( *((_BYTE *)v6 + 56) )
  {
    v21 = (DesktopData *)*((_QWORD *)v6 + 1);
    if ( v10 > *((_QWORD *)v21 + 5) )
    {
      goto LABEL_47;
    }
    v22 = 1;
    v23 = 0LL;
    v138 = 0;
    for ( i = *((_BYTE *)v6 + 57) == 0; i <= 1; ++i )
    {
      v25 = 0LL;
      v26 = &v20[16 * v23 + 8 + 8 * v23];
      while ( v22 && v25 < *((_QWORD *)v21 + 5) )
      {
        v158 = 0LL;
        Workspace = DesktopData::GetWorkspace(v21, v25, &v158);
        v139 = Workspace;
        if ( Workspace < 0 )
        {
          v124 = 247LL;
LABEL_176:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v124,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
            (const char *)(unsigned int)Workspace);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            397LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v139);
          CZeroInitNew::operator delete(v20);
          return v139;
        }
        v28 = v158;
        v29 = *((_QWORD *)v158 + 9) || (*((_BYTE *)v158 + 40) & 1) != 0;
        if ( !i )
        {
          v29 = 0;
          v140 = 0;
          if ( (*((_BYTE *)v158 + 40) & 1) != 0 )
          {
            for ( j = 0LL; ; j = (char *)v143 + 1 )
            {
              v143 = j;
              if ( (unsigned __int64)j >= *((_QWORD *)v148 + 5) )
              {
                v28 = v158;
                v29 = v140;
                goto LABEL_31;
              }
              v160 = 0LL;
              Workspace = DesktopData::GetWorkspace(v148, (unsigned __int64)j, &v160);
              v139 = Workspace;
              if ( Workspace < 0 )
              {
                break;
              }
              if ( (*((_BYTE *)v160 + 40) & 1) != 0 )
              {
                v30 = v143;
                v29 = 1;
                v28 = v158;
                goto LABEL_32;
              }
            }
            v124 = 257LL;
            goto LABEL_176;
          }
        }
LABEL_31:
        v30 = (void *)v23;
LABEL_32:
        v31 = *((_BYTE *)v28 + 40) & 1;
        if ( v31 )
        {
          if ( v138 )
          {
            v29 = 0;
          }
          else
          {
            v138 = 1;
          }
        }
        if ( (*((_BYTE *)v145 + 57) || *((_QWORD *)v28 + 9) || !v31) && v29 )
        {
          v32 = 0LL;
          v33 = (void **)v20;
          while ( v32 < v23 )
          {
            if ( *v33 == v30 )
            {
              goto LABEL_44;
            }
            ++v32;
            v33 += 3;
          }
          if ( v23 >= v146 )
          {
            v22 = 0;
          }
          else
          {
            *((_DWORD *)v26 + 2) = 0;
            *(_QWORD *)v26 = v25;
            *((_QWORD *)v26 - 1) = v30;
            ++v23;
            v26 += 24;
          }
          ++v25;
        }
        else
        {
LABEL_44:
          ++v25;
        }
      }
    }
    v12 = v142;
    v6 = v145;
    v34 = v23 == v146;
    v10 = v146;
    if ( !v34 )
    {
LABEL_47:
      v22 = 0;
    }
    if ( !v22 )
    {
      CZeroInitNew::operator delete(v20);
      return 0LL;
    }
    v5 = v148;
    goto LABEL_50;
  }
  MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                   v5,
                                   v6,
                                   (struct MatchingWorkspaceMapping *)v20,
                                   v10,
                                   &v138);
  v118 = MonitorIndexMapForNewDesktop;
  if ( MonitorIndexMapForNewDesktop >= 0 )
  {
    if ( v138 )
    {
      v36 = 1;
      v141 = 1;
      goto LABEL_140;
    }
LABEL_50:
    v35 = 0LL;
    v36 = v141;
    while ( 1 )
    {
      v152 = v35;
      if ( v35 >= v10 )
      {
        break;
      }
      v37 = 0LL;
      v159 = 0LL;
      v38 = 3 * v35;
      v39 = DesktopData::GetWorkspace(v5, *(_QWORD *)&v20[24 * v35], &v159);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          426LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v39);
        CZeroInitNew::operator delete(v20);
        return v40;
      }
      v160 = 0LL;
      v41 = DesktopData::GetWorkspace(*((DesktopData **)v6 + 1), *(_QWORD *)&v20[8 * v38 + 8], &v160);
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          428LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v41);
        CZeroInitNew::operator delete(v20);
        return v42;
      }
      v43 = v160;
      v158 = v160;
      v44 = v159;
      v151 = v159;
      if ( v159 == v160 )
      {
        v139 = 0;
        goto LABEL_76;
      }
      if ( !*((_BYTE *)v6 + 56) )
      {
        v135 = 0.0;
        v134 = 0.0;
        v133 = 0.0;
        v132 = 0.0;
        for ( k = 0LL; k < *((_QWORD *)v159 + 9); ++k )
        {
          v127 = *(_QWORD *)(*((_QWORD *)v159 + 8) + 8 * k);
          v128 = *(float *)(v127 + 8);
          v129 = *(float *)(v127 + 12);
          v130 = v128 + 1.0;
          v131 = v129 + 1.0;
          if ( k )
          {
            v128 = fminf(v128, v135);
            v129 = fminf(v129, v134);
            v130 = fmaxf(v130, v133);
            v131 = fmaxf(v131, v132);
          }
          v132 = v131;
          v133 = v130;
          v134 = v129;
          v135 = v128;
        }
        if ( (float)*((int *)v158 + 6) < (float)(v133 - v135) || (float)*((int *)v158 + 7) < (float)(v132 - v134) )
        {
LABEL_137:
          v139 = 1;
          goto LABEL_76;
        }
        if ( *((_DWORD *)v158 + 6) == *((_DWORD *)v159 + 6) && *((_DWORD *)v158 + 7) == *((_DWORD *)v159 + 7) )
        {
          v139 = 4;
          goto LABEL_76;
        }
        if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan((struct WorkspaceData *)((char *)v158 + 16), v133, v132) )
        {
          goto LABEL_208;
        }
        goto LABEL_209;
      }
      v45 = 100;
      v139 = 100;
      v46 = *((_QWORD *)v159 + 9);
      v153 = v46;
      if ( !v46 )
      {
        v47 = 0;
        goto LABEL_63;
      }
      if ( *((_DWORD *)v159 + 6) <= *((_DWORD *)v160 + 6) && *((_DWORD *)v159 + 7) <= *((_DWORD *)v158 + 7) )
      {
        goto LABEL_59;
      }
      v60 = 48 * v46;
      if ( !is_mul_ok(v46, 0x30uLL) )
      {
        v60 = -1LL;
      }
      v122 = __CFADD__(v60, 8LL);
      v61 = v60 + 8;
      if ( v122 )
      {
        v61 = -1LL;
      }
      v62 = (char *)operator new[](v61, (const struct std::nothrow_t *)&std::nothrow);
      v156 = v62;
      if ( v62 )
      {
        *(_QWORD *)v62 = v46;
        v37 = v62 + 8;
        v143 = v62 + 8;
        `eh vector constructor iterator'(
          v62 + 8,
          48LL,
          v46,
          (void (__fastcall *)(char *))IconGridItemWorker::IconGridItemWorker);
      }
      else
      {
        v143 = 0LL;
      }
      LODWORD(v144) = v144 | 1;
      if ( !v37 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          192LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)0x8007000ELL);
        v47 = -2147024882;
        goto LABEL_62;
      }
      v64 = 0LL;
      v65 = v37;
      while ( 1 )
      {
        v150 = v65;
        v149 = v64;
        if ( v64 >= v46 )
        {
          v76 = 0.0;
          v77 = 0.0;
          v78 = 0.0;
          v79 = 0.0;
          v80 = 0LL;
          v81 = v143;
          if ( v46 < 7 )
          {
LABEL_127:
            while ( v80 < v46 )
            {
              v106 = *((float *)v143 + 12 * v80 + 3);
              v107 = *((float *)v143 + 12 * v80 + 2);
              v108 = v107 + 1.0;
              v109 = v106 + 1.0;
              if ( v80 )
              {
                v107 = fminf(v107, v76);
                v106 = fminf(v106, v77);
                v108 = fmaxf(v108, v78);
                v109 = fmaxf(v109, v79);
              }
              v79 = v109;
              v78 = v108;
              v77 = v106;
              v76 = v107;
              ++v80;
            }
            v110 = (float)((float)*((int *)v158 + 6) + *((float *)v158 + 8)) > (float)(v78 - v76)
                && (float)((float)*((int *)v158 + 7) + *((float *)v158 + 9)) > (float)(v79 - v77);
            v139 = v110 ? 0x64 : 0;
            `eh vector destructor iterator'(
              (char *)v143,
              48LL,
              *((_QWORD *)v143 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v81 - 1, (const struct std::nothrow_t *)(48LL * *(v81 - 1) + 8));
            v6 = v145;
LABEL_59:
            v47 = 0;
            goto LABEL_62;
          }
          while ( 2 )
          {
            v82 = *((float *)v143 + 12 * v80 + 3);
            v83 = *((float *)v143 + 12 * v80 + 2);
            v84 = v83 + 1.0;
            v85 = v82 + 1.0;
            if ( v80 )
            {
              v83 = fminf(v83, v76);
              v82 = fminf(v82, v77);
              v84 = fmaxf(v84, v78);
              v85 = fmaxf(v85, v79);
              v86 = *((float *)v143 + 12 * v80 + 15);
              v87 = *((float *)v143 + 12 * v80 + 14);
              v88 = v87 + 1.0;
              v89 = v86 + 1.0;
              if ( v80 != -1LL )
              {
                goto LABEL_115;
              }
            }
            else
            {
              v86 = *((float *)v143 + 15);
              v87 = *((float *)v143 + 14);
              v88 = v87 + 1.0;
              v89 = v86 + 1.0;
LABEL_115:
              v87 = fminf(v87, v83);
              v86 = fminf(v86, v82);
              v88 = fmaxf(v88, v84);
              v89 = fmaxf(v89, v85);
            }
            v90 = *((float *)v143 + 12 * v80 + 27);
            v91 = *((float *)v143 + 12 * v80 + 26);
            v92 = v91 + 1.0;
            v93 = v90 + 1.0;
            if ( v80 != -2LL )
            {
              v91 = fminf(v91, v87);
              v90 = fminf(v90, v86);
              v92 = fmaxf(v92, v88);
              v93 = fmaxf(v93, v89);
            }
            v94 = *((float *)v143 + 12 * v80 + 39);
            v95 = *((float *)v143 + 12 * v80 + 38);
            v96 = v95 + 1.0;
            v97 = v94 + 1.0;
            if ( v80 != -3LL )
            {
              v95 = fminf(v95, v91);
              v94 = fminf(v94, v90);
              v96 = fmaxf(v96, v92);
              v97 = fmaxf(v97, v93);
            }
            v98 = *((float *)v143 + 12 * v80 + 51);
            v99 = *((float *)v143 + 12 * v80 + 50);
            v100 = v99 + 1.0;
            v101 = v98 + 1.0;
            if ( v80 != -4LL )
            {
              v99 = fminf(v99, v95);
              v98 = fminf(v98, v94);
              v100 = fmaxf(v100, v96);
              v101 = fmaxf(v101, v97);
            }
            v102 = *((float *)v143 + 12 * v80 + 63);
            v103 = *((float *)v143 + 12 * v80 + 62);
            v104 = v103 + 1.0;
            v105 = v102 + 1.0;
            if ( v80 != -5LL )
            {
              v103 = fminf(v103, v99);
              v102 = fminf(v102, v98);
              v104 = fmaxf(v104, v100);
              v105 = fmaxf(v105, v101);
            }
            v77 = *((float *)v143 + 12 * v80 + 75);
            v76 = *((float *)v143 + 12 * v80 + 74);
            v78 = v76 + 1.0;
            v79 = v77 + 1.0;
            if ( v80 != -6LL )
            {
              v76 = fminf(v76, v103);
              v77 = fminf(v77, v102);
              v78 = fmaxf(v78, v104);
              v79 = fmaxf(v79, v105);
            }
            v80 += 7LL;
            if ( v80 >= v46 - 6 )
            {
              goto LABEL_127;
            }
            continue;
          }
        }
        if ( v64 >= *((_QWORD *)v44 + 9) )
        {
          break;
        }
        v66 = *(_QWORD *)(*((_QWORD *)v44 + 8) + 8 * v64);
        if ( v65 )
        {
          v67 = v65 + 1;
        }
        else
        {
          v67 = 0LL;
        }
        *v67 = *(_QWORD *)(v66 + 8);
        *((_DWORD *)v67 + 2) = *(_DWORD *)(v66 + 16);
        *((_DWORD *)v67 + 6) = *(_DWORD *)(v66 + 32);
        v68 = *(char **)(v66 + 24);
        if ( !v68 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xDBF,
            (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v63);
        }
        v69 = 0x7FFFFFFFLL;
        v70 = v68;
        do
        {
          v71 = v12;
          if ( !*(_WORD *)v70 )
          {
            break;
          }
          v70 += 2;
          --v69;
        }
        while ( v69 );
        v72 = 2 * ((v70 - v68) >> 1);
        v73 = v72 + 2;
        v74 = (char *)CoTaskMemAlloc(v72 + 2);
        v75 = v74;
        if ( v74 )
        {
          if ( v72 )
          {
            if ( v73 < v72 )
            {
              memset_0(v74, 0, v73);
              *(_DWORD *)_o__errno(v137) = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v74, v68, v72);
            }
          }
          *(_WORD *)&v75[v72] = 0;
        }
        v12 = v71;
        v119 = (char *)(v67 + 2);
        if ( v119 == &v157 )
        {
          if ( v75 )
          {
            CoTaskMemFree(v75);
          }
        }
        else
        {
          v120 = *(void **)v119;
          if ( *(_QWORD *)v119 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v120);
            SetLastError(LastError);
          }
          *(_QWORD *)v119 = v75;
        }
        if ( !*(_QWORD *)v119 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            33LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL);
          v47 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            79LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            162LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)0x8007000ELL);
          v44 = v151;
          goto LABEL_61;
        }
        v64 = v149 + 1;
        v65 = v150 + 6;
        v46 = v153;
        v44 = v151;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      v47 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
LABEL_61:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        193LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v47);
      v48 = v143;
      `eh vector destructor iterator'(
        (char *)v143,
        48LL,
        *((_QWORD *)v143 - 1),
        (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v48 - 1, (const struct std::nothrow_t *)(48LL * *(v48 - 1) + 8));
      v6 = v145;
LABEL_62:
      v43 = v158;
      v45 = v139;
LABEL_63:
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          103LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v47);
      }
      else
      {
        if ( v45 != 100 )
        {
          goto LABEL_76;
        }
        v49 = 0.0;
        v50 = 0.0;
        v51 = 0.0;
        v52 = 0.0;
        for ( m = 0LL; m < *((_QWORD *)v43 + 9); ++m )
        {
          v54 = *(_QWORD *)(*((_QWORD *)v43 + 8) + 8 * m);
          v55 = *(float *)(v54 + 8);
          v56 = *(float *)(v54 + 12);
          v57 = v55 + 1.0;
          v58 = v56 + 1.0;
          if ( m )
          {
            v55 = fminf(v55, v49);
            v56 = fminf(v56, v50);
            v57 = fmaxf(v57, v51);
            v58 = fmaxf(v58, v52);
          }
          v52 = v58;
          v51 = v57;
          v50 = v56;
          v49 = v55;
          v43 = v158;
        }
        if ( (float)*((int *)v44 + 6) < (float)(v51 - v49) || (float)*((int *)v44 + 7) < (float)(v52 - v50) )
        {
          goto LABEL_137;
        }
        if ( *((_DWORD *)v44 + 6) == *((_DWORD *)v158 + 6) && *((_DWORD *)v44 + 7) == *((_DWORD *)v158 + 7) )
        {
          v139 = 4;
          goto LABEL_76;
        }
        if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan((struct WorkspaceData *)((char *)v44 + 16), v51, v52) )
        {
LABEL_208:
          v139 = 3;
          goto LABEL_76;
        }
LABEL_209:
        v139 = 2;
LABEL_76:
        v47 = 0;
      }
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          430LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v47);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v20);
        return (unsigned int)v47;
      }
      if ( v139 == 2 )
      {
        ++v147;
      }
      v36 = v141;
      if ( (int)v139 <= v141 )
      {
        v36 = v139;
      }
      v141 = v36;
      v35 = v152 + 1;
      v10 = v146;
      v5 = v148;
    }
    v7 = v154;
LABEL_140:
    v111 = v155;
    v112 = *(_DWORD *)v155 == v36 && v36;
    v113 = v36 == 2 && *((_DWORD *)v6 + 4) == 2;
    if ( v112 && (unsigned int)(*((_DWORD *)v6 + 5) - 3) <= 1 )
    {
      v122 = v12 < *((_QWORD *)v6 + 3);
      v114 = v147;
    }
    else
    {
      if ( !v113 )
      {
        if ( v36 <= *(_DWORD *)v155 )
        {
          goto LABEL_150;
        }
        v114 = v147;
        goto LABEL_149;
      }
      v114 = v147;
      v123 = v147 < *((_QWORD *)v6 + 8);
      if ( v147 != *((_QWORD *)v6 + 8) )
      {
LABEL_173:
        if ( !v123 )
        {
LABEL_150:
          *v7 = *((_DWORD *)v6 + 4) != 0;
          if ( v20 )
          {
            v115 = GetProcessHeap();
            HeapFree(v115, 0, v20);
          }
          return 0LL;
        }
LABEL_149:
        *v111 = v36;
        *((_QWORD *)v6 + 4) = v5;
        *((_DWORD *)v6 + 4) = *v111;
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap(
          (__int64 *)v6 + 5,
          (__int64 *)&v161);
        *((_QWORD *)v6 + 6) = v10;
        *((_QWORD *)v6 + 3) = v12;
        *((_QWORD *)v6 + 8) = v114;
        v20 = v161;
        goto LABEL_150;
      }
      CountOutOfOrderMapEntries((const struct MatchingWorkspaceMapping *)v20, v10);
      v125 = CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)v6 + 5), *((_QWORD *)v6 + 6));
      v122 = v126 < v125;
      v36 = v141;
    }
    v123 = v122;
    goto LABEL_173;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    402LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)MonitorIndexMapForNewDesktop);
  CZeroInitNew::operator delete(v20);
  return v118;
}
