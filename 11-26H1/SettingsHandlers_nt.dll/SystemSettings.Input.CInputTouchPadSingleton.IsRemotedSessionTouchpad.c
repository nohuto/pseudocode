/*
 * XREFs of ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  if ( !byte_1803AA604 )
  {
    return 0;
  }
  result = 1;
  if ( (dword_1803AA5F4 & 1) == 0 )
  {
    return 0;
  }
  return result;
}
