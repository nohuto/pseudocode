/*
 * XREFs of ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CC30
 * Callers:
 *     ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006E750 (-GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C0CE0 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?GetValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C4E20 (-GetValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIIn.c)
 *     ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18010FFE0 (-GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180120370 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180131E90 (-GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     ?GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801359A0 (-GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180138950 (-GetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801958F0 (-GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9390 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180202EC0 (-GetValue@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@U.c)
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802030B0 (-GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802032E0 (-GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180218760 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180023F30 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::PropValueHelper::CreateInt32(unsigned int a1, struct IInspectable **a2)
{
  __int64 result; // rax

  result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( (int)result < 0
    || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                   a1,
                   a2),
        (int)result < 0) )
  {
    *a2 = 0LL;
  }
  return result;
}
