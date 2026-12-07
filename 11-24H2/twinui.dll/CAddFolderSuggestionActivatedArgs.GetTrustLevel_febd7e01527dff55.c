/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@CFileUpdateRequestedEventArgs@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 24), a2);
}
