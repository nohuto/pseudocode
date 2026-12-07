/*
 * XREFs of ?CancelPendingAnimations@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ?CancelPendingAnimations@?$produce@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITopLevelWindow3DWrapper@345@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?ClearPendingAnimations@CTopLevelWindow3D@@QEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::CancelPendingAnimations(
        CTopLevelWindow3D **this)
{
  CTopLevelWindow3D::ClearPendingAnimations(this[4]);
}
