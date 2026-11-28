/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18005A810
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004D778 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18005B8D0 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800B25D4 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800B28B0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x1800DCA00 (-IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x180139234 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z @ 0x18013DAFC (-UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x180237716 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *a1, __int64 a2, DesktopData *a3)
{
  DesktopData *v3; // r15
  DesktopData *v4; // r13
  DesktopData *v5; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v10; // edi
  unsigned __int64 v11; // r12
  unsigned __int64 j; // rbx
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rbx
  bool v16; // cf
  unsigned __int64 v17; // rbx
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rdi
  _QWORD *v20; // rbx
  __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  unsigned __int64 *v23; // rax
  unsigned __int64 *v24; // rdi
  char *v25; // rdi
  struct IconGridItem **v26; // rax
  __int64 v27; // rdi
  unsigned __int64 v28; // rsi
  struct WorkspaceData *v29; // rbx
  int v30; // eax
  const char *v31; // r9
  int v32; // ebx
  struct WorkspaceData *v33; // rax
  size_t v34; // rcx
  size_t v35; // r13
  char *v36; // rdi
  struct WorkspaceData *v37; // rbx
  __int64 v38; // rcx
  char *v39; // rbx
  __int64 v40; // rcx
  char *v41; // rax
  size_t v42; // r15
  char *v43; // rsi
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // r9
  __int64 v48; // rdx
  IconGridItem *v49; // rsi
  IconGridItem *k; // rax
  struct IconGridItem *v51; // rbx
  unsigned __int64 v52; // rax
  int v53; // eax
  unsigned __int64 v54; // rax
  unsigned __int64 m; // rbx
  __int64 v56; // rdi
  const WCHAR *v57; // rcx
  const WCHAR *v58; // r8
  int v59; // r9d
  void *v60; // r15
  DWORD LastError; // ebx
  unsigned __int64 v62; // rsi
  unsigned __int64 v63; // rbx
  int v64; // eax
  const char *v65; // r9
  struct WorkspaceData *v66; // rax
  size_t v67; // rcx
  size_t v68; // r13
  char *v69; // rdi
  unsigned __int64 v70; // rbx
  __int64 v71; // rcx
  _BYTE *v72; // r15
  __int64 v73; // rax
  char *v74; // rbx
  __int64 v75; // rbx
  void *v76; // rsi
  size_t v77; // r8
  __int64 v78; // r9
  __int64 v79; // rdx
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // rsi
  unsigned __int64 v82; // r15
  unsigned __int64 v83; // r8
  struct IconGridItem **v84; // r14
  _QWORD *v85; // r12
  unsigned __int64 v86; // r13
  unsigned __int64 n; // rbx
  struct IconGridItem **v88; // rdi
  struct IconGridItem *v89; // rcx
  _QWORD *v90; // r13
  unsigned __int64 v91; // r14
  unsigned __int64 ii; // rbx
  __int64 *v93; // rdi
  __int64 v94; // rcx
  int v95; // eax
  unsigned int v96; // edi
  char *v97; // rdi
  struct IconGridItem *v98; // rcx
  __m128i v99; // xmm2
  struct IconGridItem **v100; // r9
  signed __int64 v101; // rcx
  __m128i v102; // xmm0
  __m128i v103; // xmm1
  __m128i v104; // xmm0
  __m128i v105; // xmm1
  void *v106; // r15
  DWORD v107; // ebx
  char *v108; // rcx
  __m128i si128; // xmm3
  __m128i v110; // xmm2
  __int64 v111; // r8
  unsigned __int64 v112; // rsi
  __int64 v113; // rdi
  __int64 v114; // rcx
  struct IconGridItem *v115; // rdi
  __int64 v116; // rcx
  __int64 v117; // [rsp+30h] [rbp-99h]
  unsigned __int64 v118; // [rsp+30h] [rbp-99h]
  __int64 v119; // [rsp+30h] [rbp-99h]
  char *v120; // [rsp+38h] [rbp-91h]
  IconGridItem *v121; // [rsp+40h] [rbp-89h]
  unsigned __int64 v122; // [rsp+48h] [rbp-81h]
  char *Base; // [rsp+50h] [rbp-79h]
  char *Basea; // [rsp+50h] [rbp-79h]
  unsigned __int64 v126; // [rsp+58h] [rbp-71h]
  size_t v127; // [rsp+58h] [rbp-71h]
  size_t v129; // [rsp+68h] [rbp-61h]
  char v130; // [rsp+70h] [rbp-59h] BYREF
  char v131; // [rsp+78h] [rbp-51h] BYREF
  LPVOID *p_pv; // [rsp+80h] [rbp-49h]
  LPVOID *v133; // [rsp+88h] [rbp-41h]
  struct IconGridItem ***v134; // [rsp+90h] [rbp-39h]
  char v135; // [rsp+98h] [rbp-31h]
  LPVOID pv; // [rsp+A0h] [rbp-29h] BYREF
  struct WorkspaceData *v137; // [rsp+A8h] [rbp-21h] BYREF
  LPVOID v138; // [rsp+B0h] [rbp-19h] BYREF
  struct IconGridItem **v139; // [rsp+B8h] [rbp-11h] BYREF
  struct WorkspaceData *v140; // [rsp+C0h] [rbp-9h] BYREF
  struct WorkspaceData *v141; // [rsp+C8h] [rbp-1h] BYREF
  _QWORD *v142; // [rsp+D0h] [rbp+7h] BYREF
  char *v143; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v3 = a3;
  v4 = a1;
  v5 = (DesktopData *)*((_QWORD *)a1 + 11);
  if ( v5 && v5 != a1 || !*((_QWORD *)a1 + 5) )
    return 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)a3 + 7) )
  {
    v7 = *((_QWORD *)a3 + 9);
  }
  else
  {
    for ( i = 0LL; i < *((_QWORD *)v3 + 5); ++i )
    {
      v137 = 0LL;
      Workspace = DesktopData::GetWorkspace(v3, i, &v137);
      v10 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BC,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v10);
        return v10;
      }
      v7 += *((_QWORD *)v137 + 9);
    }
  }
  v11 = 0LL;
  if ( *((_QWORD *)v4 + 7) )
  {
    v11 = *((_QWORD *)v4 + 9);
  }
  else
  {
    for ( j = 0LL; j < *((_QWORD *)v4 + 5); ++j )
    {
      v137 = 0LL;
      v13 = DesktopData::GetWorkspace(v4, j, &v137);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v13);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BE,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v14);
        return v14;
      }
      v11 += *((_QWORD *)v137 + 9);
    }
  }
  v15 = 32 * v7;
  if ( !is_mul_ok(v7, 0x20uLL) )
    v15 = -1LL;
  v16 = __CFADD__(v15, 8LL);
  v17 = v15 + 8;
  if ( v16 )
    v17 = -1LL;
  v18 = (unsigned __int64 *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v18;
  if ( v18 )
  {
    memset_0(v18, 0, v17);
    *v19 = v7;
    v20 = v19 + 1;
    v121 = (IconGridItem *)(v19 + 1);
    `eh vector constructor iterator'(
      v19 + 1,
      0x20uLL,
      v7,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v20 = 0LL;
    v121 = 0LL;
  }
  v142 = v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C1,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v142);
    return 2147942414LL;
  }
  v21 = 32 * v11;
  if ( !is_mul_ok(v11, 0x20uLL) )
    v21 = -1LL;
  v16 = __CFADD__(v21, 8LL);
  v22 = v21 + 8;
  if ( v16 )
    v22 = -1LL;
  v23 = (unsigned __int64 *)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v23;
  if ( v23 )
  {
    memset_0(v23, 0, v22);
    *v24 = v11;
    v25 = (char *)(v24 + 1);
    v120 = v25;
    `eh vector constructor iterator'(
      v25,
      0x20uLL,
      v11,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v25 = 0LL;
    v120 = 0LL;
  }
  v143 = v25;
  if ( !v25 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C3,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v143);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v142);
    return 2147942414LL;
  }
  pv = CoTaskMemAlloc(8 * v7);
  v138 = CoTaskMemAlloc(8 * v11);
  v26 = (struct IconGridItem **)CoTaskMemAlloc(8 * v11);
  v139 = v26;
  p_pv = &pv;
  v133 = &v138;
  v134 = &v139;
  v135 = 1;
  if ( !pv )
  {
    v46 = 720LL;
LABEL_172:
    v32 = -2147024882;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v32);
    CoTaskMemFree(pv);
    CoTaskMemFree(v138);
    CoTaskMemFree(v139);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v143);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v142);
    return (unsigned int)v32;
  }
  if ( !v138 )
  {
    v46 = 721LL;
    goto LABEL_172;
  }
  if ( !v26 )
  {
    v46 = 722LL;
    goto LABEL_172;
  }
  if ( *((_QWORD *)v3 + 7) )
  {
    v112 = 0LL;
    v113 = 0LL;
    while ( v112 < v7 )
    {
      v30 = IconGridItem::CloneFields(
              (IconGridItem *)((char *)v121 + v113),
              (const struct IconGridItem *)(v113 + *((_QWORD *)v3 + 7)));
      v32 = v30;
      if ( v30 < 0 )
      {
        v45 = 338LL;
        goto LABEL_183;
      }
      ++v112;
      v113 += 32LL;
    }
    v27 = 0LL;
  }
  else
  {
    v27 = 0LL;
    v28 = 0LL;
    v117 = 0LL;
    v29 = 0LL;
LABEL_36:
    v137 = v29;
    if ( (unsigned __int64)v29 < *((_QWORD *)v3 + 5) )
    {
      v141 = 0LL;
      v30 = DesktopData::GetWorkspace(v3, (unsigned __int64)v29, &v141);
      v32 = v30;
      if ( v30 < 0 )
      {
        v45 = 347LL;
LABEL_183:
        v44 = (unsigned int)v30;
      }
      else
      {
        Base = (char *)v121 + 32 * v28;
        v33 = v141;
        v34 = *((_QWORD *)v141 + 9);
        v129 = v34;
        v35 = 0LL;
        v36 = Base + 16;
        v37 = v137;
        while ( 1 )
        {
          if ( v35 >= v34 )
          {
            qsort(Base, v34, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
            v29 = (struct WorkspaceData *)((char *)v37 + 1);
            v3 = a3;
            v27 = 0LL;
            goto LABEL_36;
          }
          if ( v35 >= *((_QWORD *)v33 + 9) )
          {
            v32 = -2147024809;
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
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v44 = 2147942487LL;
            v45 = 355LL;
            goto LABEL_53;
          }
          v38 = *(_QWORD *)(*((_QWORD *)v33 + 8) + 8 * v35);
          if ( v28 >= v7 )
            break;
          *((_QWORD *)v36 - 2) = *(_QWORD *)(v38 + 8);
          *((_DWORD *)v36 - 2) = *(_DWORD *)(v38 + 16);
          *((_DWORD *)v36 + 2) = *(_DWORD *)(v38 + 32);
          v39 = *(char **)(v38 + 24);
          if ( !v39 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xDBF,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v31);
          v40 = 0x7FFFFFFFLL;
          v41 = v39;
          do
          {
            if ( !*(_WORD *)v41 )
              break;
            v41 += 2;
            --v40;
          }
          while ( v40 );
          v42 = 2 * ((v41 - v39) >> 1);
          v43 = (char *)CoTaskMemAlloc(v42 + 2);
          if ( v43 )
          {
            if ( v42 )
            {
              if ( v42 + 2 < v42 )
              {
                memset_0(v43, 0, v42 + 2);
                *(_DWORD *)_o__errno(v114) = 34;
                invalid_parameter_noinfo();
              }
              else
              {
                memcpy_0(v43, v39, v42);
              }
            }
            *(_WORD *)&v43[v42] = 0;
          }
          if ( v36 == &v130 )
          {
            if ( v43 )
              CoTaskMemFree(v43);
          }
          else
          {
            v60 = *(void **)v36;
            if ( *(_QWORD *)v36 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v60);
              SetLastError(LastError);
            }
            *(_QWORD *)v36 = v43;
          }
          if ( !*(_QWORD *)v36 )
          {
            v32 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21,
              (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
              (const char *)0x8007000ELL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
              (const char *)0x8007000ELL);
            v44 = 2147942414LL;
            v45 = 360LL;
            goto LABEL_53;
          }
          v37 = v137;
          *((_DWORD *)v36 - 2) = (_DWORD)v137;
          v28 = ++v117;
          v36 += 32;
          ++v35;
          v33 = v141;
          v34 = v129;
        }
        v32 = -2147483637;
        v44 = 2147483659LL;
        v45 = 366LL;
      }
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v45,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v44);
      v46 = 724LL;
      goto LABEL_56;
    }
    v4 = a1;
  }
  v49 = v121;
  for ( k = (IconGridItem *)((char *)v121 + 32 * v7); v49 != k; k = (IconGridItem *)((char *)v121 + 32 * v7) )
  {
    v51 = (struct IconGridItem *)*((_QWORD *)v4 + 7);
    if ( v51 )
    {
      v115 = (struct IconGridItem *)((char *)v51 + 32 * *((_QWORD *)v4 + 9));
      while ( v51 != v115 )
      {
        if ( IconGridItem::IsSameFile(v49, v51) )
        {
          UpdateIconIfNeeded(v49, v51);
          break;
        }
        v51 = (struct IconGridItem *)((char *)v51 + 32);
      }
      v27 = 0LL;
    }
    else
    {
      v52 = 0LL;
      while ( 1 )
      {
        v118 = v52;
        if ( v52 >= *((_QWORD *)v4 + 5) )
          break;
        v137 = 0LL;
        v53 = DesktopData::GetWorkspace(v4, v52, &v137);
        v32 = v53;
        if ( v53 < 0 )
        {
          v47 = (unsigned int)v53;
          v48 = 675LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v48,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v47);
          v46 = 725LL;
          goto LABEL_56;
        }
        v54 = *((_QWORD *)v137 + 9);
        v126 = v54;
        for ( m = 0LL; m < v54; ++m )
        {
          if ( m >= *((_QWORD *)v137 + 9) )
          {
            v32 = -2147024809;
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
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v47 = 2147942487LL;
            v48 = 681LL;
            goto LABEL_55;
          }
          v56 = *(_QWORD *)(*((_QWORD *)v137 + 8) + 8 * m);
          v57 = (const WCHAR *)*((_QWORD *)v49 + 2);
          if ( v57 )
          {
            v58 = *(const WCHAR **)(v56 + 24);
            if ( v58 )
            {
              v59 = *((_DWORD *)v49 + 6);
              if ( (((unsigned __int8)v59 ^ *(_BYTE *)(v56 + 32)) & 1) != 0 )
              {
                if ( CompareStringOrdinal(v57, -1, v58, -1, 1) == 2 )
                  goto LABEL_74;
              }
              else if ( v59 == *(_DWORD *)(v56 + 32) && CompareStringOrdinal(v57, -1, v58, -1, 1) == 2 )
              {
LABEL_74:
                if ( ((*(_BYTE *)(v56 + 32) ^ *((_BYTE *)v49 + 24)) & 1) != 0 )
                  *(_DWORD *)(v56 + 32) = *((_DWORD *)v49 + 6);
                break;
              }
            }
          }
          v54 = v126;
        }
        v52 = v118 + 1;
        v4 = a1;
        v27 = 0LL;
      }
    }
    v49 = (IconGridItem *)((char *)v49 + 32);
  }
  v62 = 0LL;
  if ( *((_QWORD *)v4 + 7) )
  {
    while ( v62 < v11 )
    {
      v64 = IconGridItem::CloneFields(
              (IconGridItem *)&v120[v27],
              (const struct IconGridItem *)(v27 + *((_QWORD *)v4 + 7)));
      v32 = v64;
      if ( v64 < 0 )
      {
        v79 = 338LL;
        goto LABEL_200;
      }
      ++v62;
      v27 += 32LL;
    }
  }
  else
  {
    v119 = 0LL;
    v63 = 0LL;
LABEL_90:
    v122 = v63;
    if ( v63 < *((_QWORD *)v4 + 5) )
    {
      v140 = 0LL;
      v64 = DesktopData::GetWorkspace(v4, v63, &v140);
      v32 = v64;
      if ( v64 < 0 )
      {
        v79 = 347LL;
LABEL_200:
        v78 = (unsigned int)v64;
      }
      else
      {
        Basea = &v120[32 * v62];
        v66 = v140;
        v67 = *((_QWORD *)v140 + 9);
        v127 = v67;
        v68 = 0LL;
        v69 = Basea + 16;
        v70 = v122;
        while ( 1 )
        {
          if ( v68 >= v67 )
          {
            qsort(Basea, v67, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
            v63 = v70 + 1;
            v4 = a1;
            goto LABEL_90;
          }
          if ( v68 >= *((_QWORD *)v66 + 9) )
          {
            v32 = -2147024809;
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
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v78 = 2147942487LL;
            v79 = 355LL;
            goto LABEL_107;
          }
          v71 = *(_QWORD *)(*((_QWORD *)v66 + 8) + 8 * v68);
          if ( v62 >= v11 )
            break;
          *((_QWORD *)v69 - 2) = *(_QWORD *)(v71 + 8);
          *((_DWORD *)v69 - 2) = *(_DWORD *)(v71 + 16);
          *((_DWORD *)v69 + 2) = *(_DWORD *)(v71 + 32);
          v72 = *(_BYTE **)(v71 + 24);
          if ( !v72 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xDBF,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v65);
          v73 = 0x7FFFFFFFLL;
          v74 = *(char **)(v71 + 24);
          do
          {
            if ( !*(_WORD *)v74 )
              break;
            v74 += 2;
            --v73;
          }
          while ( v73 );
          v75 = (v74 - v72) >> 1;
          v76 = CoTaskMemAlloc(2 * v75 + 2);
          if ( v76 )
          {
            v77 = 2 * v75;
            if ( 2 * v75 )
            {
              if ( v77 + 2 < v77 )
              {
                memset_0(v76, 0, v77 + 2);
                *(_DWORD *)_o__errno(v116) = 34;
                invalid_parameter_noinfo();
              }
              else
              {
                memcpy_0(v76, v72, v77);
              }
            }
            *((_WORD *)v76 + v75) = 0;
          }
          if ( v69 == &v131 )
          {
            if ( v76 )
              CoTaskMemFree(v76);
          }
          else
          {
            v106 = *(void **)v69;
            if ( *(_QWORD *)v69 )
            {
              v107 = GetLastError();
              CoTaskMemFree(v106);
              SetLastError(v107);
            }
            *(_QWORD *)v69 = v76;
          }
          if ( !*(_QWORD *)v69 )
          {
            v32 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21,
              (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
              (const char *)0x8007000ELL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
              (const char *)0x8007000ELL);
            v78 = 2147942414LL;
            v79 = 360LL;
            goto LABEL_107;
          }
          v70 = v122;
          *((_DWORD *)v69 - 2) = v122;
          v62 = ++v119;
          v69 += 32;
          ++v68;
          v66 = v140;
          v67 = v127;
        }
        v32 = -2147483637;
        v78 = 2147483659LL;
        v79 = 366LL;
      }
LABEL_107:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v79,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v78);
      v46 = 727LL;
      goto LABEL_56;
    }
  }
  v80 = 0LL;
  v81 = v11;
  v82 = v7;
  if ( v7 )
  {
    if ( v7 < 8 )
      goto LABEL_151;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v110 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v121, (__m128i)(unsigned __int64)v121);
    v111 = 32LL;
    do
    {
      *(__m128i *)((char *)pv + v111 - 32) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_add_epi64(_mm_unpacklo_epi64((__m128i)v80, (__m128i)v80), si128),
                                                 5u),
                                               v110);
      *(__m128i *)((char *)pv + v111 - 16) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_add_epi64(
                                                   _mm_unpacklo_epi64((__m128i)(v80 + 2), (__m128i)(v80 + 2)),
                                                   si128),
                                                 5u),
                                               v110);
      *(__m128i *)((char *)pv + v111) = _mm_add_epi64(
                                          _mm_slli_epi64(
                                            _mm_add_epi64(
                                              _mm_unpacklo_epi64((__m128i)(v80 + 4), (__m128i)(v80 + 4)),
                                              si128),
                                            5u),
                                          v110);
      *(__m128i *)((char *)pv + v111 + 16) = _mm_add_epi64(
                                               _mm_slli_epi64(
                                                 _mm_add_epi64(
                                                   _mm_unpacklo_epi64((__m128i)(v80 + 6), (__m128i)(v80 + 6)),
                                                   si128),
                                                 5u),
                                               v110);
      v80 += 8LL;
      v111 += 64LL;
    }
    while ( v80 < (v7 & 0xFFFFFFFFFFFFFFF8uLL) );
    if ( v80 < v7 )
    {
LABEL_151:
      v108 = (char *)v121 + 32 * v80;
      do
      {
        *((_QWORD *)pv + v80++) = v108;
        v108 += 32;
      }
      while ( v80 < v7 );
    }
  }
  v83 = 0LL;
  if ( v11 )
  {
    if ( v11 >= 8 )
    {
      v80 = (unsigned __int64)v138;
      if ( v139 <= (struct IconGridItem **)v138 + v11 - 1 && &v139[v11 - 1] >= v138 )
      {
        v97 = v120;
LABEL_137:
        v98 = (struct IconGridItem *)&v97[32 * v83];
        while ( 1 )
        {
          *(_QWORD *)(v80 + 8 * v83) = v98;
          v139[v83++] = v98;
          v98 = (struct IconGridItem *)((char *)v98 + 32);
          if ( v83 >= v11 )
            break;
          v80 = (unsigned __int64)v138;
        }
        goto LABEL_111;
      }
      v80 = v11 & 0xFFFFFFFFFFFFFFF8uLL;
      v97 = v120;
      v99 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v120, (__m128i)(unsigned __int64)v120);
      v100 = v139 + 2;
      v101 = (_BYTE *)v138 - (_BYTE *)v139;
      do
      {
        v102 = _mm_add_epi64(
                 _mm_slli_epi64(_mm_add_epi64(_mm_unpacklo_epi64((__m128i)v83, (__m128i)v83), (__m128i)_xmm), 5u),
                 v99);
        *(__m128i *)((char *)v100 + v101 - 16) = v102;
        *((__m128i *)v100 - 1) = v102;
        v103 = _mm_add_epi64(
                 _mm_slli_epi64(
                   _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(v83 + 2), (__m128i)(v83 + 2)), (__m128i)_xmm),
                   5u),
                 v99);
        *(__m128i *)((char *)v100 + v101) = v103;
        *(__m128i *)v100 = v103;
        v104 = _mm_add_epi64(
                 _mm_slli_epi64(
                   _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(v83 + 4), (__m128i)(v83 + 4)), (__m128i)_xmm),
                   5u),
                 v99);
        *(__m128i *)((char *)v100 + v101 + 16) = v104;
        *((__m128i *)v100 + 1) = v104;
        v105 = _mm_add_epi64(
                 _mm_slli_epi64(
                   _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(v83 + 6), (__m128i)(v83 + 6)), (__m128i)_xmm),
                   5u),
                 v99);
        *(__m128i *)((char *)v100 + v101 + 32) = v105;
        *((__m128i *)v100 + 2) = v105;
        v83 += 8LL;
        v100 += 8;
      }
      while ( v83 < v80 );
      if ( v83 >= v11 )
        goto LABEL_111;
    }
    else
    {
      v97 = v120;
    }
    v80 = (unsigned __int64)v138;
    goto LABEL_137;
  }
