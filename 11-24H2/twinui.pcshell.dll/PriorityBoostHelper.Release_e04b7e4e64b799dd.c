/*
 * XREFs of ?Release@PriorityBoostHelper@@UEAAKXZ
 * Callers:
 *     ?Release@PriorityBoostHelper@@W7EAAKXZ
 *     ?Release@PriorityBoostHelper@@WBA@EAAKXZ
 *     ?Release@PriorityBoostHelper@@WBI@EAAKXZ
 *     ?Release@PriorityBoostHelper@@WCA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall PriorityBoostHelper::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(this);
}
