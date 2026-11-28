/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180036800
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800382D0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x1800362AC (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z @ 0x180036480 (-FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z.c)
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800374D0 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800379F0 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Write@F@@YAJFPEAGPEAUIStream@@PEBG2@Z @ 0x18008C89C (--$StreamHelper_Write@F@@YAJFPEAGPEAUIStream@@PEBG2@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v3; // r12d
  unsigned __int16 *v4; // r14
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  int v9; // eax
  __int64 v10; // r8
  int v11; // ebx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  char *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  signed __int64 v28; // r9
  __int16 v29; // r8
  char *v30; // rax
  struct IStreamVtbl *lpVtbl; // rax
  int v32; // eax
  int v33; // eax
  __int64 v34; // r8
  int v35; // ebx
  __int64 v36; // rdx
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  char *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  char *v42; // r9
  __int16 v43; // r8
  char *v44; // rax
  char *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  char *v48; // r9
  __int16 v49; // r8
  char *v50; // rax
  int v51; // eax
  __int64 v52; // rcx
  unsigned __int16 *v53; // rax
  __int64 v54; // r8
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int16 *v57; // rax
  struct IStreamVtbl *v58; // rax
  int v59; // eax
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int16 *v62; // rax
  __int64 v63; // r8
  int v64; // eax
  __int64 v65; // rcx
  unsigned __int16 *v66; // rax
  int v67; // eax
  __int64 v68; // r8
  __int64 v69; // rdx
  unsigned __int64 v70; // r9
  char *v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rax
  char *v74; // r9
  __int16 v75; // r8
  char *v76; // rax
  struct IStreamVtbl *v77; // rax
  int v78; // eax
  GridWorkspaceWorker *v79; // rcx
  __int64 (__fastcall *v80)(GridWorkspaceWorker *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v81; // eax
  unsigned int v82; // ebx
  char *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rax
  char *v86; // r8
  __int16 v87; // r9
  char *v88; // rax
  char *v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rax
  char *v92; // r8
  __int16 v93; // r9
  char *v94; // rax
  char *v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rax
  char *v98; // r8
  __int16 v99; // r9
  char *v100; // rax
  unsigned __int16 *v101; // rax
  __int64 v102; // rcx
  int v103; // r9d
  __int64 v104; // rax
  char *v105; // rcx
  __int64 v106; // rsi
  __int64 v107; // r8
  char *v108; // rdx
  __int16 v109; // ax
  char *v110; // rax
  char *v111; // rax
  int v112; // eax
  int v113; // ebx
  __int64 v114; // rcx
  unsigned __int16 *v115; // rax
  int v116; // eax
  __int64 v117; // rdx
  __int64 v118; // rdx
  unsigned __int64 v119; // r9
  __int64 v120; // rdx
  char *v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rax
  char *v124; // rdi
  __int16 v125; // dx
  char *v126; // rax
  unsigned __int64 i; // rdi
  __int64 v128; // rcx
  __int64 v129; // rsi
  __int64 (__fastcall *v130)(IconGridItemWorker *, struct IStream *, unsigned __int16 *); // rax
  __int16 Index; // ax
  __int64 v132; // r14
  int v133; // eax
  int v134; // eax
  int v135; // eax
  __int64 v136; // rcx
  unsigned __int16 *v137; // rax
  __int64 v138; // r8
  char *v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // rax
  char *v142; // r8
  __int16 v143; // r9
  struct IStreamVtbl *v144; // rax
  int v145; // eax
  int v146; // [rsp+20h] [rbp-E0h]
  int v147; // [rsp+20h] [rbp-E0h]
  int v148; // [rsp+20h] [rbp-E0h]
  int v149; // [rsp+20h] [rbp-E0h]
  int v150; // [rsp+20h] [rbp-E0h]
  int v151; // [rsp+20h] [rbp-E0h]
  int v152; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v153; // [rsp+20h] [rbp-E0h]
  int v155; // [rsp+38h] [rbp-C8h] BYREF
  int v156; // [rsp+40h] [rbp-C0h] BYREF
  void *v157; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v158[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v159[256]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v160[256]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  v3 = 0;
  v4 = a3;
  if ( a3 )
  {
    v7 = 64000LL;
    v8 = a3;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = -2147024809;
    v10 = 64000 - v7;
    if ( v7 )
      v9 = 0;
    else
      v10 = 0LL;
    if ( v7 )
    {
      v25 = (char *)&v4[v10];
      v26 = 64000 - v10;
      if ( v10 != 64000 )
      {
        v27 = 2147483646LL;
        v28 = (char *)L"    Workspace Serialize Begin\r\n" - v25;
        do
        {
          if ( !v27 )
            break;
          v29 = *(_WORD *)&v25[v28];
          if ( !v29 )
            break;
          *(_WORD *)v25 = v29;
          --v27;
          v25 += 2;
          --v26;
        }
        while ( v26 );
      }
      v30 = v25 - 2;
      if ( v26 )
        v30 = v25;
      *(_WORD *)v30 = 0;
      v9 = -2147024774;
      if ( v26 )
        v9 = 0;
    }
    v11 = 0;
    if ( v9 != -2147024774 )
      v11 = v9;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v11,
        v146);
      return (unsigned int)v11;
    }
  }
  v155 = 65538;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    LODWORD(v157) = 0;
    v32 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, void **))lpVtbl->Write)(a2, &v155, 4LL, &v157);
    v13 = v32;
    if ( v32 < 0 )
    {
      v23 = (unsigned int)v32;
      v22 = 17LL;
      goto LABEL_37;
    }
  }
  if ( v4 )
  {
    v12 = StringCchPrintfW(v159, 0x100uLL, L"      Version: %08X");
    v13 = v12;
    if ( v12 != -2147024774 && v12 < 0 )
    {
      v23 = (unsigned int)v12;
      v22 = 47LL;
      goto LABEL_37;
    }
    v14 = 64000LL;
    v15 = v4;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v14;
    }
    while ( v14 );
    v16 = 64000 - v14;
    v17 = -2147024809;
    if ( v14 )
      v17 = 0;
    else
      v16 = 0LL;
    if ( v14 )
    {
      v83 = (char *)&v4[v16];
      v84 = 64000 - v16;
      if ( v16 != 64000 )
      {
        v85 = 2147483646LL;
        v86 = (char *)((char *)v159 - v83);
        do
        {
          if ( !v85 )
            break;
          v87 = *(_WORD *)&v86[(_QWORD)v83];
          if ( !v87 )
            break;
          *(_WORD *)v83 = v87;
          --v85;
          v83 += 2;
          --v84;
        }
        while ( v84 );
      }
      v88 = v83 - 2;
      if ( v84 )
        v88 = v83;
      *(_WORD *)v88 = 0;
      v17 = -2147024774;
      if ( v84 )
        v17 = 0;
    }
    v13 = 0;
    if ( v17 != -2147024774 )
      v13 = v17;
    if ( v13 < 0 )
    {
      v22 = 49LL;
      goto LABEL_36;
    }
    v18 = 64000LL;
    v19 = v4;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    v20 = -2147024809;
    v21 = 64000 - v18;
    if ( v18 )
      v20 = 0;
    else
      v21 = 0LL;
    if ( v18 )
    {
      v39 = (char *)&v4[v21];
      v40 = 64000 - v21;
      if ( v21 != 64000 )
      {
        v41 = 2147483646LL;
        v42 = (char *)((char *)L"\r\n" - v39);
        do
        {
          if ( !v41 )
            break;
          v43 = *(_WORD *)&v42[(_QWORD)v39];
          if ( !v43 )
            break;
          *(_WORD *)v39 = v43;
          --v41;
          v39 += 2;
          --v40;
        }
        while ( v40 );
      }
      v44 = v39 - 2;
      if ( v40 )
        v44 = v39;
      *(_WORD *)v44 = 0;
      v20 = -2147024774;
      if ( v40 )
        v20 = 0;
    }
    v13 = 0;
    if ( v20 != -2147024774 )
      v13 = v20;
    if ( v13 < 0 )
    {
      v22 = 50LL;
LABEL_36:
      v23 = (unsigned int)v13;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v23,
        v146);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v13,
        v147);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v13,
        v148);
      return (unsigned int)v13;
    }
  }
  v155 = *((_DWORD *)this + 14);
  if ( a2 )
  {
    v58 = a2->lpVtbl;
    LODWORD(v158[0]) = 0;
    v59 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _QWORD *))v58->Write)(a2, &v155, 4LL, v158);
    v35 = v59;
    if ( v59 < 0 )
    {
      v37 = (unsigned int)v59;
      v36 = 17LL;
      goto LABEL_59;
    }
  }
  if ( v4 )
  {
    v51 = StringCchPrintfW(v159, 0x100uLL, L"      Link Shift X: %d");
    v35 = v51;
    if ( v51 != -2147024774 && v51 < 0 )
    {
      v37 = (unsigned int)v51;
      v36 = 47LL;
      goto LABEL_59;
    }
    v52 = 64000LL;
    v53 = v4;
    do
    {
      if ( !*v53 )
        break;
      ++v53;
      --v52;
    }
    while ( v52 );
    v54 = 64000 - v52;
    v55 = -2147024809;
    if ( v52 )
      v55 = 0;
    else
      v54 = 0LL;
    if ( v52 )
    {
      v89 = (char *)&v4[v54];
      v90 = 64000 - v54;
      if ( v54 != 64000 )
      {
        v91 = 2147483646LL;
        v92 = (char *)((char *)v159 - v89);
        do
        {
          if ( !v91 )
            break;
          v93 = *(_WORD *)&v92[(_QWORD)v89];
          if ( !v93 )
            break;
          *(_WORD *)v89 = v93;
          --v91;
          v89 += 2;
          --v90;
        }
        while ( v90 );
      }
      v94 = v89 - 2;
      if ( v90 )
        v94 = v89;
      *(_WORD *)v94 = 0;
      v55 = -2147024774;
      if ( v90 )
        v55 = 0;
    }
    v35 = 0;
    if ( v55 != -2147024774 )
      v35 = v55;
    if ( v35 < 0 )
    {
      v36 = 49LL;
      goto LABEL_58;
    }
    v56 = 64000LL;
    v57 = v4;
    do
    {
      if ( !*v57 )
        break;
      ++v57;
      --v56;
    }
    while ( v56 );
    v33 = -2147024809;
    v34 = 64000 - v56;
    if ( v56 )
      v33 = 0;
    else
      v34 = 0LL;
    if ( v56 )
    {
      v45 = (char *)&v4[v34];
      v46 = 64000 - v34;
      if ( v34 != 64000 )
      {
        v47 = 2147483646LL;
        v48 = (char *)((char *)L"\r\n" - v45);
        do
        {
          if ( !v47 )
            break;
          v49 = *(_WORD *)&v48[(_QWORD)v45];
          if ( !v49 )
            break;
          *(_WORD *)v45 = v49;
          --v47;
          v45 += 2;
          --v46;
        }
        while ( v46 );
      }
      v50 = v45 - 2;
      if ( v46 )
        v50 = v45;
      *(_WORD *)v50 = 0;
      v33 = -2147024774;
      if ( v46 )
        v33 = 0;
    }
    v35 = 0;
    if ( v33 != -2147024774 )
      v35 = v33;
    if ( v35 < 0 )
    {
      v36 = 50LL;
LABEL_58:
      v37 = (unsigned int)v35;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v37,
        v146);
      v38 = 78LL;
LABEL_60:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v35,
        v149);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v35,
        v150);
      return (unsigned int)v35;
    }
  }
  LODWORD(v157) = *((_DWORD *)this + 15);
  if ( a2 )
  {
    v77 = a2->lpVtbl;
    v156 = 0;
    v78 = ((__int64 (__fastcall *)(struct IStream *, void **, __int64, int *))v77->Write)(a2, &v157, 4LL, &v156);
    v35 = v78;
    if ( v78 < 0 )
    {
      v70 = (unsigned int)v78;
      v69 = 17LL;
      goto LABEL_127;
    }
  }
  if ( v4 )
  {
    v60 = StringCchPrintfW(v160, 0x100uLL, L"      Link Shift Y: %d");
    v35 = v60;
    if ( v60 != -2147024774 && v60 < 0 )
    {
      v70 = (unsigned int)v60;
      v69 = 47LL;
      goto LABEL_127;
    }
    v61 = 64000LL;
    v62 = v4;
    do
    {
      if ( !*v62 )
        break;
      ++v62;
      --v61;
    }
    while ( v61 );
    v63 = 64000 - v61;
    v64 = -2147024809;
    if ( v61 )
      v64 = 0;
    else
      v63 = 0LL;
    if ( v61 )
    {
      v95 = (char *)&v4[v63];
      v96 = 64000 - v63;
      if ( v63 != 64000 )
      {
        v97 = 2147483646LL;
        v98 = (char *)((char *)v160 - v95);
        do
        {
          if ( !v97 )
            break;
          v99 = *(_WORD *)&v98[(_QWORD)v95];
          if ( !v99 )
            break;
          *(_WORD *)v95 = v99;
          --v97;
          v95 += 2;
          --v96;
        }
        while ( v96 );
      }
      v100 = v95 - 2;
      if ( v96 )
        v100 = v95;
      *(_WORD *)v100 = 0;
      v64 = -2147024774;
      if ( v96 )
        v64 = 0;
    }
    v35 = 0;
    if ( v64 != -2147024774 )
      v35 = v64;
    if ( v35 < 0 )
    {
      v69 = 49LL;
      goto LABEL_126;
    }
    v65 = 64000LL;
    v66 = v4;
    do
    {
      if ( !*v66 )
        break;
      ++v66;
      --v65;
    }
    while ( v65 );
    v67 = -2147024809;
    v68 = 64000 - v65;
    if ( v65 )
      v67 = 0;
    else
      v68 = 0LL;
    if ( v65 )
    {
      v71 = (char *)&v4[v68];
      v72 = 64000 - v68;
      if ( v68 != 64000 )
      {
        v73 = 2147483646LL;
        v74 = (char *)((char *)L"\r\n" - v71);
        do
        {
          if ( !v73 )
            break;
          v75 = *(_WORD *)&v74[(_QWORD)v71];
          if ( !v75 )
            break;
          *(_WORD *)v71 = v75;
          --v73;
          v71 += 2;
          --v72;
        }
        while ( v72 );
      }
      v76 = v71 - 2;
      if ( v72 )
        v76 = v71;
      *(_WORD *)v76 = 0;
      v67 = -2147024774;
      if ( v72 )
        v67 = 0;
    }
    v35 = 0;
    if ( v67 != -2147024774 )
      v35 = v67;
    if ( v35 < 0 )
    {
      v69 = 50LL;
LABEL_126:
      v70 = (unsigned int)v35;
LABEL_127:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v69,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v70,
        v146);
      v38 = 79LL;
      goto LABEL_60;
    }
  }
  v79 = (WorkspaceData *)((char *)this + 16);
  v80 = (__int64 (__fastcall *)(GridWorkspaceWorker *__hidden, struct IStream *, unsigned __int16 *))**((_QWORD **)this + 2);
  if ( v80 == GridWorkspaceWorker::Serialize )
    v81 = GridWorkspaceWorker::Serialize(v79, a2, v4);
  else
    v81 = v80(v79, a2, v4);
  v82 = v81;
  if ( v81 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v81,
      v146);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)v82,
      v151);
    return v82;
  }
  v158[0] = *((_QWORD *)this + 9);
  if ( a2 )
  {
    v144 = a2->lpVtbl;
    v156 = 0;
    v145 = ((__int64 (__fastcall *)(struct IStream *, _QWORD *, __int64, int *))v144->Write)(a2, v158, 8LL, &v156);
    v113 = v145;
    if ( v145 < 0 )
    {
      v119 = (unsigned int)v145;
      v118 = 17LL;
      goto LABEL_216;
    }
  }
  if ( v4 )
  {
    v135 = StringCchPrintfW(v160, 0x100uLL, L"      Icon Count: %d");
    v113 = v135;
    if ( v135 != -2147024774 && v135 < 0 )
    {
      v119 = (unsigned int)v135;
      v118 = 47LL;
      goto LABEL_216;
    }
    v136 = 64000LL;
    v137 = v4;
    do
    {
      if ( !*v137 )
        break;
      ++v137;
      --v136;
    }
    while ( v136 );
    v138 = 64000 - v136;
    v112 = -2147024809;
    if ( v136 )
    {
      v139 = (char *)&v4[v138];
      v140 = 64000 - v138;
      if ( v138 != 64000 )
      {
        v141 = 2147483646LL;
        v142 = (char *)((char *)v160 - v139);
        do
        {
          if ( !v141 )
            break;
          v143 = *(_WORD *)&v142[(_QWORD)v139];
          if ( !v143 )
            break;
          *(_WORD *)v139 = v143;
          --v141;
          v139 += 2;
          --v140;
        }
        while ( v140 );
      }
      v111 = v139 - 2;
      if ( v140 )
        v111 = v139;
      *(_WORD *)v111 = 0;
      v112 = -2147024774;
      if ( v140 )
        v112 = 0;
    }
    v113 = 0;
    if ( v112 != -2147024774 )
      v113 = v112;
    if ( v113 < 0 )
    {
      v118 = 49LL;
      goto LABEL_215;
    }
    v114 = 64000LL;
    v115 = v4;
    do
    {
      if ( !*v115 )
        break;
      ++v115;
      --v114;
    }
    while ( v114 );
    v116 = -2147024809;
    v117 = 64000 - v114;
    if ( v114 )
      v116 = 0;
    else
      v117 = 0LL;
    if ( v114 )
    {
      v121 = (char *)&v4[v117];
      v122 = 64000 - v117;
      if ( v117 != 64000 )
      {
        v123 = 2147483646LL;
        v124 = (char *)((char *)L"\r\n" - v121);
        do
        {
          if ( !v123 )
            break;
          v125 = *(_WORD *)&v124[(_QWORD)v121];
          if ( !v125 )
            break;
          *(_WORD *)v121 = v125;
          --v123;
          v121 += 2;
          --v122;
        }
        while ( v122 );
      }
      v126 = v121 - 2;
      if ( v122 )
        v126 = v121;
      *(_WORD *)v126 = 0;
      v116 = -2147024774;
      if ( v122 )
        v116 = 0;
    }
    v113 = 0;
    if ( v116 != -2147024774 )
      v113 = v116;
    if ( v113 < 0 )
    {
      v118 = 50LL;
LABEL_215:
      v119 = (unsigned int)v113;
LABEL_216:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v118,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v119,
        v146);
      v120 = 85LL;
      goto LABEL_217;
    }
  }
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 9) )
    {
      if ( !v4 )
        return 0LL;
      v101 = v4;
      v102 = 64000LL;
      do
      {
        if ( !*v101 )
          break;
        ++v101;
        --v102;
      }
      while ( v102 );
      v103 = -2147024809;
      v104 = 64000 - v102;
      if ( v102 )
        v103 = 0;
      else
        v104 = 0LL;
      if ( v102 )
      {
        v105 = (char *)&v4[v104];
        v106 = 64000 - v104;
        if ( 64000 != v104 )
        {
          v107 = 2147483646LL;
          v108 = (char *)((char *)L"    Workspace Serialize End\r\n" - v105);
          do
          {
            if ( !v107 )
              break;
            v109 = *(_WORD *)&v108[(_QWORD)v105];
            if ( !v109 )
              break;
            *(_WORD *)v105 = v109;
            --v107;
            v105 += 2;
            --v106;
          }
          while ( v106 );
        }
        v110 = v105 - 2;
        v103 = -2147024774;
        if ( v106 )
        {
          v110 = v105;
          v103 = 0;
        }
        *(_WORD *)v110 = 0;
      }
      if ( v103 != -2147024774 )
        v3 = v103;
      if ( v3 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v3,
        v146);
      return (unsigned int)v3;
    }
    v128 = *((_QWORD *)this + 1);
    v129 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * i);
    *(_QWORD *)(v129 + 40) = v128;
    v130 = **(__int64 (__fastcall ***)(IconGridItemWorker *, struct IStream *, unsigned __int16 *))v129;
    if ( v130 != IconGridItemWorker::Serialize )
    {
      v113 = v130((IconGridItemWorker *)v129, a2, v4);
      goto LABEL_241;
    }
    Index = IconNameTable::FindIndex(v128 + 8, *(const WCHAR **)(v129 + 24), *(_DWORD *)(v129 + 32));
    v132 = Index;
    if ( Index == -1 )
    {
      v113 = -2147024809;
      goto LABEL_238;
    }
    v133 = StringCchPrintfW(v159, 0x100uLL, L"        Icon: Lookup index: %d -> %s", (unsigned int)Index);
    v113 = 0;
    if ( v133 != -2147024774 )
      v113 = v133;
    if ( v113 < 0 )
      break;
    v153 = *IconGridItemWorker::ToEncodedString(v129, (unsigned __int16 **)&v157, v132);
    v113 = StreamHelper_Write<tagPOINTF>(
             _mm_unpacklo_ps((__m128)*(unsigned int *)(v129 + 8), (__m128)*(unsigned int *)(v129 + 12)).m128_u64[0],
             a3,
             a2,
             v159);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v157);
    if ( v113 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v113,
        (int)v153);
LABEL_238:
      v120 = 93LL;
      goto LABEL_217;
    }
    v146 = 0;
    v134 = StreamHelper_Write<short>((unsigned __int16)v132, 0LL, a2, 0LL);
    v113 = v134;
    if ( v134 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v134,
        0);
      goto LABEL_238;
    }
    v4 = a3;
    v113 = 0;
LABEL_241:
    if ( v113 < 0 )
      goto LABEL_238;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v113,
    (int)L"%s");
  v120 = 93LL;
LABEL_217:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v120,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v113,
    v146);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v113,
    v152);
  return (unsigned int)v113;
}
