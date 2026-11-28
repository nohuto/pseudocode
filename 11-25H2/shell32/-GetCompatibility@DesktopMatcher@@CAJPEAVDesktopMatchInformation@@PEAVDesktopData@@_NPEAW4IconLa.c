/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x18002C840
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002C440 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x18002C1EC (-IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z.c)
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x18002C214 (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
 *     ?swap@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z @ 0x18002D830 (-swap@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18002D83C (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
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
  unsigned __int64 v18; // rdi
  char *v19; // rax
  void *v20; // r8
  char *v21; // rbx
  DesktopData *v22; // r15
  char v23; // r14
  unsigned __int64 v24; // rsi
  int i; // r12d
  unsigned __int64 v26; // rdi
  char *v27; // r13
  int Workspace; // eax
  struct WorkspaceData *v29; // rax
  bool v30; // cl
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
  unsigned __int64 v61; // rax
  unsigned __int64 *v62; // rax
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
  int v137; // [rsp+28h] [rbp-E0h]
  int v138; // [rsp+28h] [rbp-E0h]
  int v139; // [rsp+28h] [rbp-E0h]
  int v140; // [rsp+28h] [rbp-E0h]
  int v141; // [rsp+28h] [rbp-E0h]
  int v142; // [rsp+28h] [rbp-E0h]
  int v143; // [rsp+28h] [rbp-E0h]
  bool v144; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v145; // [rsp+3Ch] [rbp-CCh]
  bool v146; // [rsp+40h] [rbp-C8h]
  int v147; // [rsp+44h] [rbp-C4h]
  unsigned __int64 v148; // [rsp+48h] [rbp-C0h]
  void *v149; // [rsp+50h] [rbp-B8h]
  __int64 v150; // [rsp+58h] [rbp-B0h]
  struct DesktopMatchInformation *v151; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v152; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v153; // [rsp+70h] [rbp-98h]
  DesktopData *v154; // [rsp+78h] [rbp-90h]
  unsigned __int64 v155; // [rsp+80h] [rbp-88h]
  _QWORD *v156; // [rsp+88h] [rbp-80h]
  struct WorkspaceData *v157; // [rsp+90h] [rbp-78h]
  unsigned __int64 v158; // [rsp+98h] [rbp-70h]
  unsigned __int64 v159; // [rsp+A0h] [rbp-68h]
  bool *v160; // [rsp+A8h] [rbp-60h]
  enum IconLayoutCompatibility *v161; // [rsp+B0h] [rbp-58h]
  unsigned __int64 *v162; // [rsp+B8h] [rbp-50h]
  char v163; // [rsp+C0h] [rbp-48h] BYREF
  struct WorkspaceData *v164; // [rsp+C8h] [rbp-40h] BYREF
  struct WorkspaceData *v165; // [rsp+D0h] [rbp-38h] BYREF
  struct WorkspaceData *v166; // [rsp+D8h] [rbp-30h] BYREF
  char *v167; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v161 = a4;
  v5 = a2;
  v154 = a2;
  v6 = a1;
  v151 = a1;
  v7 = a5;
  v160 = a5;
  LODWORD(v150) = 0;
  *a5 = 0;
  v153 = 0LL;
  v8 = (struct DesktopData *)*((_QWORD *)a2 + 11);
  v9 = !v8 || v8 == a2;
  v10 = *((_QWORD *)a2 + 5);
  v152 = v10;
  v11 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 40LL);
  v12 = v10 - v11;
  if ( v10 <= v11 )
    v12 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 40LL) - v10;
  v148 = v12;
  if ( v9 )
  {
    v9 = 0;
    v14 = *((_DWORD *)v6 + 5);
    if ( !v14 )
    {
      if ( v12 )
        return 0LL;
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
            v9 = v10 > v11;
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
  v148 = v12;
  if ( !v9 )
    return 0LL;
LABEL_16:
  v147 = 100;
  v144 = 0;
  v18 = 24 * v10;
  if ( !is_mul_ok(v10, 0x18uLL) )
    v18 = -1LL;
  v19 = (char *)operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v19;
  if ( v19 )
    memset_0(v19, 0, v18);
  else
    v21 = 0LL;
  v167 = v21;
  if ( !v21 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x189,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL,
      v137);
    return 2147942414LL;
  }
  if ( *((_BYTE *)v6 + 56) )
  {
    v22 = (DesktopData *)*((_QWORD *)v6 + 1);
    if ( v10 > *((_QWORD *)v22 + 5) )
      goto LABEL_47;
    v23 = 1;
    v24 = 0LL;
    v144 = 0;
    for ( i = *((_BYTE *)v6 + 57) == 0; i <= 1; ++i )
    {
      v26 = 0LL;
      v27 = &v21[16 * v24 + 8 + 8 * v24];
      while ( v23 && v26 < *((_QWORD *)v22 + 5) )
      {
        v164 = 0LL;
        Workspace = DesktopData::GetWorkspace(v22, v26, &v164);
        v145 = Workspace;
        if ( Workspace < 0 )
        {
          v124 = 247LL;
LABEL_176:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v124,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
            (const char *)(unsigned int)Workspace,
            v137);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18D,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v145,
            v143);
          CZeroInitNew::operator delete(v21);
          return v145;
        }
        v29 = v164;
        v30 = *((_QWORD *)v164 + 9) || (*((_BYTE *)v164 + 40) & 1) != 0;
        if ( !i )
        {
          v30 = 0;
          v146 = 0;
          if ( (*((_BYTE *)v164 + 40) & 1) != 0 )
          {
            for ( j = 0LL; ; j = (char *)v149 + 1 )
            {
              v149 = j;
              if ( (unsigned __int64)j >= *((_QWORD *)v154 + 5) )
              {
                v29 = v164;
                v30 = v146;
                goto LABEL_31;
              }
              v166 = 0LL;
              Workspace = DesktopData::GetWorkspace(v154, (unsigned __int64)j, &v166);
              v145 = Workspace;
              if ( Workspace < 0 )
                break;
              if ( (*((_BYTE *)v166 + 40) & 1) != 0 )
              {
                v20 = v149;
                v30 = 1;
                v29 = v164;
                goto LABEL_32;
              }
            }
            v124 = 257LL;
            goto LABEL_176;
          }
        }
LABEL_31:
        v20 = (void *)v24;
LABEL_32:
        v31 = *((_BYTE *)v29 + 40) & 1;
        if ( v31 )
        {
          if ( v144 )
            v30 = 0;
          else
            v144 = 1;
        }
        if ( (*((_BYTE *)v151 + 57) || *((_QWORD *)v29 + 9) || !v31) && v30 )
        {
          v32 = 0LL;
          v33 = (void **)v21;
          while ( v32 < v24 )
          {
            if ( *v33 == v20 )
              goto LABEL_44;
            ++v32;
            v33 += 3;
          }
          if ( v24 >= v152 )
          {
            v23 = 0;
          }
          else
          {
            *((_DWORD *)v27 + 2) = 0;
            *(_QWORD *)v27 = v26;
            *((_QWORD *)v27 - 1) = v20;
            ++v24;
            v27 += 24;
          }
          ++v26;
        }
        else
        {
LABEL_44:
          ++v26;
        }
      }
    }
    v12 = v148;
    v6 = v151;
    v34 = v24 == v152;
    v10 = v152;
    if ( !v34 )
LABEL_47:
      v23 = 0;
    if ( !v23 )
    {
      CZeroInitNew::operator delete(v21);
      return 0LL;
    }
    v5 = v154;
    goto LABEL_50;
  }
  MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                   v5,
                                   v6,
                                   (struct MatchingWorkspaceMapping *)v21,
                                   v10,
                                   &v144);
  v118 = MonitorIndexMapForNewDesktop;
  if ( MonitorIndexMapForNewDesktop >= 0 )
  {
    if ( v144 )
    {
      v36 = 1;
      v147 = 1;
      goto LABEL_140;
    }
LABEL_50:
    v35 = 0LL;
    v36 = v147;
    while ( 1 )
    {
      v158 = v35;
      if ( v35 >= v10 )
        break;
      v37 = 0LL;
      v165 = 0LL;
      v38 = 3 * v35;
      v39 = DesktopData::GetWorkspace(v5, *(_QWORD *)&v21[24 * v35], &v165);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AA,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v39,
          v137);
        CZeroInitNew::operator delete(v21);
        return v40;
      }
      v166 = 0LL;
      v41 = DesktopData::GetWorkspace(*((DesktopData **)v6 + 1), *(_QWORD *)&v21[8 * v38 + 8], &v166);
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AC,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v41,
          v137);
        CZeroInitNew::operator delete(v21);
        return v42;
      }
      v43 = v166;
      v164 = v166;
      v44 = v165;
      v157 = v165;
      if ( v165 == v166 )
      {
        v145 = 0;
        goto LABEL_76;
      }
      if ( !*((_BYTE *)v6 + 56) )
      {
        v135 = 0.0;
        v134 = 0.0;
        v133 = 0.0;
        v132 = 0.0;
        for ( k = 0LL; k < *((_QWORD *)v165 + 9); ++k )
        {
          v127 = *(_QWORD *)(*((_QWORD *)v165 + 8) + 8 * k);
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
        if ( (float)*((int *)v164 + 6) < (float)(v133 - v135) || (float)*((int *)v164 + 7) < (float)(v132 - v134) )
        {
LABEL_137:
          v145 = 1;
          goto LABEL_76;
        }
        if ( *((_DWORD *)v164 + 6) == *((_DWORD *)v165 + 6) && *((_DWORD *)v164 + 7) == *((_DWORD *)v165 + 7) )
        {
          v145 = 4;
          goto LABEL_76;
        }
        if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan((struct WorkspaceData *)((char *)v164 + 16), v133, v132) )
          goto LABEL_208;
        goto LABEL_209;
      }
      v45 = 100;
      v145 = 100;
      v46 = *((_QWORD *)v165 + 9);
      v159 = v46;
      if ( !v46 )
      {
        v47 = 0;
        goto LABEL_63;
      }
      if ( *((_DWORD *)v165 + 6) <= *((_DWORD *)v166 + 6) && *((_DWORD *)v165 + 7) <= *((_DWORD *)v164 + 7) )
        goto LABEL_59;
      v60 = 48 * v46;
      if ( !is_mul_ok(v46, 0x30uLL) )
        v60 = -1LL;
      v122 = __CFADD__(v60, 8LL);
      v61 = v60 + 8;
      if ( v122 )
        v61 = -1LL;
      v62 = (unsigned __int64 *)operator new[](v61, (const struct std::nothrow_t *)&std::nothrow);
      v162 = v62;
      if ( v62 )
      {
        *v62 = v46;
        v37 = v62 + 1;
        v149 = v62 + 1;
        `eh vector constructor iterator'(
          v62 + 1,
          0x30uLL,
          v46,
          (void (*)(void *))IconGridItemWorker::IconGridItemWorker,
          (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      }
      else
      {
        v149 = 0LL;
      }
      LODWORD(v150) = v150 | 1;
      if ( !v37 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC0,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)0x8007000ELL,
          v137);
        v47 = -2147024882;
        goto LABEL_62;
      }
      v64 = 0LL;
      v65 = v37;
      while ( 1 )
      {
        v156 = v65;
        v155 = v64;
        if ( v64 >= v46 )
        {
          v76 = 0.0;
          v77 = 0.0;
          v78 = 0.0;
          v79 = 0.0;
          v80 = 0LL;
          v81 = v149;
          if ( v46 < 7 )
          {
LABEL_127:
            while ( v80 < v46 )
            {
              v106 = *((float *)v149 + 12 * v80 + 3);
              v107 = *((float *)v149 + 12 * v80 + 2);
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
            v110 = (float)((float)*((int *)v164 + 6) + *((float *)v164 + 8)) > (float)(v78 - v76)
                && (float)((float)*((int *)v164 + 7) + *((float *)v164 + 9)) > (float)(v79 - v77);
            v145 = v110 ? 0x64 : 0;
            `eh vector destructor iterator'(
              v149,
              0x30uLL,
              *((_QWORD *)v149 - 1),
              (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v81 - 1, (const struct std::nothrow_t *)(48LL * *(v81 - 1) + 8));
            v6 = v151;
LABEL_59:
            v47 = 0;
            goto LABEL_62;
          }
          while ( 2 )
          {
            v82 = *((float *)v149 + 12 * v80 + 3);
            v83 = *((float *)v149 + 12 * v80 + 2);
            v84 = v83 + 1.0;
            v85 = v82 + 1.0;
            if ( v80 )
            {
              v83 = fminf(v83, v76);
              v82 = fminf(v82, v77);
              v84 = fmaxf(v84, v78);
              v85 = fmaxf(v85, v79);
              v86 = *((float *)v149 + 12 * v80 + 15);
              v87 = *((float *)v149 + 12 * v80 + 14);
              v88 = v87 + 1.0;
              v89 = v86 + 1.0;
              if ( v80 != -1LL )
                goto LABEL_115;
            }
            else
            {
              v86 = *((float *)v149 + 15);
              v87 = *((float *)v149 + 14);
              v88 = v87 + 1.0;
              v89 = v86 + 1.0;
LABEL_115:
              v87 = fminf(v87, v83);
              v86 = fminf(v86, v82);
              v88 = fmaxf(v88, v84);
              v89 = fmaxf(v89, v85);
            }
            v90 = *((float *)v149 + 12 * v80 + 27);
            v91 = *((float *)v149 + 12 * v80 + 26);
            v92 = v91 + 1.0;
            v93 = v90 + 1.0;
            if ( v80 != -2LL )
            {
              v91 = fminf(v91, v87);
              v90 = fminf(v90, v86);
              v92 = fmaxf(v92, v88);
              v93 = fmaxf(v93, v89);
            }
            v94 = *((float *)v149 + 12 * v80 + 39);
            v95 = *((float *)v149 + 12 * v80 + 38);
            v96 = v95 + 1.0;
            v97 = v94 + 1.0;
            if ( v80 != -3LL )
            {
              v95 = fminf(v95, v91);
              v94 = fminf(v94, v90);
              v96 = fmaxf(v96, v92);
              v97 = fmaxf(v97, v93);
            }
            v98 = *((float *)v149 + 12 * v80 + 51);
            v99 = *((float *)v149 + 12 * v80 + 50);
            v100 = v99 + 1.0;
            v101 = v98 + 1.0;
            if ( v80 != -4LL )
            {
              v99 = fminf(v99, v95);
              v98 = fminf(v98, v94);
              v100 = fmaxf(v100, v96);
              v101 = fmaxf(v101, v97);
            }
            v102 = *((float *)v149 + 12 * v80 + 63);
            v103 = *((float *)v149 + 12 * v80 + 62);
            v104 = v103 + 1.0;
            v105 = v102 + 1.0;
            if ( v80 != -5LL )
            {
              v103 = fminf(v103, v99);
              v102 = fminf(v102, v98);
              v104 = fmaxf(v104, v100);
              v105 = fmaxf(v105, v101);
            }
            v77 = *((float *)v149 + 12 * v80 + 75);
            v76 = *((float *)v149 + 12 * v80 + 74);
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
              goto LABEL_127;
            continue;
          }
        }
        if ( v64 >= *((_QWORD *)v44 + 9) )
          break;
        v66 = *(_QWORD *)(*((_QWORD *)v44 + 8) + 8 * v64);
        if ( v65 )
          v67 = v65 + 1;
        else
          v67 = 0LL;
        *v67 = *(_QWORD *)(v66 + 8);
        *((_DWORD *)v67 + 2) = *(_DWORD *)(v66 + 16);
        *((_DWORD *)v67 + 6) = *(_DWORD *)(v66 + 32);
        v68 = *(char **)(v66 + 24);
        if ( !v68 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xDBF,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v63);
        v69 = 0x7FFFFFFFLL;
        v70 = v68;
        do
        {
          v71 = v12;
          if ( !*(_WORD *)v70 )
            break;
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
              *(_DWORD *)_o__errno() = 34;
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
        if ( v119 == &v163 )
        {
          if ( v75 )
            CoTaskMemFree(v75);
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
            (void *)0x21,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL,
            v137);
          v47 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL,
            v138);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA2,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)0x8007000ELL,
            v139);
          v44 = v157;
          goto LABEL_61;
        }
        v64 = v155 + 1;
        v65 = v156 + 6;
        v46 = v159;
        v44 = v157;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v137);
      v47 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v141);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL,
        v142);
