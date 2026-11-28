/*
 * XREFs of ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805A5328
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18004D3AC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 * Callees:
 *     ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x1805A5534 (-MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::FindClosestMatchingMonitor(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v7; // r10
  unsigned __int64 i; // r8
  unsigned __int64 v9; // r8

  v5 = *((_QWORD *)a2 + 5);
  v7 = 0xFFFFLL;
  if ( a4 >= v5 || MapContainsSourceIndex(a3, a4, a4) )
  {
    for ( i = 0LL; i < v5; i = v9 + 1 )
    {
      if ( !MapContainsSourceIndex(a3, a4, i) )
      {
        v7 = v9;
        break;
      }
    }
  }
  else
  {
    v7 = a4;
  }
  *a5 = v7;
  return 0LL;
}
