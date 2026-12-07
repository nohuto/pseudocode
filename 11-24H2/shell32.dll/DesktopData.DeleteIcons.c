/*
 * XREFs of ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::DeleteIcons(DesktopData *this, const struct IconGridItem **a2, unsigned __int64 a3)
{
  unsigned __int64 i; // rbx
  unsigned int *v7; // rdi
  unsigned __int64 v9; // rdx
  int Workspace; // eax
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  struct WorkspaceData *v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  for ( i = 0LL; ; ++i )
  {
    if ( i >= a3 )
    {
      return 0LL;
    }
    v7 = (unsigned int *)a2[i];
    if ( !v7 )
    {
      continue;
    }
    v9 = v7[2];
    v14 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v9, &v14);
    v11 = Workspace;
    if ( Workspace < 0 )
    {
      break;
    }
    v12 = WorkspaceData::DeleteIcon(v14, (const struct IconGridItem *)v7);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1062LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1061LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return v11;
}
