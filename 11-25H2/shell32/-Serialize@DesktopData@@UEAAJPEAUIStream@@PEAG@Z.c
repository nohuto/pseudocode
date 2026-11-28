/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800382D0
 * Callers:
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180117154 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180036800 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180037670 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x18003A1B4 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18003A1D0 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18003A38C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18003A95C (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18003A9EC (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18003AA1C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18003AAE4 (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800B8290 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1801172BC (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r12
  DesktopData *v5; // r13
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  int v8; // eax
  __int64 v9; // r8
  int v10; // ebx
  char v11; // bl
  unsigned __int64 v12; // rsi
  char v13; // r14
  unsigned __int64 v14; // r15
  __int64 v15; // rax
  int Workspace; // eax
  unsigned int v17; // edi
  unsigned __int64 v18; // rbx
  _DWORD *v19; // rax
  _DWORD *v20; // r13
  int WorkspaceUtilizationInfo; // eax
  unsigned int v22; // ebx
  unsigned __int64 v23; // r14
  _DWORD *v24; // rsi
  unsigned __int64 i; // rdi
  int v26; // eax
  __int64 v27; // rcx
  __int64 v29; // r8
  unsigned int v30; // ebx
  __int64 v31; // rdx
  void *v32; // rax
  const char *v33; // r9
  unsigned __int64 j; // rbx
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  char *v37; // rdx
  _DWORD *v38; // r8
  __int64 v39; // r15
  WorkspaceData *v40; // rax
  WorkspaceData *v41; // rdi
  LPVOID v42; // rax
  __int64 v43; // rcx
  __m128i v44; // xmm6
  unsigned int v45; // esi
  const unsigned __int16 *v46; // r14
  unsigned __int16 *v47; // rbx
  int v48; // eax
  __int64 v49; // rcx
  WorkspaceData *v50; // rax
  __int64 v51; // rcx
  WorkspaceData *v52; // rax
  __int64 v53; // r8
  unsigned __int16 *v54; // r15
  unsigned __int16 *v55; // rax
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // r8
  int v59; // esi
  __int64 v60; // rcx
  unsigned __int16 *v61; // rax
  int v62; // eax
  __int64 v63; // r8
  _QWORD *v64; // rcx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rbx
  _QWORD *v67; // r8
  HANDLE v68; // rax
  __int64 *v69; // r14
  int v70; // eax
  int v71; // ebx
  __int64 v72; // rcx
  unsigned __int16 *v73; // rax
  int v74; // eax
  __int64 v75; // r8
  __int64 v76; // rcx
  unsigned __int16 *v77; // rax
  int v78; // eax
  __int64 v79; // r8
  __int64 v80; // rdx
  unsigned __int64 v81; // r9
  __int64 v82; // rdx
  unsigned __int64 v83; // r9
  unsigned __int16 *v84; // rax
  __int64 v85; // rcx
  __int64 v86; // r8
  int v87; // eax
  unsigned __int16 *v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rax
  signed __int64 v91; // r8
  unsigned __int16 v92; // r9
  unsigned __int16 *v93; // rax
  char *v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rax
  char *v97; // r8
  __int16 v98; // r9
  char *v99; // rax
  unsigned __int16 *v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rax
  char *v103; // r8
  unsigned __int16 v104; // r9
  unsigned __int16 *v105; // rax
  unsigned __int16 *v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rax
  char *v109; // r8
  unsigned __int16 v110; // r9
  unsigned __int16 *v111; // rax
  _QWORD *v112; // rcx
  unsigned __int64 v113; // rax
  unsigned __int64 v114; // rbx
  _QWORD *v115; // r8
  HANDLE ProcessHeap; // rax
  unsigned __int64 v117; // rax
  unsigned __int64 v118; // rbx
  _QWORD *v119; // r8
  char *v120; // rax
  __int64 v121; // rcx
  int v122; // eax
  __int64 v123; // rax
  int v124; // eax
  char *v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // rax
  signed __int64 v128; // r8
  __int16 v129; // r9
  char *v130; // rax
  unsigned __int64 v131; // rdi
  void *v132; // rsi
  void *v133; // rax
  const char *v134; // r9
  unsigned __int64 v135; // rbx
  _QWORD *v136; // rax
  _QWORD *v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rcx
  unsigned __int64 v142; // r13
  _WORD *v143; // rax
  _WORD *v144; // rdi
  char *k; // r12
  __int64 v146; // rcx
  __m128i v147; // xmm6
  unsigned int v148; // r14d
  const unsigned __int16 *v149; // r15
  unsigned __int16 *v150; // rbx
  int v151; // eax
  unsigned __int64 v152; // rcx
  _WORD *v153; // rax
  unsigned __int64 v154; // rax
  unsigned __int64 v155; // rdx
  unsigned __int64 v156; // rbx
  _QWORD *v157; // rcx
  int v158; // eax
  int v159; // ebx
  const wchar_t *v160; // rcx
  int v161; // eax
  int v162; // eax
  int v163; // eax
  int v164; // ebx
  unsigned __int16 *v165; // rax
  __int64 v166; // rcx
  __int64 v167; // r8
  int v168; // eax
  __int64 v169; // rcx
  unsigned __int16 *v170; // rax
  int v171; // eax
  __int64 v172; // r8
  __int64 v173; // rdx
  unsigned __int64 v174; // r9
  __int64 v175; // rdx
  unsigned __int64 v176; // rcx
  _WORD *v177; // rax
  unsigned __int64 v178; // rax
  __int64 v179; // rax
  int v180; // eax
  char *v181; // rax
  int v182; // eax
  __int64 v183; // r8
  __int64 v184; // rdx
  unsigned __int64 v185; // r9
  char *v186; // rcx
  __int64 v187; // rdx
  __int64 v188; // rax
  char *v189; // r8
  __int16 v190; // r9
  char *v191; // rax
  char *v192; // rcx
  __int64 v193; // rdx
  __int64 v194; // rax
  char *v195; // r8
  __int16 v196; // r9
  char *v197; // rax
  unsigned __int64 n; // rdi
  int v199; // eax
  __int64 v200; // rcx
  unsigned __int16 *v201; // rax
  __int64 v202; // r8
  int v203; // eax
  __int64 v204; // rcx
  unsigned __int16 *v205; // rax
  __int64 v206; // rax
  int v207; // eax
  char *v208; // rcx
  __int64 v209; // rdx
  __int64 v210; // rax
  char *v211; // r8
  __int16 v212; // r9
  char *v213; // rax
  char *v214; // rcx
  __int64 v215; // rdx
  __int64 v216; // rax
  char *v217; // r8
  __int16 v218; // r9
  char *v219; // rax
  char *v220; // rcx
  __int64 v221; // rdx
  __int64 v222; // rax
  signed __int64 v223; // r8
  __int16 v224; // r9
  char *v225; // rax
  unsigned __int64 m; // rdi
  WorkspaceData *v227; // rcx
  __int64 (__fastcall *v228)(WorkspaceData *, struct IStream *, unsigned __int16 *); // rax
  int v229; // eax
  DesktopData *v230; // rax
  int DataForTracelog; // eax
  unsigned __int64 v232; // rdx
  unsigned __int8 v233; // cl
  unsigned int v234; // ebx
  __int64 v235; // rcx
  DesktopIconLayoutTelemetry *v236; // rcx
  __int64 v237; // rcx
  unsigned __int16 *v238; // rax
  int v239; // edx
  __int64 v240; // rax
  char *v241; // rcx
  __int64 v242; // rsi
  __int64 v243; // r8
  signed __int64 v244; // rax
  __int16 v245; // dx
  char *v246; // rax
  char *v247; // rcx
  unsigned __int64 v248; // rdx
  __int64 v249; // r8
  signed __int64 v250; // r9
  __int16 v251; // ax
  char *v252; // rcx
  __int64 v253; // rdx
  __int64 v254; // r8
  signed __int64 v255; // r9
  __int16 v256; // ax
  char *v257; // rcx
  unsigned __int64 v258; // rdx
  __int64 v259; // r8
  signed __int64 v260; // r9
  __int16 v261; // ax
  char *v262; // rax
  char *v263; // rdx
  __int64 v264; // rcx
  __int64 v265; // r9
  char *v266; // r8
  __int16 v267; // ax
  char *v268; // rax
  int ShouldSerialize; // eax
  __int64 v270; // rcx
  unsigned __int16 *v271; // rax
  __int64 v272; // r8
  int v273; // eax
  char *v274; // rcx
  __int64 v275; // rdx
  __int64 v276; // rax
  signed __int64 v277; // r8
  __int16 v278; // r9
  char *v279; // rax
  __int64 v280; // r8
  int v281; // eax
  char *v282; // rcx
  __int64 v283; // rdx
  __int64 v284; // rax
  signed __int64 v285; // r8
  __int16 v286; // r9
  char *v287; // rax
  bool *v288; // [rsp+20h] [rbp-E0h]
  bool *v289; // [rsp+28h] [rbp-D8h]
  bool v290; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v291; // [rsp+38h] [rbp-C8h] BYREF
  DesktopData *v292; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v293; // [rsp+48h] [rbp-B8h]
  WorkspaceData *v294; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v295; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v297; // [rsp+70h] [rbp-90h]
  __int128 v298; // [rsp+78h] [rbp-88h]
  __int64 v299; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v300; // [rsp+90h] [rbp-70h] BYREF
  struct IStream *v301; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v302[256]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v303[256]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  v3 = 0LL;
  v300 = a3;
  v301 = a2;
  v292 = this;
  v5 = this;
  if ( a3 )
  {
    v6 = 64000LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = -2147024809;
    v9 = 64000 - v6;
    if ( v6 )
      v8 = 0;
    else
      v9 = 0LL;
    if ( v6 )
    {
      v100 = &a3[v9];
      v101 = 64000 - v9;
      if ( v9 != 64000 )
      {
        v102 = 2147483646LL;
        v103 = (char *)((char *)L"  Desktop Serialize Begin\r\n" - (char *)v100);
        do
        {
          if ( !v102 )
            break;
          v104 = *(unsigned __int16 *)((char *)v100 + (_QWORD)v103);
          if ( !v104 )
            break;
          *v100 = v104;
          --v102;
          ++v100;
          --v101;
        }
        while ( v101 );
      }
      v105 = v100 - 1;
      if ( v101 )
        v105 = v100;
      *v105 = 0;
      v8 = -2147024774;
      if ( v101 )
        v8 = 0;
    }
    v10 = 0;
    if ( v8 != -2147024774 )
      v10 = v8;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
  }
  v11 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  while ( v12 < *((_QWORD *)v5 + 5) )
  {
    v15 = *((_QWORD *)v5 + 4);
    v294 = 0LL;
    v294 = *(WorkspaceData **)(v15 + 8 * v12);
    Workspace = DesktopData::GetWorkspace(v5, v12, &v294);
    v17 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v17);
      return v17;
    }
    if ( *((_QWORD *)v294 + 9) )
    {
LABEL_18:
      ++v14;
      if ( v13 )
        v11 = 1;
      ++v12;
    }
    else
    {
      if ( (*((_BYTE *)v294 + 40) & 1) != 0 )
      {
        v11 = 1;
        goto LABEL_18;
      }
      v13 = 1;
      ++v12;
    }
  }
  if ( !v11 )
  {
    v54 = v300;
    goto LABEL_107;
  }
  if ( v300 )
  {
    v84 = v300;
    v85 = 64000LL;
    do
    {
      if ( !*v84 )
        break;
      ++v84;
      --v85;
    }
    while ( v85 );
    v86 = 64000 - v85;
    v87 = -2147024809;
    if ( v85 )
      v87 = 0;
    else
      v86 = 0LL;
    if ( v85 )
    {
      v106 = &v300[v86];
      v107 = 64000 - v86;
      if ( v86 != 64000 )
      {
        v108 = 2147483646LL;
        v109 = (char *)((char *)L"    Has Holes, compressed key =" - (char *)v106);
        do
        {
          if ( !v108 )
            break;
          v110 = *(unsigned __int16 *)((char *)v106 + (_QWORD)v109);
          if ( !v110 )
            break;
          *v106 = v110;
          --v108;
          ++v106;
          --v107;
        }
        while ( v107 );
      }
      v111 = v106 - 1;
      if ( v107 )
        v111 = v106;
      *v111 = 0;
      v87 = -2147024774;
      if ( v107 )
        v87 = 0;
    }
    v30 = 0;
    if ( v87 != -2147024774 )
      v30 = v87;
    if ( (v30 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v30);
      return v30;
    }
  }
  v18 = 20 * v14;
  if ( !is_mul_ok(v14, 0x14uLL) )
    v18 = -1LL;
  v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v19;
  if ( !v19 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  memset_0(v19, 0, v18);
  v294 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               v292,
                               0LL,
                               0LL,
                               (unsigned __int64 *)&v294,
                               0LL,
                               v289);
  v22 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    goto LABEL_36;
  }
  if ( v294 != (WorkspaceData *)v14 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F6,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    v22 = -2147024809;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v22);
    CZeroInitNew::operator delete(v20);
    return v22;
  }
  v23 = 0LL;
  v24 = v20 + 4;
  for ( i = 0LL; i < *((_QWORD *)v292 + 5); ++i )
  {
    v294 = 0LL;
    v26 = DesktopData::GetWorkspace(v292, i, &v294);
    v22 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FB,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_36;
    }
    if ( !WorkspaceData::IsIgnorable(v294) )
    {
      if ( v23 >= v14 )
      {
        v22 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FE,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x8000000BLL);
        goto LABEL_36;
      }
      ++v23;
      *((_QWORD *)v24 - 2) = *(_QWORD *)(v27 + 24);
      *((_QWORD *)v24 - 1) = *(_QWORD *)(v27 + 32);
      *v24 = *(_DWORD *)(v27 + 40);
      v24 += 5;
    }
  }
  pv[1] = 0LL;
  v297 = 0LL;
  v32 = CoTaskMemAlloc(8 * v14);
  pv[0] = v32;
  if ( !v32 )
  {
    v30 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
    v31 = 33LL;
    goto LABEL_42;
  }
  memset_0(v32, 0, 8 * v14);
  pv[1] = (LPVOID)v14;
  v297 = v14;
  for ( j = 0LL; j < v14; ++j )
  {
    v35 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v36 = v35;
    if ( v35 )
    {
      *v35 = &GridWorkspaceWorker::`vftable';
      v35[4] = L"%02d:(%03dx%03d)";
      v291 = 0LL;
      v35[2] = 0LL;
    }
    else
    {
      v36 = 0LL;
    }
    *((_QWORD *)pv[0] + j) = v36;
    if ( !*((_QWORD *)pv[0] + j) )
    {
      v30 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL);
      SimpleList<GridWorkspaceWorker>::Clear(pv);
      v31 = 33LL;
      goto LABEL_42;
    }
  }
  v37 = 0LL;
  v38 = v20 + 4;
  while ( 2 )
  {
    if ( (unsigned __int64)v37 >= v14 )
    {
      v39 = 13 * (__int64)pv[1];
      if ( 13 * (__int64)pv[1] == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v33);
      v40 = (WorkspaceData *)CoTaskMemAlloc(26 * (__int64)pv[1] + 2);
      v41 = v40;
      if ( v40 )
      {
        *(_WORD *)v40 = 0;
        *((_WORD *)v40 + v39) = 0;
        v294 = v40;
        v42 = pv[1];
        if ( pv[1] )
        {
          while ( v3 < (unsigned __int64)v42 )
          {
            if ( v3 )
            {
              if ( (unsigned __int64)(v39 - 1) > 0x7FFFFFFE )
                goto LABEL_75;
              v51 = v39;
              v52 = v41;
              do
              {
                if ( !*(_WORD *)v52 )
                  break;
                v52 = (WorkspaceData *)((char *)v52 + 2);
                --v51;
              }
              while ( v51 );
              v53 = v51 ? v39 - v51 : 0LL;
              if ( !v51 )
                goto LABEL_75;
              v263 = (char *)v41 + 2 * v53;
              v264 = v39 - v53;
              if ( v39 != v53 )
              {
                v265 = 2147483646LL;
                v266 = (char *)((char *)L"|" - v263);
                do
                {
                  if ( !v265 )
                    break;
                  v267 = *(_WORD *)&v266[(_QWORD)v263];
                  if ( !v267 )
                    break;
                  *(_WORD *)v263 = v267;
                  --v265;
                  v263 += 2;
                  --v264;
                }
                while ( v264 );
              }
              v268 = v263 - 2;
              if ( v264 )
                v268 = v263;
              *(_WORD *)v268 = 0;
              if ( !v264 )
              {
LABEL_75:
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  &v294,
                  0LL);
                v41 = v294;
                break;
              }
              v42 = pv[1];
            }
            if ( v3 >= (unsigned __int64)v42 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x52,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
            }
            else
            {
              v43 = *((_QWORD *)pv[0] + v3);
              v44 = *(__m128i *)(v43 + 8);
              v45 = *(_DWORD *)(v43 + 24);
              v46 = *(const unsigned __int16 **)(v43 + 32);
              v295 = (unsigned __int16 *)CoTaskMemAlloc(0x1CuLL);
              v47 = v295;
              if ( !v295 )
                goto LABEL_75;
              *v295 = 0;
              LODWORD(v289) = _mm_cvtsi128_si32(_mm_srli_si128(v44, 4));
              v47[13] = 0;
              LODWORD(v288) = _mm_cvtsi128_si32(v44);
              v48 = StringCchPrintfW(v47, 13LL, v46, v45, v288, v289);
              if ( v48 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x4B,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                  (const char *)(unsigned int)v48);
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  &v295,
                  0LL);
                v47 = v295;
              }
              if ( !v47 )
                goto LABEL_75;
              if ( (unsigned __int64)(v39 - 1) > 0x7FFFFFFE )
                goto LABEL_40;
              v49 = v39;
              v50 = v41;
              do
              {
                if ( !*(_WORD *)v50 )
                  break;
                v50 = (WorkspaceData *)((char *)v50 + 2);
                --v49;
              }
              while ( v49 );
              v29 = v49 ? v39 - v49 : 0LL;
              if ( !v49 )
                goto LABEL_40;
              v252 = (char *)v41 + 2 * v29;
              v253 = v39 - v29;
              if ( v39 != v29 )
              {
                v254 = 2147483646LL;
                v255 = (char *)v47 - v252;
                do
                {
                  if ( !v254 )
                    break;
                  v256 = *(_WORD *)&v252[v255];
                  if ( !v256 )
                    break;
                  *(_WORD *)v252 = v256;
                  --v254;
                  v252 += 2;
                  --v253;
                }
                while ( v253 );
              }
              v120 = v252 - 2;
              if ( v253 )
                v120 = v252;
              *(_WORD *)v120 = 0;
              if ( !v253 )
              {
LABEL_40:
                wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v41);
                CoTaskMemFree(v47);
                goto LABEL_41;
              }
              CoTaskMemFree(v47);
            }
            v42 = pv[1];
            ++v3;
          }
          v3 = 0LL;
        }
      }
      if ( !v41 )
      {
LABEL_41:
        v30 = -2147024809;
        v31 = 43LL;
        goto LABEL_42;
      }
      v54 = v300;
      if ( v300 )
      {
        v55 = v300;
        v56 = 64000LL;
        do
        {
          if ( !*v55 )
            break;
          ++v55;
          --v56;
        }
        while ( v56 );
        v57 = -2147024809;
        v58 = 64000 - v56;
        if ( v56 )
          v57 = 0;
        else
          v58 = 0LL;
        if ( v56 )
        {
          v88 = &v300[v58];
          v89 = 64000 - v58;
          if ( v58 != 64000 )
          {
            v90 = 2147483646LL;
            v91 = v41 - (WorkspaceData *)v88;
            do
            {
              if ( !v90 )
                break;
              v92 = *(unsigned __int16 *)((char *)v88 + v91);
              if ( !v92 )
                break;
              *v88 = v92;
              --v90;
              ++v88;
              --v89;
            }
            while ( v89 );
          }
          v93 = v88 - 1;
          if ( v89 )
            v93 = v88;
          *v93 = 0;
          v57 = -2147024774;
          if ( v89 )
            v57 = 0;
        }
        v59 = 0;
        if ( v57 != -2147024774 )
          v59 = v57;
        LODWORD(v295) = v59;
        if ( v59 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x30,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v59);
          CoTaskMemFree(v41);
          v112 = pv[0];
          if ( pv[0] )
          {
            v117 = v297;
            v118 = 0LL;
            if ( v297 )
            {
              do
              {
                v119 = (_QWORD *)v112[v118];
                if ( v119 )
                {
                  *v119 = &GridWorkspaceWorker::`vftable';
                  operator delete(v119, (const struct std::nothrow_t *)0x28);
                  v117 = v297;
                  v112 = pv[0];
                }
                ++v118;
              }
              while ( v118 < v117 );
