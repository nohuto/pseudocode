/*
 * XREFs of ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57E4
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1720 (-get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C17B0 (-get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1850 (-get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1890 (-get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C18D0 (-get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1920 (-get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C19E0 (-get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  if ( !byte_1803AA604 )
    return 0;
  result = 1;
  if ( (dword_1803AA5F4 & 1) == 0 )
    return 0;
  return result;
}
