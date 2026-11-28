/*
 * XREFs of ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x1805BB054
 * Callers:
 *     ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805BAE48 (-FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBU.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805BAEB0 (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 * Callees:
 *     <none>
 */

char __fastcall MapContainsSourceIndex(const struct MatchingWorkspaceMapping *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 i; // rax

  for ( i = 0LL; i < a2; ++i )
  {
    if ( *(_QWORD *)a1 == a3 )
      return 1;
    a1 = (const struct MatchingWorkspaceMapping *)((char *)a1 + 24);
  }
  return 0;
}
