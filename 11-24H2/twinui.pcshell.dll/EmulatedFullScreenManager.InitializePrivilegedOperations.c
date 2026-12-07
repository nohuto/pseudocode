/*
 * XREFs of ?InitializePrivilegedOperations@EmulatedFullScreenManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@@Z
 */

__int64 __fastcall EmulatedFullScreenManager::InitializePrivilegedOperations(
        EmulatedFullScreenManager *this,
        struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>,>(
           a2,
           a3,
           (__int64 *)this + 7,
           (__int64)a2);
}
