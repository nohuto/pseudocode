/*
 * XREFs of ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800394F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032B0C (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 *     ?ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800330F8 (-ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAE.c)
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800424F0 (-RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx
  int v5; // eax
  __int64 v6; // rdx
  char *v7; // rdi
  __int64 v8; // r8
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 == 4 )
    goto LABEL_13;
  if ( *(_DWORD *)a2 == 5 || *(_DWORD *)a2 == 6 )
  {
    v7 = (char *)a2 + 8;
    if ( SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::ContainsDevice(
           (__int64)this,
           (__int64)a2 + 8) )
    {
      return;
    }
    v5 = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList(
           (__int64)this,
           (__int64)v7,
           v8,
           v9);
    if ( v5 >= 0 )
      goto LABEL_13;
    v6 = 2341LL;
    goto LABEL_12;
  }
  if ( *(_DWORD *)a2 != 9 )
  {
    if ( *(_DWORD *)a2 != 15 )
      return;
    v3 = (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)((char *)this + 32);
    v4 = L"Value";
    goto LABEL_14;
  }
  v5 = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::RemoveDeviceFromUIList(
         this,
         (char *)a2 + 8);
  if ( v5 < 0 )
  {
    v6 = 2348LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_13:
  v3 = (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)((char *)this + 32);
  v4 = (const WCHAR *)&stru_1802F2230;
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
}