LABEL_199:
              v59 = (int)v295;
            }
LABEL_200:
            CoTaskMemFree(v112);
            pv[0] = 0LL;
            pv[1] = 0LL;
            v297 = 0LL;
          }
        }
        else
        {
          v60 = 64000LL;
          v61 = v54;
          do
          {
            if ( !*v61 )
              break;
            ++v61;
            --v60;
          }
          while ( v60 );
          v62 = -2147024809;
          v63 = 64000 - v60;
          if ( v60 )
            v62 = 0;
          else
            v63 = 0LL;
          if ( v60 )
          {
            v94 = (char *)&v54[v63];
            v95 = 64000 - v63;
            if ( v63 != 64000 )
            {
              v96 = 2147483646LL;
              v97 = (char *)((char *)L"\r\n" - v94);
              do
              {
                if ( !v96 )
                  break;
                v98 = *(_WORD *)&v97[(_QWORD)v94];
                if ( !v98 )
                  break;
                *(_WORD *)v94 = v98;
                --v96;
                v94 += 2;
                --v95;
              }
              while ( v95 );
            }
            v99 = v94 - 2;
            if ( v95 )
              v99 = v94;
            *(_WORD *)v99 = 0;
            v62 = -2147024774;
            if ( v95 )
              v62 = 0;
          }
          v59 = 0;
          if ( v62 != -2147024774 )
            v59 = v62;
          LODWORD(v295) = v59;
          if ( v59 >= 0 )
            goto LABEL_99;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x32,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v59);
          CoTaskMemFree(v41);
          v112 = pv[0];
          if ( pv[0] )
          {
            v113 = v297;
            v114 = 0LL;
            if ( v297 )
            {
              do
              {
                v115 = (_QWORD *)v112[v114];
                if ( v115 )
                {
                  *v115 = &GridWorkspaceWorker::`vftable';
                  operator delete(v115, (const struct std::nothrow_t *)0x28);
                  v113 = v297;
                  v112 = pv[0];
                }
                ++v114;
              }
              while ( v114 < v113 );
              goto LABEL_199;
            }
            goto LABEL_200;
          }
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v20);
        return (unsigned int)v59;
      }
LABEL_99:
      CoTaskMemFree(v41);
      v64 = pv[0];
      if ( pv[0] )
      {
        v65 = v297;
        v66 = 0LL;
        if ( v297 )
        {
          do
          {
            v67 = (_QWORD *)v64[v66];
            if ( v67 )
            {
              *v67 = &GridWorkspaceWorker::`vftable';
              operator delete(v67, (const struct std::nothrow_t *)0x28);
              v65 = v297;
              v64 = pv[0];
            }
            ++v66;
          }
          while ( v66 < v65 );
          v54 = v300;
        }
        CoTaskMemFree(v64);
        pv[0] = 0LL;
        pv[1] = 0LL;
        v297 = 0LL;
      }
      v68 = GetProcessHeap();
      HeapFree(v68, 0, v20);
      v5 = v292;
