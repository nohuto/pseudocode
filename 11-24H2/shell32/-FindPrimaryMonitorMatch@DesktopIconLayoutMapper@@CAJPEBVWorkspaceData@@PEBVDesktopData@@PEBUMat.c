/*
 * XREFs of ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805A546C
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18004D3AC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::FindPrimaryMonitorMatch(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v6; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r15
  int Workspace; // eax
  unsigned int v11; // edi
  struct WorkspaceData *v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0xFFFFLL;
  if ( (*((_BYTE *)a1 + 40) & 1) != 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v8 = i;
      v9 = v6;
      if ( i >= *((_QWORD *)a2 + 5) )
        break;
      v13 = 0LL;
      Workspace = DesktopData::GetWorkspace(a2, i, &v13);
      v11 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
          (const char *)(unsigned int)Workspace);
        return v11;
      }
      v6 = v8;
      if ( (*((_BYTE *)v13 + 40) & 1) == 0 )
        v6 = v9;
    }
  }
  *a5 = v6;
  return 0LL;
}
