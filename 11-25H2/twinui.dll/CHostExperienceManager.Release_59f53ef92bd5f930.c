/*
 * XREFs of ?Release@CHostExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CHostExperienceManager@@W7EAAKXZ
 *     ?Release@CHostExperienceManager@@WBA@EAAKXZ
 *     ?Release@CHostExperienceManager@@WBI@EAAKXZ
 *     ?Release@CHostExperienceManager@@WCA@EAAKXZ
 *     ?Release@CHostExperienceManager@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CHostExperienceManager::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
