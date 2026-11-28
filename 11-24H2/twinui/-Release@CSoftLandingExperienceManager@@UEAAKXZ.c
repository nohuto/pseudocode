/*
 * XREFs of ?Release@CSoftLandingExperienceManager@@UEAAKXZ @ 0x1800D6DA0
 * Callers:
 *     ?Release@CSoftLandingExperienceManager@@W7EAAKXZ @ 0x180209ED0 (-Release@CSoftLandingExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x180209EE0 (-Release@CSoftLandingExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBI@EAAKXZ @ 0x180209EF0 (-Release@CSoftLandingExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x180209F00 (-Release@CSoftLandingExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCI@EAAKXZ @ 0x180209F10 (-Release@CSoftLandingExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x180209F20 (-Release@CSoftLandingExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x180209F30 (-Release@CSoftLandingExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x180209F40 (-Release@CSoftLandingExperienceManager@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSoftLandingExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(this);
}
