/*
 * XREFs of ?GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 16), a2);
}
