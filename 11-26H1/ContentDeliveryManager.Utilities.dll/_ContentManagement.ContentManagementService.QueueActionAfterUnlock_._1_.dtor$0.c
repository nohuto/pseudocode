/*
 * XREFs of _ContentManagement::ContentManagementService::QueueActionAfterUnlock_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VUnlockActionHelper@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall ContentManagement::ContentManagementService::QueueActionAfterUnlock_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<UnlockActionHelper>::~ComPtr<UnlockActionHelper>((volatile int **)(a2 + 64));
}
