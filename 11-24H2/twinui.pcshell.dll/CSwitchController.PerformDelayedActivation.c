/*
 * XREFs of ?PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z
 */

// attributes: thunk
__int64 __fastcall CSwitchController::PerformDelayedActivation(
        CSwitchController *this,
        struct IImmersiveApplication *a2,
        struct IDelayedAppActivation *a3,
        IUnknown *a4)
{
  return CSwitchController::_PerformDelayedActivationInternal(this, a2, a3, a4);
}
