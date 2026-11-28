/*
 * XREFs of ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180155878
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180147070 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1805A3EF0 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180059D54 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180059D70 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetUtilizedWorkspaceKeys(
        DesktopData *this,
        struct GridWorkspace *a2,
        WorkspaceData *a3)
{
  int WorkspaceUtilizationInfo; // ebx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  _DWORD *v9; // rsi
  int Workspace; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  WorkspaceData *v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, 0LL, 0LL, (unsigned __int64 *)&v15, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v13 = 757LL;
  }
  else
  {
    if ( v15 == a3 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v9 = (_DWORD *)((char *)a2 + 16);
      while ( 1 )
      {
        if ( v8 >= *((_QWORD *)this + 5) )
          return 0LL;
        v15 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v8, &v15);
        v11 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2FB,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          return v11;
        }
        if ( !WorkspaceData::IsIgnorable(v15) )
        {
          if ( v7 >= (unsigned __int64)a3 )
          {
            WorkspaceUtilizationInfo = -2147483637;
            v13 = 766LL;
            goto LABEL_11;
          }
          ++v7;
          *((_QWORD *)v9 - 2) = *(_QWORD *)(v12 + 24);
          *((_QWORD *)v9 - 1) = *(_QWORD *)(v12 + 32);
          *v9 = *(_DWORD *)(v12 + 40);
          v9 += 5;
        }
        ++v8;
      }
    }
    WorkspaceUtilizationInfo = -2147024809;
    v13 = 758LL;
  }
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)WorkspaceUtilizationInfo);
  return (unsigned int)WorkspaceUtilizationInfo;
}
