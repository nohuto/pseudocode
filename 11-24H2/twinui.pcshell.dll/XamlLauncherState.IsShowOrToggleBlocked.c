/*
 * XREFs of ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?IsSessionIdle@XamlLauncherState@@AEBA_NXZ
 *     CortanaHelpers::AllowCortanaAboveLock
 */

bool __fastcall XamlLauncherState::IsShowOrToggleBlocked(XamlLauncherState *this)
{
  char v1; // bl

  v1 = 0;
  if ( XamlLauncherState::IsSessionIdle(this) )
  {
    return CortanaHelpers::AllowCortanaAboveLock() == 0;
  }
  return v1;
}