LABEL_107:
      v69 = (__int64 *)v301;
      if ( v301 )
      {
LABEL_108:
        LODWORD(v295) = 65538;
        if ( !v69
          || (v123 = *v69,
              LODWORD(v294) = 0,
              v124 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 **, __int64, WorkspaceData **))(v123 + 32))(
                       v69,
                       &v295,
                       4LL,
                       &v294),
              v71 = v124,
              v124 >= 0) )
        {
          if ( v54 )
          {
LABEL_110:
            v70 = StringCchPrintfW(v302, 256LL, L"    Version: %08X");
            v71 = v70;
            if ( v70 != -2147024774 && v70 < 0 )
            {
              v81 = (unsigned int)v70;
              v80 = 47LL;
              goto LABEL_133;
            }
            v72 = 64000LL;
            v73 = v54;
            do
            {
              if ( !*v73 )
                break;
              ++v73;
              --v72;
            }
            while ( v72 );
            v74 = -2147024809;
            v75 = 64000 - v72;
            if ( v72 )
              v74 = 0;
            else
              v75 = 0LL;
            if ( v72 )
            {
              v220 = (char *)&v54[v75];
              v221 = 64000 - v75;
              if ( v75 != 64000 )
              {
                v222 = 2147483646LL;
                v223 = (char *)v302 - v220;
                do
                {
                  if ( !v222 )
                    break;
                  v224 = *(_WORD *)&v220[v223];
                  if ( !v224 )
                    break;
                  *(_WORD *)v220 = v224;
                  --v222;
                  v220 += 2;
                  --v221;
                }
                while ( v221 );
              }
              v225 = v220 - 2;
              if ( v221 )
                v225 = v220;
              *(_WORD *)v225 = 0;
              v74 = -2147024774;
              if ( v221 )
                v74 = 0;
            }
            v71 = 0;
            if ( v74 != -2147024774 )
              v71 = v74;
            if ( v71 < 0 )
            {
              v80 = 49LL;
              goto LABEL_132;
            }
            v76 = 64000LL;
            v77 = v54;
            do
            {
              if ( !*v77 )
                break;
              ++v77;
              --v76;
            }
            while ( v76 );
            v78 = -2147024809;
            v79 = 64000 - v76;
            if ( v76 )
              v78 = 0;
            else
              v79 = 0LL;
            if ( v76 )
            {
              v125 = (char *)&v54[v79];
              v126 = 64000 - v79;
              if ( v79 != 64000 )
              {
                v127 = 2147483646LL;
                v128 = (char *)L"\r\n" - v125;
                do
                {
                  if ( !v127 )
                    break;
                  v129 = *(_WORD *)&v125[v128];
                  if ( !v129 )
                    break;
                  *(_WORD *)v125 = v129;
                  --v127;
                  v125 += 2;
                  --v126;
                }
                while ( v126 );
              }
              v130 = v125 - 2;
              if ( v126 )
                v130 = v125;
              *(_WORD *)v130 = 0;
              v78 = -2147024774;
              if ( v126 )
                v78 = 0;
            }
            v71 = 0;
            if ( v78 != -2147024774 )
              v71 = v78;
            if ( v71 < 0 )
            {
              v80 = 50LL;
LABEL_132:
              v81 = (unsigned int)v71;
              goto LABEL_133;
            }
          }
          v131 = *((_QWORD *)v5 + 5);
          v132 = 0LL;
          v293 = v131;
          v297 = 0LL;
          v133 = CoTaskMemAlloc(8 * v131);
          pv[0] = v133;
          if ( v133 )
          {
            memset_0(v133, 0, 8 * v131);
            pv[1] = (LPVOID)v131;
            v135 = 0LL;
            v297 = v131;
            while ( v135 < v131 )
            {
              v136 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
              v137 = v136;
              if ( v136 )
              {
                *v136 = &GridWorkspaceWorker::`vftable';
                v136[4] = L"%02d:(%03dx%03d)";
                v291 = 0LL;
                v136[2] = 0LL;
              }
              else
              {
                v137 = 0LL;
              }
              *((_QWORD *)pv[0] + v135) = v137;
              if ( !*((_QWORD *)pv[0] + v135) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x48,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                  (const char *)0x8007000ELL);
                SimpleList<GridWorkspaceWorker>::Clear(pv);
                goto LABEL_271;
              }
              ++v135;
            }
            v294 = 0LL;
            if ( v131 )
            {
              do
              {
                if ( (LPVOID)v3 >= pv[1] || (v138 = *((_QWORD *)pv[0] + v3), v3 >= *((_QWORD *)v5 + 5)) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x52,
                    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x17,
                    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL);
                }
                else
                {
                  v139 = *(_QWORD *)(*((_QWORD *)v5 + 4) + 8 * v3);
                  v140 = v139 + 16;
                  v141 = v139 + 24;
                  if ( !v140 )
                    v141 = 0LL;
                  *(_QWORD *)(v138 + 8) = *(_QWORD *)v141;
                  *(_QWORD *)(v138 + 16) = *(_QWORD *)(v141 + 8);
                  *(_DWORD *)(v138 + 24) = *(_DWORD *)(v141 + 16);
                  if ( v3 == v131 - 1 )
                  {
                    v142 = 13 * (__int64)pv[1];
                    if ( 13 * (__int64)pv[1] == -1 )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0xDBF,
                        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                        v134);
                    v143 = CoTaskMemAlloc(26 * (__int64)pv[1] + 2);
                    v144 = v143;
                    if ( v143 )
                    {
                      *v143 = 0;
                      v143[v142] = 0;
                      v291 = v143;
                      if ( pv[1] )
                      {
                        for ( k = 0LL; k < pv[1]; ++k )
                        {
                          if ( k )
                          {
                            if ( !v142 || v142 > 0x7FFFFFFF )
                              goto LABEL_323;
                            v176 = v142;
                            v177 = v144;
                            do
                            {
                              if ( !*v177 )
                                break;
                              ++v177;
                              --v176;
                            }
                            while ( v176 );
                            v178 = v176 ? v142 - v176 : 0LL;
                            if ( !v176 )
                              goto LABEL_323;
                            v257 = (char *)&v144[v178];
                            v258 = v142 - v178;
                            if ( v142 != v178 )
                            {
                              v259 = 2147483646LL;
                              v260 = (char *)L"|" - v257;
                              do
                              {
                                if ( !v259 )
                                  break;
                                v261 = *(_WORD *)&v257[v260];
                                if ( !v261 )
                                  break;
                                *(_WORD *)v257 = v261;
                                --v259;
                                v257 += 2;
                                --v258;
                              }
                              while ( v258 );
                            }
                            v262 = v257 - 2;
                            if ( v258 )
                              v262 = v257;
                            *(_WORD *)v262 = 0;
                            if ( !v258 )
                            {
LABEL_323:
                              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                                &v291,
                                0LL);
                              v144 = v291;
                              break;
                            }
                          }
                          if ( k >= pv[1] )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x52,
                              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                              (const char *)0x80070057LL);
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x17,
                              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                              (const char *)0x80070057LL);
                          }
                          else
                          {
                            v146 = *((_QWORD *)pv[0] + (_QWORD)k);
                            v147 = *(__m128i *)(v146 + 8);
                            v148 = *(_DWORD *)(v146 + 24);
                            v149 = *(const unsigned __int16 **)(v146 + 32);
                            v295 = (unsigned __int16 *)CoTaskMemAlloc(0x1CuLL);
                            v150 = v295;
                            if ( !v295 )
                              goto LABEL_323;
                            *v295 = 0;
                            LODWORD(v289) = _mm_cvtsi128_si32(_mm_srli_si128(v147, 4));
                            v150[13] = 0;
                            LODWORD(v288) = _mm_cvtsi128_si32(v147);
                            v151 = StringCchPrintfW(v150, 13LL, v149, v148, v288, v289);
                            if ( v151 < 0 )
                            {
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x4B,
                                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                                (const char *)(unsigned int)v151);
                              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                                &v295,
                                0LL);
                              v150 = v295;
                            }
                            if ( !v150 )
                              goto LABEL_323;
                            if ( v142 - 1 > 0x7FFFFFFE )
                              goto LABEL_263;
                            v152 = v142;
                            v153 = v144;
                            do
                            {
                              if ( !*v153 )
                                break;
                              ++v153;
                              --v152;
                            }
                            while ( v152 );
                            v154 = v152 ? v142 - v152 : 0LL;
                            if ( !v152 )
                              goto LABEL_263;
                            v247 = (char *)&v144[v154];
                            v248 = v142 - v154;
                            if ( v142 != v154 )
                            {
                              v249 = 2147483646LL;
                              v250 = (char *)v150 - v247;
                              do
                              {
                                if ( !v249 )
                                  break;
                                v251 = *(_WORD *)&v247[v250];
                                if ( !v251 )
                                  break;
                                *(_WORD *)v247 = v251;
                                --v249;
                                v247 += 2;
                                --v248;
                              }
                              while ( v248 );
                            }
                            v181 = v247 - 2;
                            if ( v248 )
                              v181 = v247;
                            *(_WORD *)v181 = 0;
                            if ( !v248 )
                            {
LABEL_263:
                              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v144);
                              v144 = 0LL;
                              CoTaskMemFree(v150);
                              break;
                            }
                            CoTaskMemFree(v150);
                          }
                        }
                        v3 = (unsigned __int64)v294;
                      }
                    }
                    if ( v132 )
                      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v132);
                    v5 = v292;
                    v132 = v144;
                    v131 = v293;
                  }
                }
                v294 = (WorkspaceData *)++v3;
              }
              while ( v3 < v131 );
              v69 = (__int64 *)v301;
              v54 = v300;
            }
            LODWORD(v3) = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3C,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x8007000ELL);
          }
LABEL_271:
          if ( pv[0] )
          {
            v155 = v297;
            v156 = 0LL;
            if ( v297 )
            {
              do
              {
                v157 = (_QWORD *)*((_QWORD *)pv[0] + v156);
                if ( v157 )
                {
                  *v157 = &GridWorkspaceWorker::`vftable';
                  operator delete(v157, (const struct std::nothrow_t *)0x28);
                  v155 = v297;
                }
                ++v156;
              }
              while ( v156 < v155 );
              v5 = v292;
            }
            CoTaskMemFree(pv[0]);
            pv[0] = 0LL;
            pv[1] = 0LL;
            v297 = 0LL;
          }
          v158 = StringCchPrintfW(v302, 256LL, L"    This Key: \"%s\"\r\n", v132);
          v159 = 0;
          if ( v158 != -2147024774 )
            v159 = v158;
          if ( v159 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x382,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v159);
            if ( v132 )
              goto LABEL_325;
          }
          else
          {
            v160 = L"<none>";
            if ( *((_QWORD *)v5 + 2) )
              v160 = (const wchar_t *)*((_QWORD *)v5 + 2);
            v161 = StringCchPrintfW(v303, 256LL, L"%s    LinkedKey: \"%s\"", v302, v160);
            v159 = 0;
            if ( v161 != -2147024774 )
              v159 = v161;
            if ( v159 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x38A,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)(unsigned int)v159);
              if ( v132 )
                goto LABEL_325;
            }
            else
            {
              v162 = StreamHelper_WriteString((__int64 *)v5 + 2, v54, v69, (__int64)v303);
              v159 = v162;
              if ( v162 >= 0 )
              {
                if ( v132 )
                  CoTaskMemFree(v132);
                v301 = (struct IStream *)*((_QWORD *)v5 + 5);
                if ( v69 )
                {
                  v179 = *v69;
                  LODWORD(v294) = 0;
                  v180 = (*(__int64 (__fastcall **)(__int64 *, struct IStream **, __int64, WorkspaceData **))(v179 + 32))(
                           v69,
                           &v301,
                           8LL,
                           &v294);
                  v164 = v180;
                  if ( v180 < 0 )
                  {
                    v174 = (unsigned int)v180;
                    v173 = 17LL;
LABEL_314:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v173,
                      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                      (const char *)v174);
                    v175 = 920LL;
LABEL_353:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v175,
                      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                      (const char *)(unsigned int)v164);
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x37,
                      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                      (const char *)(unsigned int)v164);
                    return (unsigned int)v164;
                  }
                }
                if ( v54 )
                {
                  v163 = StringCchPrintfW(v303, 256LL, L"    Workspace Count: %d");
                  v164 = v163;
                  if ( v163 != -2147024774 && v163 < 0 )
                  {
                    v174 = (unsigned int)v163;
                    v173 = 47LL;
                    goto LABEL_314;
                  }
                  v165 = v54;
                  v166 = 64000LL;
                  do
                  {
                    if ( !*v165 )
                      break;
                    ++v165;
                    --v166;
                  }
                  while ( v166 );
                  v167 = 64000 - v166;
                  v168 = -2147024809;
                  if ( v166 )
                    v168 = 0;
                  else
                    v167 = 0LL;
                  if ( v166 )
                  {
                    v214 = (char *)&v54[v167];
                    v215 = 64000 - v167;
                    if ( v167 != 64000 )
                    {
                      v216 = 2147483646LL;
                      v217 = (char *)((char *)v303 - v214);
                      do
                      {
                        if ( !v216 )
                          break;
                        v218 = *(_WORD *)&v217[(_QWORD)v214];
                        if ( !v218 )
                          break;
                        *(_WORD *)v214 = v218;
                        --v216;
                        v214 += 2;
                        --v215;
                      }
                      while ( v215 );
                    }
                    v219 = v214 - 2;
                    if ( v215 )
                      v219 = v214;
                    *(_WORD *)v219 = 0;
                    v168 = -2147024774;
                    if ( v215 )
                      v168 = 0;
                  }
                  v164 = 0;
                  if ( v168 != -2147024774 )
                    v164 = v168;
                  if ( v164 < 0 )
                  {
                    v173 = 49LL;
                    goto LABEL_313;
                  }
                  v169 = 64000LL;
                  v170 = v54;
                  do
                  {
                    if ( !*v170 )
                      break;
                    ++v170;
                    --v169;
                  }
                  while ( v169 );
                  v171 = -2147024809;
                  v172 = 64000 - v169;
                  if ( v169 )
                    v171 = 0;
                  else
                    v172 = 0LL;
                  if ( v169 )
                  {
                    v192 = (char *)&v54[v172];
                    v193 = 64000 - v172;
                    if ( v172 != 64000 )
                    {
                      v194 = 2147483646LL;
                      v195 = (char *)((char *)L"\r\n" - v192);
                      do
                      {
                        if ( !v194 )
                          break;
                        v196 = *(_WORD *)&v195[(_QWORD)v192];
                        if ( !v196 )
                          break;
                        *(_WORD *)v192 = v196;
                        --v194;
                        v192 += 2;
                        --v193;
                      }
                      while ( v193 );
                    }
                    v197 = v192 - 2;
                    if ( v193 )
                      v197 = v192;
                    *(_WORD *)v197 = 0;
                    v171 = -2147024774;
                    if ( v193 )
                      v171 = 0;
                  }
                  v164 = 0;
                  if ( v171 != -2147024774 )
                    v164 = v171;
                  if ( v164 < 0 )
                  {
                    v173 = 50LL;
LABEL_313:
                    v174 = (unsigned int)v164;
                    goto LABEL_314;
                  }
                }
                for ( m = 0LL; m < *((_QWORD *)v5 + 5); ++m )
                {
                  v227 = *(WorkspaceData **)(*((_QWORD *)v5 + 4) + 8 * m);
                  *((_QWORD *)v227 + 1) = *((_QWORD *)v5 + 1);
                  v228 = **(__int64 (__fastcall ***)(WorkspaceData *, struct IStream *, unsigned __int16 *))v227;
                  if ( v228 == WorkspaceData::Serialize )
                    v229 = WorkspaceData::Serialize(v227, (struct IStream *)v69, v54);
                  else
                    v229 = v228(v227, (struct IStream *)v69, v54);
                  v164 = v229;
                  if ( v229 < 0 )
                  {
                    v175 = 928LL;
                    goto LABEL_353;
                  }
                }
                v230 = (DesktopData *)*((_QWORD *)v5 + 11);
                if ( v230 && v230 != v5 )
                {
                  for ( n = 0LL; n < *((_QWORD *)v5 + 5); ++n )
                  {
                    LODWORD(v295) = *(_DWORD *)(*((_QWORD *)v5 + 8) + 4 * n);
                    if ( v69 )
                    {
                      v206 = *v69;
                      LODWORD(v300) = 0;
                      v207 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 **, __int64, unsigned __int16 **))(v206 + 32))(
                               v69,
                               &v295,
                               4LL,
                               &v300);
                      v164 = v207;
                      if ( v207 < 0 )
                      {
                        v185 = (unsigned int)v207;
                        v184 = 17LL;
                        goto LABEL_352;
                      }
                    }
                    if ( v54 )
                    {
                      v199 = StringCchPrintfW(v302, 256LL, L"    Source Link Index: %d");
                      v164 = v199;
                      if ( v199 != -2147024774 && v199 < 0 )
                      {
                        v185 = (unsigned int)v199;
                        v184 = 47LL;
                        goto LABEL_352;
                      }
                      v200 = 64000LL;
                      v201 = v54;
                      do
                      {
                        if ( !*v201 )
                          break;
                        ++v201;
                        --v200;
                      }
                      while ( v200 );
                      v202 = 64000 - v200;
                      v203 = -2147024809;
                      if ( v200 )
                        v203 = 0;
                      else
                        v202 = 0LL;
                      if ( v200 )
                      {
                        v208 = (char *)&v54[v202];
                        v209 = 64000 - v202;
                        if ( v202 != 64000 )
                        {
                          v210 = 2147483646LL;
                          v211 = (char *)((char *)v302 - v208);
                          do
                          {
                            if ( !v210 )
                              break;
                            v212 = *(_WORD *)&v211[(_QWORD)v208];
                            if ( !v212 )
                              break;
                            *(_WORD *)v208 = v212;
                            --v210;
                            v208 += 2;
                            --v209;
                          }
                          while ( v209 );
                        }
                        v213 = v208 - 2;
                        if ( v209 )
                          v213 = v208;
                        *(_WORD *)v213 = 0;
                        v203 = -2147024774;
                        if ( v209 )
                          v203 = 0;
                      }
                      v164 = 0;
                      if ( v203 != -2147024774 )
                        v164 = v203;
                      if ( v164 < 0 )
                      {
                        v184 = 49LL;
LABEL_351:
                        v185 = (unsigned int)v164;
LABEL_352:
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v184,
                          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                          (const char *)v185);
                        v175 = 934LL;
                        goto LABEL_353;
                      }
                      v204 = 64000LL;
                      v205 = v54;
                      do
                      {
                        if ( !*v205 )
                          break;
                        ++v205;
                        --v204;
                      }
                      while ( v204 );
                      v182 = -2147024809;
                      v183 = 64000 - v204;
                      if ( v204 )
                        v182 = 0;
                      else
                        v183 = 0LL;
                      if ( v204 )
                      {
                        v186 = (char *)&v54[v183];
                        v187 = 64000 - v183;
                        if ( v183 != 64000 )
                        {
                          v188 = 2147483646LL;
                          v189 = (char *)((char *)L"\r\n" - v186);
                          do
                          {
                            if ( !v188 )
                              break;
                            v190 = *(_WORD *)&v189[(_QWORD)v186];
                            if ( !v190 )
                              break;
                            *(_WORD *)v186 = v190;
                            --v188;
                            v186 += 2;
                            --v187;
                          }
                          while ( v187 );
                        }
                        v191 = v186 - 2;
                        if ( v187 )
                          v191 = v186;
                        *(_WORD *)v191 = 0;
                        v182 = -2147024774;
                        if ( v187 )
                          v182 = 0;
                      }
                      v164 = 0;
                      if ( v182 != -2147024774 )
                        v164 = v182;
                      if ( v164 < 0 )
                      {
                        v184 = 50LL;
                        goto LABEL_351;
                      }
                    }
                  }
                }
                v299 = 0LL;
                *(_OWORD *)pv = 0LL;
                v298 = 0LL;
                DataForTracelog = DesktopData::GetDataForTracelog(v5, (struct DesktopDataForTracelog *)pv);
                v234 = DataForTracelog;
                if ( DataForTracelog < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6D,
                    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                    (const char *)(unsigned int)DataForTracelog);
                  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)pv);
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x39,
                    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                    (const char *)v234);
                }
                else
                {
                  if ( DesktopIconLayoutTelemetry::IsEnabled(v233, v232) )
                  {
                    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                      v235,
                      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                    DesktopIconLayoutTelemetry::LogPersistedDesktop_(v236, (const struct DesktopDataForTracelog *)pv);
                  }
                  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)pv);
                }
                if ( !v54 )
                  return 0LL;
                v237 = 64000LL;
                v238 = v54;
                do
                {
                  if ( !*v238 )
                    break;
                  ++v238;
                  --v237;
                }
                while ( v237 );
                v239 = -2147024809;
                v240 = 64000 - v237;
                if ( v237 )
                  v239 = 0;
                else
                  v240 = 0LL;
                if ( v237 )
                {
                  v241 = (char *)&v54[v240];
                  v242 = 64000 - v240;
                  if ( 64000 != v240 )
                  {
                    v243 = 2147483646LL;
                    v244 = (char *)L"  Desktop Serialize End\r\n" - v241;
                    do
                    {
                      if ( !v243 )
                        break;
                      v245 = *(_WORD *)&v241[v244];
                      if ( !v245 )
                        break;
                      *(_WORD *)v241 = v245;
                      --v243;
                      v241 += 2;
                      --v242;
                    }
                    while ( v242 );
                  }
                  v246 = v241 - 2;
                  v239 = -2147024774;
                  if ( v242 )
                  {
                    v246 = v241;
                    v239 = 0;
                  }
                  *(_WORD *)v246 = 0;
                }
                if ( v239 != -2147024774 )
                  LODWORD(v3) = v239;
                if ( (v3 & 0x80000000) == 0LL )
                  return 0LL;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x3E,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  (const char *)(unsigned int)v3);
                return (unsigned int)v3;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x392,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)(unsigned int)v162);
              if ( v132 )
