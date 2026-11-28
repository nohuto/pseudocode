/*
 * XREFs of ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x18010F27C
 * Callers:
 *     ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x180080560 (-GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD.c)
 *     ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x180361180 (-GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRE.c)
 * Callees:
 *     <none>
 */

char __fastcall TouchpadSettingsManager::GetCustomSettingIdentifier(__int64 a1, int a2, int a3, _DWORD *a4)
{
  SID *i; // rax

  for ( i = (SID *)&TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
        i != &SID_TouchpadActionsGestureHandler;
        i = (SID *)((char *)i + 16) )
  {
    if ( *(_DWORD *)&i->IdentifierAuthority.Value[2] == a3 && *(_DWORD *)&i->Revision == a2 )
    {
      *a4 = i->SubAuthority[0];
      return 1;
    }
  }
  return 0;
}
