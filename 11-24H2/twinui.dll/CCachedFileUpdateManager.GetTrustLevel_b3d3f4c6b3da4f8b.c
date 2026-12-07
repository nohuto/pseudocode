/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall CCachedFileUpdateManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 8), a2);
}
