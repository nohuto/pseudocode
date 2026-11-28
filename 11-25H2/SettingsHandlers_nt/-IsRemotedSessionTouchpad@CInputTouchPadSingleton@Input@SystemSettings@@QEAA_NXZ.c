/*
 * XREFs of ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220110
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D0D0 (-get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D160 (-get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D200 (-get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D240 (-get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D280 (-get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D340 (-get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D400 (-get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  if ( !byte_180420824 )
    return 0;
  result = 1;
  if ( (dword_180420814 & 1) == 0 )
    return 0;
  return result;
}
