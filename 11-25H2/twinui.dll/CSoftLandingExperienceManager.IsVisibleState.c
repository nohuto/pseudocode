/*
 * XREFs of ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CSoftLandingExperienceManager::IsVisibleState(int a1)
{
  return !a1 || a1 == 1;
}
