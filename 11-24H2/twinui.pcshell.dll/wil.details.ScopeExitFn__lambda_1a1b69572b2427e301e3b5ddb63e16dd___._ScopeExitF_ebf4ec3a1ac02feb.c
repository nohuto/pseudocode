/*
 * XREFs of wil::details::ScopeExitFn__lambda_1a1b69572b2427e301e3b5ddb63e16dd___::_ScopeExitFn__lambda_1a1b69572b2427e301e3b5ddb63e16dd___
 * Callers:
 *     _XamlLauncherState::OnCortanaHidden_::_1_::dtor$0
 * Callees:
 *     ??$OnCortanaHidden@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 */

int __fastcall wil::details::ScopeExitFn__lambda_1a1b69572b2427e301e3b5ddb63e16dd___::_ScopeExitFn__lambda_1a1b69572b2427e301e3b5ddb63e16dd___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return StartWindowTelemetry::OnCortanaHidden<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
             (int *)a1,
             (int *)(*(_QWORD *)(a1 + 8) + 64LL));
  }
  return result;
}
