/*
 * XREFs of ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1805A3EF0
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180147070 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004E190 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180059D70 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800DDD94 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180155878 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::LooksTheSameToTheUser(
        DesktopData *this,
        const struct DesktopData *a2,
        char a3,
        bool *a4)
{
  DesktopData *v5; // rsi
  int WorkspaceUtilizationInfo; // ebx
  __int64 v7; // rdx
  WorkspaceData *v9; // r14
  unsigned __int64 v10; // r15
  char *v11; // rdi
  unsigned int v12; // esi
  char *v13; // rbx
  unsigned __int64 v14; // r13
  _BYTE *v15; // r12
  int Workspace; // eax
  struct WorkspaceData *v17; // rcx
  _DWORD *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 i; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rax
  _BYTE *v25; // rcx
  _DWORD *v26; // rdx
  WorkspaceData *v27; // r10
  _DWORD *v28; // rcx
  unsigned __int64 v29; // r9
  unsigned __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  DesktopData *v32; // [rsp+40h] [rbp-40h]
  DesktopData *v33; // [rsp+48h] [rbp-38h]
  bool *v34; // [rsp+50h] [rbp-30h]
  struct WorkspaceData *v35; // [rsp+58h] [rbp-28h] BYREF
  void *v36; // [rsp+60h] [rbp-20h] BYREF
  void *lpMem; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = a4;
  v33 = a2;
  v5 = this;
  v32 = this;
  *a4 = 0;
  if ( !DesktopData::IsLinked(a2) )
  {
    v35 = 0LL;
    v31 = 0LL;
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(v5, 0LL, 0LL, (unsigned __int64 *)&v35, 0LL);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v7 = 1199LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo);
      return (unsigned int)WorkspaceUtilizationInfo;
    }
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(a2, 0LL, 0LL, &v31, 0LL);
    if ( WorkspaceUtilizationInfo < 0 )
    {
      v7 = 1200LL;
      goto LABEL_4;
    }
    v9 = (WorkspaceData *)v31;
    if ( v35 == (struct WorkspaceData *)v31 )
    {
      v10 = *((_QWORD *)v5 + 5);
      wil::make_unique_nothrow<GridWorkspace [0]>(&v36, v10);
      v11 = (char *)v36;
      if ( !v36 )
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C2,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x8007000ELL);
        return v12;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v9);
      v13 = (char *)lpMem;
      if ( !lpMem )
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C4,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x8007000ELL);
LABEL_51:
        CZeroInitNew::operator delete(v11);
        return v12;
      }
      v14 = 0LL;
      v15 = v11 + 16;
      v31 = (unsigned __int64)(v11 + 16);
      while ( v14 < v10 )
      {
        v35 = 0LL;
        Workspace = DesktopData::GetWorkspace(v5, v14, &v35);
        v12 = Workspace;
        if ( Workspace < 0 )
        {
          v19 = 1226LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          CZeroInitNew::operator delete(v13);
          goto LABEL_51;
        }
        v17 = v35;
        v18 = (_DWORD *)v31;
        *(_QWORD *)(v31 - 16) = *((_QWORD *)v35 + 3);
        *((_QWORD *)v18 - 1) = *((_QWORD *)v17 + 4);
        *v18 = *((_DWORD *)v17 + 10);
        ++v14;
        v31 = (unsigned __int64)(v18 + 5);
        v5 = v32;
      }
      Workspace = DesktopData::GetUtilizedWorkspaceKeys(v33, (struct GridWorkspace *)v13, v9);
      v12 = Workspace;
      if ( Workspace < 0 )
      {
        v19 = 1230LL;
        goto LABEL_18;
      }
      v20 = 0LL;
      if ( a3 )
      {
        v21 = v10 + 1;
        for ( i = 0LL; i < v10; ++i )
        {
          if ( (*v15 & 1) != 0 )
          {
            v21 = i;
            break;
          }
          v15 += 20;
        }
        v23 = (unsigned __int64)v9 + 1;
        v24 = 0LL;
        v25 = v13 + 16;
        while ( v24 < (unsigned __int64)v9 )
        {
          if ( (*v25 & 1) != 0 )
          {
            v23 = v24;
            break;
          }
          ++v24;
          v25 += 20;
        }
        if ( v21 > v10
          || v23 > (unsigned __int64)v9
          || *(_DWORD *)&v11[20 * v21] != *(_DWORD *)&v13[20 * v23]
          || *(_DWORD *)&v11[20 * v21 + 4] != *(_DWORD *)&v13[20 * v23 + 4] )
        {
          CZeroInitNew::operator delete(v13);
          v12 = 0;
          goto LABEL_51;
        }
        *(_DWORD *)&v11[20 * v21] = 0;
        *(_DWORD *)&v13[20 * v23] = 0;
        v20 = 1LL;
      }
      if ( v9 )
      {
        v26 = v13;
        v27 = v9;
        do
        {
          if ( v10 )
          {
            v28 = v11;
            v29 = v10;
            do
            {
              if ( *v28 && *v26 && *v28 == *v26 && v28[1] == v26[1] )
              {
                *v28 = 0;
                *v26 = 0;
                ++v20;
              }
              v28 += 5;
              --v29;
            }
            while ( v29 );
          }
          v26 += 5;
          v27 = (WorkspaceData *)((char *)v27 - 1);
        }
        while ( v27 );
      }
      *v34 = v20 == (_QWORD)v9;
      CZeroInitNew::operator delete(v13);
      CZeroInitNew::operator delete(v11);
    }
  }
  return 0LL;
}
