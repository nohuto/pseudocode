/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18007CD04
 * Callers:
 *     ??$Make@VCMagnifierTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierTrackingSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800762A4 (--$Make@VCMagnifierTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800785D0 (--0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078670 (--0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ @ 0x180078A40 (--0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078CB4 (--0MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C6D0 (-HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStat.c)
 *     ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C710 (-HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATS.c)
 *     ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C9B0 (-HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@.c)
 *     ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C9F0 (-HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007ECC0 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(int a1)
{
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\ScreenMagnifier",
         (const WCHAR *)L"MagnificationMode",
         &v4) < 0 )
    return a1 == 2;
  else
    return v4 == a1;
}
