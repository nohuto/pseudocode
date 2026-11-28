/*
 * XREFs of _dynamic_atexit_destructor_for__CSoftLandingExperienceManager::s_pActiveInstance__ @ 0x1803C4870
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800770C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInpu.c)
 */

__int64 dynamic_atexit_destructor_for__CSoftLandingExperienceManager::s_pActiveInstance__()
{
  CSoftLandingExperienceManager *v0; // rcx
  __int64 result; // rax

  v0 = CSoftLandingExperienceManager::s_pActiveInstance;
  if ( CSoftLandingExperienceManager::s_pActiveInstance )
  {
    CSoftLandingExperienceManager::s_pActiveInstance = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release((__int64)v0);
  }
  return result;
}
