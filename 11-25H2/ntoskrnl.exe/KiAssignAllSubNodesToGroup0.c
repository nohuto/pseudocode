/*
 * XREFs of KiAssignAllSubNodesToGroup0
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     <none>
 */

__int64 KiAssignAllSubNodesToGroup0()
{
  unsigned __int16 v0; // dx
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 result; // rax

  v0 = 0;
  for ( KiMaximumGroups = 1; v0 < (unsigned __int16)KiSubNodeCount; *(_WORD *)(result + 8 * v2 + 6) = 0 )
  {
    v1 = v0++;
    v2 = 3 * v1;
    result = KiSubNodeConfigBlock;
    *(_BYTE *)(KiSubNodeConfigBlock + 8 * v2 + 5) |= 1u;
  }
  return result;
}
