/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x18011F5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 160), a2);
}
