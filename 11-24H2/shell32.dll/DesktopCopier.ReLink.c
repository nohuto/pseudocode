/*
 * XREFs of ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopCopier::ReLink(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // rdi
  const char *v8; // r9
  char *v9; // rbx
  int IconCopies; // eax
  unsigned int v11; // r15d
  _DWORD *v12; // rcx
  unsigned __int64 v13; // rdx
  int v14; // eax
  struct WorkspaceData *v15; // [rsp+30h] [rbp-20h] BYREF
  struct WorkspaceData *v16; // [rsp+38h] [rbp-18h] BYREF
  struct IconGridItemWorker *v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v16 = 0LL;
  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v16);
  if ( Workspace < 0 )
  {
    v5 = 259LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  v15 = 0LL;
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v15);
  if ( Workspace < 0 )
  {
    v5 = 262LL;
    goto LABEL_3;
  }
  if ( *((_DWORD *)a1 + 4) == 5 )
  {
    v7 = *((_QWORD *)v15 + 9);
    if ( v7 )
    {
      wil::make_unique_nothrow<IconGridItemWorker [0]>(&v17, *((_QWORD *)v15 + 9));
      v9 = (char *)v17;
      if ( !v17 )
      {
        Workspace = -2147024882;
        v5 = 277LL;
        goto LABEL_3;
      }
      IconCopies = WorkspaceData::GetIconCopies(v15, v17, v7, v8);
      v11 = IconCopies;
      if ( IconCopies < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          279LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)IconCopies);
        `eh vector destructor iterator'(
          v9,
          48LL,
          *((_QWORD *)v9 - 1),
          (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
        operator delete(v9 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v9 - 1) + 8));
        return v11;
      }
      v12 = v9 + 16;
      v13 = v7;
      do
      {
        *v12 = *(_DWORD *)a2;
        v12 += 12;
        --v13;
      }
      while ( v13 );
      v14 = WorkspaceData::SetIcons(v16, (__int64)v9, v7, *(_QWORD *)a2);
      v11 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          286LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)v14);
        `eh vector destructor iterator'(
          v9,
          48LL,
          *((_QWORD *)v9 - 1),
          (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
        operator delete(v9 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v9 - 1) + 8));
        return v11;
      }
      `eh vector destructor iterator'(
        v9,
        48LL,
        *((_QWORD *)v9 - 1),
        (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v9 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v9 - 1) + 8));
    }
    else
    {
      Workspace = WorkspaceData::SetIcons(v16, 0LL, 0LL, *(_QWORD *)a2);
      if ( Workspace < 0 )
      {
        v5 = 291LL;
        goto LABEL_3;
      }
    }
    Workspace = WorkspaceData::SetIcons(v15, 0LL, 0LL, *((_QWORD *)a2 + 1));
    if ( Workspace < 0 )
    {
      v5 = 295LL;
      goto LABEL_3;
    }
  }
  else
  {
    Workspace = WorkspaceData::SetIcons(v16, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 300LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
