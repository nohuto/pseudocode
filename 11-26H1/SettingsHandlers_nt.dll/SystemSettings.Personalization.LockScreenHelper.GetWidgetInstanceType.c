/*
 * XREFs of ?GetWidgetInstanceType@LockScreenHelper@Personalization@SystemSettings@@SA?AW4WidgetInstanceType@23@PEAVLockScreenWidgetSetting@23@@Z
 * Callers:
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenHelper::GetWidgetInstanceType(__int64 a1)
{
  if ( !a1 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 414) )
  {
    return 3LL;
  }
  return (unsigned int)(*(_BYTE *)(a1 + 415) != 0) + 1;
}
