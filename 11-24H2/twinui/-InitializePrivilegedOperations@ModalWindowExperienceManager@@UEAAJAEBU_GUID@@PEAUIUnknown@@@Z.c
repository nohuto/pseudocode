/*
 * XREFs of ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D3350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::InitializePrivilegedOperations(
        ModalWindowExperienceManager *this,
        struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
           a2,
           a3,
           (__int64 *)this + 21,
           (__int64 *)this + 22);
}