LABEL_61:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v47,
        v140);
      v48 = v149;
      `eh vector destructor iterator'(
        v149,
        0x30uLL,
        *((_QWORD *)v149 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v48 - 1, (const struct std::nothrow_t *)(48LL * *(v48 - 1) + 8));
      v6 = v151;
LABEL_62:
      v43 = v164;
      v45 = v145;
LABEL_63:
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x67,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v47,
          v137);
      }
      else
      {
        if ( v45 != 100 )
          goto LABEL_76;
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
          v43 = v164;
        }
        if ( (float)*((int *)v44 + 6) < (float)(v51 - v49) || (float)*((int *)v44 + 7) < (float)(v52 - v50) )
          goto LABEL_137;
        if ( *((_DWORD *)v44 + 6) == *((_DWORD *)v164 + 6) && *((_DWORD *)v44 + 7) == *((_DWORD *)v164 + 7) )
        {
          v145 = 4;
          goto LABEL_76;
        }
        if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan((struct WorkspaceData *)((char *)v44 + 16), v51, v52) )
        {
LABEL_208:
          v145 = 3;
          goto LABEL_76;
        }
LABEL_209:
        v145 = 2;
LABEL_76:
        v47 = 0;
      }
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AE,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v47,
          v137);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v21);
        return (unsigned int)v47;
      }
      if ( v145 == 2 )
        ++v153;
      v36 = v147;
      if ( (int)v145 <= v147 )
        v36 = v145;
      v147 = v36;
      v35 = v158 + 1;
      v10 = v152;
      v5 = v154;
    }
    v7 = v160;
LABEL_140:
    v111 = v161;
    v112 = *(_DWORD *)v161 == v36 && v36;
    LOBYTE(v20) = (unsigned int)(*((_DWORD *)v6 + 5) - 3) <= 1;
    v113 = v36 == 2 && *((_DWORD *)v6 + 4) == 2;
    if ( v112 && (unsigned int)(*((_DWORD *)v6 + 5) - 3) <= 1 )
    {
      v122 = v12 < *((_QWORD *)v6 + 3);
      v114 = v153;
    }
    else
    {
      if ( !v113 )
      {
        if ( v36 <= *(_DWORD *)v161 )
          goto LABEL_150;
        v114 = v153;
        goto LABEL_149;
      }
      v114 = v153;
      v123 = v153 < *((_QWORD *)v6 + 8);
      if ( v153 != *((_QWORD *)v6 + 8) )
      {
LABEL_173:
        if ( !v123 )
        {
LABEL_150:
          *v7 = *((_DWORD *)v6 + 4) != 0;
          if ( v21 )
          {
            v115 = GetProcessHeap();
            HeapFree(v115, 0, v21);
          }
          return 0LL;
        }
LABEL_149:
        *v111 = v36;
        *((_QWORD *)v6 + 4) = v5;
        *((_DWORD *)v6 + 4) = *v111;
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap(
          (char *)v6 + 40,
          &v167,
          v20);
        *((_QWORD *)v6 + 6) = v10;
        *((_QWORD *)v6 + 3) = v12;
        *((_QWORD *)v6 + 8) = v114;
        v21 = v167;
        goto LABEL_150;
      }
      CountOutOfOrderMapEntries((const struct MatchingWorkspaceMapping *)v21, v10);
      v125 = CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)v6 + 5), *((_QWORD *)v6 + 6));
      v122 = v126 < v125;
      v36 = v147;
    }
    v123 = v122;
    goto LABEL_173;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x192,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)MonitorIndexMapForNewDesktop,
    v137);
  CZeroInitNew::operator delete(v21);
  return v118;
}
