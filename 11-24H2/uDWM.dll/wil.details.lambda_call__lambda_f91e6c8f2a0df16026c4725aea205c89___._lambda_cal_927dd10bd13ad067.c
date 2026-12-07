/*
 * XREFs of wil::details::lambda_call__lambda_f91e6c8f2a0df16026c4725aea205c89___::_lambda_call__lambda_f91e6c8f2a0df16026c4725aea205c89___
 * Callers:
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferScreenVisualLive_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_1_::dtor$0
 * Callees:
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_f91e6c8f2a0df16026c4725aea205c89___::_lambda_call__lambda_f91e6c8f2a0df16026c4725aea205c89___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    winrt::Udwm::Transitions::implementation::TransitionState::Complete(*(winrt::Udwm::Transitions::implementation::TransitionState **)a1);
  }
}
