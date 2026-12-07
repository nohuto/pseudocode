/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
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
  SIZE_T v17; // rbx
  char *v18; // rax
  char *v19; // rdi
  char *v20; // rbx
  __int64 v21; // rbx
  SIZE_T v22; // rbx
  unsigned __int64 *v23; // rax
  unsigned __int64 *v24; // rdi
  char *v25; // rdi
  struct IconGridItem **v26; // rax
  const WCHAR *v27; // r8
  const char *v28; // r9
  __int64 v29; // rdi
  unsigned __int64 v30; // rsi
  struct WorkspaceData *v31; // rbx
  int v32; // eax
  const char *v33; // r9
  int v34; // ebx
  struct WorkspaceData *v35; // rax
  size_t v36; // rcx
  size_t v37; // r13
  char *v38; // rdi
  struct WorkspaceData *v39; // rbx
  __int64 v40; // rcx
  char *v41; // rbx
  __int64 v42; // rcx
  char *v43; // rax
  size_t v44; // r15
  char *v45; // rsi
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // r9
  __int64 v50; // rdx
  char *v51; // rsi
  char *k; // rax
  struct IconGridItem *v53; // rbx
  unsigned __int64 v54; // rax
  int v55; // eax
  unsigned __int64 v56; // rax
  unsigned __int64 m; // rbx
  __int64 v58; // rdi
  const WCHAR *v59; // rcx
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
  char *v121; // [rsp+40h] [rbp-89h]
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
  char *v142; // [rsp+D0h] [rbp+7h] BYREF
  char *v143; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v3 = a3;
  v4 = a1;
  v5 = (DesktopData *)*((_QWORD *)a1 + 11);
  if ( v5 && v5 != a1 || !*((_QWORD *)a1 + 5) )
  {
    return 0LL;
  }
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
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          700LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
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
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v13);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          702LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v14);
        return v14;
      }
      v11 += *((_QWORD *)v137 + 9);
    }
  }
  v15 = 32 * v7;
  if ( !is_mul_ok(v7, 0x20uLL) )
  {
    v15 = -1LL;
  }
  v16 = __CFADD__(v15, 8LL);
  v17 = v15 + 8;
  if ( v16 )
  {
    v17 = -1LL;
  }
  v18 = (char *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v18;
  if ( v18 )
  {
    memset_0(v18, 0, v17);
    *(_QWORD *)v19 = v7;
    v20 = v19 + 8;
    v121 = v19 + 8;
    `eh vector constructor iterator'(v19 + 8, 32LL, v7, (void (__fastcall *)(char *))IconGridItem::IconGridItem);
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
      705LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v142);
    return 2147942414LL;
  }
  v21 = 32 * v11;
  if ( !is_mul_ok(v11, 0x20uLL) )
  {
    v21 = -1LL;
  }
  v16 = __CFADD__(v21, 8LL);
  v22 = v21 + 8;
  if ( v16 )
  {
    v22 = -1LL;
  }
  v23 = (unsigned __int64 *)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v23;
  if ( v23 )
  {
    memset_0(v23, 0, v22);
    *v24 = v11;
    v25 = (char *)(v24 + 1);
    v120 = v25;
    `eh vector constructor iterator'(v25, 32LL, v11, (void (__fastcall *)(char *))IconGridItem::IconGridItem);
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
      707LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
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
    v48 = 720LL;
LABEL_172:
    v34 = -2147024882;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v48,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v34);
    CoTaskMemFree(pv);
    CoTaskMemFree(v138);
    CoTaskMemFree(v139);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v143);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v142);
    return (unsigned int)v34;
  }
  if ( !v138 )
  {
    v48 = 721LL;
    goto LABEL_172;
  }
  if ( !v26 )
  {
    v48 = 722LL;
    goto LABEL_172;
  }
  if ( *((_QWORD *)v3 + 7) )
  {
    v112 = 0LL;
    v113 = 0LL;
    while ( v112 < v7 )
    {
      v32 = IconGridItem::CloneFields(
              (IconGridItem *)&v121[v113],
              (const struct IconGridItem *)(v113 + *((_QWORD *)v3 + 7)),
              (__int64)v27,
              v28);
      v34 = v32;
      if ( v32 < 0 )
      {
        v47 = 338LL;
        goto LABEL_183;
      }
      ++v112;
      v113 += 32LL;
    }
    v29 = 0LL;
  }
  else
  {
    v29 = 0LL;
    v30 = 0LL;
    v117 = 0LL;
    v31 = 0LL;
LABEL_36:
    v137 = v31;
    if ( (unsigned __int64)v31 < *((_QWORD *)v3 + 5) )
    {
      v141 = 0LL;
      v32 = DesktopData::GetWorkspace(v3, (unsigned __int64)v31, &v141);
      v34 = v32;
      if ( v32 < 0 )
      {
        v47 = 347LL;
LABEL_183:
        v46 = (unsigned int)v32;
      }
      else
      {
        Base = &v121[32 * v30];
        v35 = v141;
        v36 = *((_QWORD *)v141 + 9);
        v129 = v36;
        v37 = 0LL;
        v38 = Base + 16;
        v39 = v137;
        while ( 1 )
        {
          if ( v37 >= v36 )
          {
            qsort(Base, v36, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
            v31 = (struct WorkspaceData *)((char *)v39 + 1);
            v3 = a3;
            v29 = 0LL;
            goto LABEL_36;
          }
          if ( v37 >= *((_QWORD *)v35 + 9) )
          {
            v34 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              82LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              23LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              193LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v46 = 2147942487LL;
            v47 = 355LL;
            goto LABEL_53;
          }
          v40 = *(_QWORD *)(*((_QWORD *)v35 + 8) + 8 * v37);
          if ( v30 >= v7 )
          {
            break;
          }
          *((_QWORD *)v38 - 2) = *(_QWORD *)(v40 + 8);
          *((_DWORD *)v38 - 2) = *(_DWORD *)(v40 + 16);
          *((_DWORD *)v38 + 2) = *(_DWORD *)(v40 + 32);
          v41 = *(char **)(v40 + 24);
          if ( !v41 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xDBF,
              (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v33);
          }
          v42 = 0x7FFFFFFFLL;
          v43 = v41;
          do
          {
            if ( !*(_WORD *)v43 )
            {
              break;
            }
            v43 += 2;
            --v42;
          }
          while ( v42 );
          v44 = 2 * ((v43 - v41) >> 1);
          v45 = (char *)CoTaskMemAlloc(v44 + 2);
          if ( v45 )
          {
            if ( v44 )
            {
              if ( v44 + 2 < v44 )
              {
                memset_0(v45, 0, v44 + 2);
                *(_DWORD *)_o__errno(v114) = 34;
                invalid_parameter_noinfo();
              }
              else
              {
                memcpy_0(v45, v41, v44);
              }
            }
            *(_WORD *)&v45[v44] = 0;
          }
          if ( v38 == &v130 )
          {
            if ( v45 )
            {
              CoTaskMemFree(v45);
            }
          }
          else
          {
            v60 = *(void **)v38;
            if ( *(_QWORD *)v38 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v60);
              SetLastError(LastError);
            }
            *(_QWORD *)v38 = v45;
          }
          if ( !*(_QWORD *)v38 )
          {
            v34 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              33LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
              (const char *)0x8007000ELL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              79LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
              (const char *)0x8007000ELL);
            v46 = 2147942414LL;
            v47 = 360LL;
            goto LABEL_53;
          }
          v39 = v137;
          *((_DWORD *)v38 - 2) = (_DWORD)v137;
          v30 = ++v117;
          v38 += 32;
          ++v37;
          v35 = v141;
          v36 = v129;
        }
        v34 = -2147483637;
        v46 = 2147483659LL;
        v47 = 366LL;
      }
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v47,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v46);
      v48 = 724LL;
      goto LABEL_56;
    }
    v4 = a1;
  }
  v51 = v121;
  for ( k = &v121[32 * v7]; v51 != k; k = &v121[32 * v7] )
  {
    v53 = (struct IconGridItem *)*((_QWORD *)v4 + 7);
    if ( v53 )
    {
      v115 = (struct IconGridItem *)((char *)v53 + 32 * *((_QWORD *)v4 + 9));
      while ( v53 != v115 )
      {
        if ( IconGridItem::IsSameFile((IconGridItem *)v51, v53) )
        {
          UpdateIconIfNeeded((const struct IconGridItem *)v51, v53);
          break;
        }
        v53 = (struct IconGridItem *)((char *)v53 + 32);
      }
      v29 = 0LL;
    }
    else
    {
      v54 = 0LL;
      while ( 1 )
      {
        v118 = v54;
        if ( v54 >= *((_QWORD *)v4 + 5) )
        {
          break;
        }
        v137 = 0LL;
        v55 = DesktopData::GetWorkspace(v4, v54, &v137);
        v34 = v55;
        if ( v55 < 0 )
        {
          v49 = (unsigned int)v55;
          v50 = 675LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v50,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v49);
          v48 = 725LL;
          goto LABEL_56;
        }
        v56 = *((_QWORD *)v137 + 9);
        v126 = v56;
        for ( m = 0LL; m < v56; ++m )
        {
          if ( m >= *((_QWORD *)v137 + 9) )
          {
            v34 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              82LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              23LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              193LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v49 = 2147942487LL;
            v50 = 681LL;
            goto LABEL_55;
          }
          v58 = *(_QWORD *)(*((_QWORD *)v137 + 8) + 8 * m);
          v59 = (const WCHAR *)*((_QWORD *)v51 + 2);
          if ( v59 )
          {
            v27 = *(const WCHAR **)(v58 + 24);
            if ( v27 )
            {
              v28 = (const char *)*((unsigned int *)v51 + 6);
              if ( (((unsigned __int8)v28 ^ *(_BYTE *)(v58 + 32)) & 1) != 0 )
              {
                if ( CompareStringOrdinal(v59, -1, v27, -1, 1) == 2 )
                {
                  goto LABEL_74;
                }
              }
              else if ( (_DWORD)v28 == *(_DWORD *)(v58 + 32) && CompareStringOrdinal(v59, -1, v27, -1, 1) == 2 )
              {
LABEL_74:
                if ( ((*(_BYTE *)(v58 + 32) ^ (unsigned __int8)v51[24]) & 1) != 0 )
                {
                  *(_DWORD *)(v58 + 32) = *((_DWORD *)v51 + 6);
                }
                break;
              }
            }
          }
          v56 = v126;
        }
        v54 = v118 + 1;
        v4 = a1;
        v29 = 0LL;
      }
    }
    v51 += 32;
  }
  v62 = 0LL;
  if ( *((_QWORD *)v4 + 7) )
  {
    while ( v62 < v11 )
    {
      v64 = IconGridItem::CloneFields(
              (IconGridItem *)&v120[v29],
              (const struct IconGridItem *)(v29 + *((_QWORD *)v4 + 7)),
              (__int64)v27,
              v28);
      v34 = v64;
      if ( v64 < 0 )
      {
        v79 = 338LL;
        goto LABEL_200;
      }
      ++v62;
      v29 += 32LL;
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
      v34 = v64;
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
            v34 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              82LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              23LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              193LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)0x80070057LL);
            v78 = 2147942487LL;
            v79 = 355LL;
            goto LABEL_107;
          }
          v71 = *(_QWORD *)(*((_QWORD *)v66 + 8) + 8 * v68);
          if ( v62 >= v11 )
          {
            break;
          }
          *((_QWORD *)v69 - 2) = *(_QWORD *)(v71 + 8);
          *((_DWORD *)v69 - 2) = *(_DWORD *)(v71 + 16);
          *((_DWORD *)v69 + 2) = *(_DWORD *)(v71 + 32);
          v72 = *(_BYTE **)(v71 + 24);
          if ( !v72 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xDBF,
              (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v65);
          }
          v73 = 0x7FFFFFFFLL;
          v74 = *(char **)(v71 + 24);
          do
          {
            if ( !*(_WORD *)v74 )
            {
              break;
            }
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
            {
              CoTaskMemFree(v76);
            }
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
            v34 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              33LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
              (const char *)0x8007000ELL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              79LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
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
        v34 = -2147483637;
        v78 = 2147483659LL;
        v79 = 366LL;
      }
LABEL_107:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v79,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v78);
      v48 = 727LL;
      goto LABEL_56;
    }
  }
  v80 = 0LL;
  v81 = v11;
  v82 = v7;
  if ( v7 )
  {
    if ( v7 < 8 )
    {
      goto LABEL_151;
    }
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
      v108 = &v121[32 * v80];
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
          {
            break;
          }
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
      {
        goto LABEL_111;
      }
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
  v34 = DesktopData::AddUnmappedIcons(a1, v80, (__int64)v85, v82);
  if ( v34 < 0 )
  {
    v48 = 742LL;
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
      743LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v95);
    CoTaskMemFree(pv);
    CoTaskMemFree(v138);
    CoTaskMemFree(v139);
    `eh vector destructor iterator'(
      v120,
      32LL,
      *((_QWORD *)v120 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v120 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v120 - 1) + 8));
    `eh vector destructor iterator'(
      v121,
      32LL,
      *((_QWORD *)v121 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v121 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v121 - 1) + 8));
    return v96;
  }
}
