/*
 * XREFs of ?StartToFindInStartAnimationCompleted@XamlLauncherState@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 */

void __fastcall XamlLauncherState::StartToFindInStartAnimationCompleted(XamlLauncherState *this)
{
  if ( *((_DWORD *)this + 10) == 12 )
  {
    XamlLauncherState::OnCortanaTransitionRequested((XamlLauncherState *)((char *)this - 24), 0LL, 0LL);
  }
}
