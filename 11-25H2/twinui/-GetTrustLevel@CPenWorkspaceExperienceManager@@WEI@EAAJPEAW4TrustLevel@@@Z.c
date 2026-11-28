/*
 * XREFs of ?GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x1801EE5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 72), a2);
}
