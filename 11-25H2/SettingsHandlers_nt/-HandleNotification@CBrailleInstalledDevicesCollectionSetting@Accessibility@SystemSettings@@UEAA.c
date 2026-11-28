/*
 * XREFs of ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800823D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180079E6C (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 *     ?ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007A53C (-ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAE.c)
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008D204 (-RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v3; // r8d
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  const WCHAR *v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  char *v8; // rdi
  __int64 v9; // r8
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_DWORD *)a2 - 4;
  if ( *(_DWORD *)a2 == 4 )
    goto LABEL_13;
  if ( *(_DWORD *)a2 == 5 || *(_DWORD *)a2 == 6 )
  {
    v8 = (char *)a2 + 8;
    if ( SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::ContainsDevice(
           (__int64)this,
           (__int64)a2 + 8) )
    {
      return;
    }
    v6 = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList(
           (__int64)this,
           (__int64)v8,
           v9,
           v10);
    if ( v6 >= 0 )
      goto LABEL_13;
    v7 = 2838LL;
    goto LABEL_12;
  }
  v3 = *(_DWORD *)a2 - 9;
  if ( *(_DWORD *)a2 != 9 )
  {
    if ( *(_DWORD *)a2 != 15 )
      return;
    v4 = (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)((char *)this + 32);
    v5 = L"Value";
    goto LABEL_14;
  }
  v6 = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::RemoveDeviceFromUIList(
         this,
         (char *)a2 + 8);
  if ( v6 < 0 )
  {
    v7 = 2845LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_13:
  v5 = (const WCHAR *)&stru_18036EDF8;
  v4 = (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)((char *)this + 32);
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5, v3);
}
