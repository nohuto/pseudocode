/*
 * XREFs of ?QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E9B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::QueryInterface(__int64 a1, _DWORD *a2, CHostExperienceManager **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
           (CHostExperienceManager *)(a1 - 8),
           a2,
           a3);
}
