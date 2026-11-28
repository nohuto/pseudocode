/*
 * XREFs of ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805BAEB0
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18002D83C (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x1805BB054 (-MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::FindExactMatchingMonitor(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v12; // edi
  struct WorkspaceData *v14; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0xFFFFLL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)a2 + 5) )
      goto LABEL_9;
    v14 = 0LL;
    Workspace = DesktopData::GetWorkspace(a2, i, &v14);
    v12 = Workspace;
    if ( Workspace < 0 )
      break;
    if ( *((_DWORD *)a1 + 6) == *((_DWORD *)v14 + 6)
      && *((_DWORD *)a1 + 7) == *((_DWORD *)v14 + 7)
      && !MapContainsSourceIndex(a3, a4, i) )
    {
      v9 = i;
LABEL_9:
      *a5 = v9;
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4D,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)Workspace);
  return v12;
}
