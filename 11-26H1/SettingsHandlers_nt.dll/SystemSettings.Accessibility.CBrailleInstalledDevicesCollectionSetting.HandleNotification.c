/*
 * XREFs of ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        __int64 a3,
        const char *a4)
{
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  const unsigned __int16 *v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  char *v9; // rdi
  __int64 v10; // r8
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 == 4 )
  {
    goto LABEL_13;
  }
  if ( *(_DWORD *)a2 == 5 || *(_DWORD *)a2 == 6 )
  {
    v9 = (char *)a2 + 8;
    if ( SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::ContainsDevice(
           (__int64)this,
           (__int64)a2 + 8) )
    {
      return;
    }
    v7 = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList(
           (__int64)this,
           (__int64)v9,
           v10,
           v11);
    if ( v7 >= 0 )
    {
      goto LABEL_13;
    }
    v8 = 2341LL;
    goto LABEL_12;
  }
  if ( *(_DWORD *)a2 != 9 )
  {
    if ( *(_DWORD *)a2 != 15 )
    {
      return;
    }
    v5 = (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)((char *)this + 32);
    v6 = L"Value";
    goto LABEL_14;
  }
  v7 = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::RemoveDeviceFromUIList(
         (__int64)this,
         (__int64)a2 + 8,
         (unsigned int)(*(_DWORD *)a2 - 9),
         a4);
  if ( v7 < 0 )
  {
    v8 = 2348LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_13:
  v5 = (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)((char *)this + 32);
  v6 = (const unsigned __int16 *)&stru_1802F2230;
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6);
}
