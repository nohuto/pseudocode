/*
 * XREFs of wil::details::ScopeExitFn__lambda_da8997bb60c77735e32186cbfa708ef5___::_ScopeExitFn__lambda_da8997bb60c77735e32186cbfa708ef5___
 * Callers:
 *     _XamlLauncherState::HideCortana_::_1_::dtor$0
 * Callees:
 *     ??$HideCortanaInternal@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 */

char __fastcall wil::details::ScopeExitFn__lambda_da8997bb60c77735e32186cbfa708ef5___::_ScopeExitFn__lambda_da8997bb60c77735e32186cbfa708ef5___(
        __int64 a1)
{
  char result; // al

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return StartWindowTelemetry::HideCortanaInternal<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
             (int *)a1,
             (int *)(*(_QWORD *)(a1 + 8) + 64LL));
  }
  return result;
}
