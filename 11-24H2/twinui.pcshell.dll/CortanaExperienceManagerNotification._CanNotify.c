/*
 * XREFs of ?_CanNotify@CortanaExperienceManagerNotification@@AEAA_NXZ
 * Callers:
 *     ?OnAllowForegroundRightsRequested@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppRequestedDismiss@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppRequestedTransition@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppTransitionCompleted@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnEnsureForegroundRightsRequested@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnFocusNavigate@CortanaExperienceManagerNotification@@UEAAXW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 *     ?OnHidden@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnSetForegroundFailed@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnShown@CortanaExperienceManagerNotification@@UEAAXURect@Foundation@Windows@@@Z
 *     ?OnStartAndCortanaDismissRequested@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnSuggestionsHidden@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnSuggestionsShown@CortanaExperienceManagerNotification@@UEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CortanaExperienceManagerNotification::_CanNotify(CortanaExperienceManagerNotification *this)
{
  bool result; // al

  result = 0;
  if ( *((_QWORD *)this + 7) )
  {
    return *((_BYTE *)this + 48) != 0;
  }
  return result;
}
