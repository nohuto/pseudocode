/*
 * XREFs of EtwpCoverageResetWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCoverageReset
 */

void __fastcall EtwpCoverageResetWorkItemCallback(__int64 a1)
{
  *(_DWORD *)(EtwpCoverageNonPagedContext + 8) = 0;
  EtwpCoverageReset(a1, 2);
}
