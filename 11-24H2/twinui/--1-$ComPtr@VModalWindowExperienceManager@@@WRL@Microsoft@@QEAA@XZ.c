/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D9B7C
 * Callers:
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1803B7C4E (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x1803B7C83 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882____::_1_::dtor$5 @ 0x1803BEC30 (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ea_1803BEC30.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$5 @ 0x1803BEDD9 (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1803BEE0F (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$32 @ 0x1803BEF64 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$32.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$93 @ 0x1803BEF9A (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$93.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