LABEL_111:
  v84 = v139;
  v85 = pv;
  v86 = 0LL;
  if ( v82 )
  {
    do
    {
      for ( n = 0LL; n < v81; ++n )
      {
        v88 = &v84[n];
        v89 = *v88;
        if ( *v88 )
        {
          v80 = v85[v86];
          if ( *(_DWORD *)(v80 + 24) == *((_DWORD *)v89 + 6)
            && CompareStringOrdinal(*(LPCWCH *)(v80 + 16), -1, *((LPCWCH *)v89 + 2), -1, 1) == 2 )
          {
            *v88 = 0LL;
            break;
          }
        }
      }
      ++v86;
    }
    while ( v86 < v82 );
    v85 = pv;
  }
  v90 = v138;
  v91 = 0LL;
  if ( v81 )
  {
    do
    {
      for ( ii = 0LL; ii < v82; ++ii )
      {
        v93 = &v85[ii];
        v94 = *v93;
        if ( *v93 )
        {
          v80 = v90[v91];
          if ( *(_DWORD *)(v80 + 24) == *(_DWORD *)(v94 + 24)
            && CompareStringOrdinal(*(LPCWCH *)(v80 + 16), -1, *(LPCWCH *)(v94 + 16), -1, 1) == 2 )
          {
            *v93 = 0LL;
            break;
          }
        }
      }
      ++v91;
    }
    while ( v91 < v81 );
    v85 = pv;
  }
  v32 = DesktopData::AddUnmappedIcons(a1, v80, v85, v82);
  if ( v32 < 0 )
  {
    v46 = 742LL;
    goto LABEL_56;
  }
  v95 = DesktopData::DeleteIcons(a1, v139, v81);
  v96 = v95;
  if ( v95 >= 0 )
  {
    CoTaskMemFree(pv);
    CoTaskMemFree(v138);
    CoTaskMemFree(v139);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v143);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v142);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E7,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v95);
    CoTaskMemFree(pv);
    CoTaskMemFree(v138);
    CoTaskMemFree(v139);
    `eh vector destructor iterator'(v120, 0x20uLL, *((_QWORD *)v120 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v120 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v120 - 1) + 8));
    `eh vector destructor iterator'(v121, 0x20uLL, *((_QWORD *)v121 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v121 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v121 - 1) + 8));
    return v96;
  }
}
