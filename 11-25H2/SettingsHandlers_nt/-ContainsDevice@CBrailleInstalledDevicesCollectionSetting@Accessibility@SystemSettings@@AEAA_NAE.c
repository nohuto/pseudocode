/*
 * XREFs of ?ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007A53C
 * Callers:
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180079E6C (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 *     ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800823D0 (-HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA.c)
 * Callees:
 *     ?GetDeviceIndex@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA?AV?$optional@I@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18007DE70 (-GetDeviceIndex@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA-AV-.c)
 */

char __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::ContainsDevice(
        __int64 a1,
        __int64 a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF
  char v4; // [rsp+44h] [rbp+1Ch]

  SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::GetDeviceIndex(a1, &v3, a2);
  return v4;
}