LABEL_325:
                CoTaskMemFree(v132);
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x36,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v159);
          return (unsigned int)v159;
        }
        v81 = (unsigned int)v124;
        v80 = 17LL;
LABEL_133:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v80,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v81);
        v82 = 886LL;
LABEL_134:
        v83 = (unsigned int)v71;
      }
      else
      {
        v290 = 0;
        ShouldSerialize = DesktopData::ShouldSerialize(v5, &v290);
        v71 = ShouldSerialize;
        if ( ShouldSerialize >= 0 )
        {
          if ( !v54 )
            goto LABEL_108;
          v270 = 64000LL;
          v271 = v54;
          if ( v290 )
          {
            do
            {
              if ( !*v271 )
                break;
              ++v271;
              --v270;
            }
            while ( v270 );
            v272 = 64000 - v270;
            v273 = -2147024809;
            if ( v270 )
            {
              v274 = (char *)&v54[v272];
              v275 = 64000 - v272;
              if ( v272 != 64000 )
              {
                v276 = 2147483646LL;
                v277 = (char *)L"    Should Serialize: Yes\r\n" - v274;
                do
                {
                  if ( !v276 )
                    break;
                  v278 = *(_WORD *)&v274[v277];
                  if ( !v278 )
                    break;
                  *(_WORD *)v274 = v278;
                  --v276;
                  v274 += 2;
                  --v275;
                }
                while ( v275 );
              }
              v279 = v274 - 2;
              if ( v275 )
                v279 = v274;
              *(_WORD *)v279 = 0;
              v273 = -2147024774;
              if ( v275 )
                v273 = 0;
            }
            v71 = 0;
            if ( v273 != -2147024774 )
              v71 = v273;
            if ( v71 < 0 )
            {
              v82 = 877LL;
              goto LABEL_134;
            }
          }
          else
          {
            do
            {
              if ( !*v271 )
                break;
              ++v271;
              --v270;
            }
            while ( v270 );
            v280 = 64000 - v270;
            v281 = -2147024809;
            if ( v270 )
            {
              v282 = (char *)&v54[v280];
              v283 = 64000 - v280;
              if ( v280 != 64000 )
              {
                v284 = 2147483646LL;
                v285 = (char *)L"    Should Serialize: No\r\n" - v282;
                do
                {
                  if ( !v284 )
                    break;
                  v286 = *(_WORD *)&v282[v285];
                  if ( !v286 )
                    break;
                  *(_WORD *)v282 = v286;
                  --v284;
                  v282 += 2;
                  --v283;
                }
                while ( v283 );
              }
              v287 = v282 - 2;
              if ( v283 )
                v287 = v282;
              *(_WORD *)v287 = 0;
              v281 = -2147024774;
              if ( v283 )
                v281 = 0;
            }
            v71 = 0;
            if ( v281 != -2147024774 )
              v71 = v281;
            if ( v71 < 0 )
            {
              v82 = 882LL;
              goto LABEL_134;
            }
          }
          LODWORD(v295) = 65538;
          goto LABEL_110;
        }
        v83 = (unsigned int)ShouldSerialize;
        v82 = 871LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v82,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v83);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v71);
      return (unsigned int)v71;
    }
    if ( v37 < pv[1] )
    {
      v121 = *((_QWORD *)pv[0] + (_QWORD)v37++);
      *(_QWORD *)(v121 + 8) = *((_QWORD *)v38 - 2);
      *(_QWORD *)(v121 + 16) = *((_QWORD *)v38 - 1);
      v122 = *v38;
      v38 += 5;
      *(_DWORD *)(v121 + 24) = v122;
      continue;
    }
    break;
  }
  v30 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  v31 = 37LL;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v30);
  SimpleList<GridWorkspaceWorker>::Clear(pv);
  CZeroInitNew::operator delete(v20);
  return v30;
}
