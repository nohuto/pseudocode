/*
 * XREFs of ?HandleNotification@ColorSetting_AccentColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 */

void __fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::HandleNotification(__int64 a1, int a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  int IsAutoColorEnabled; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    IsAutoColorEnabled = SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(0LL);
    v5 = 0;
    v3 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v4,
                      (struct _GUID *)((a1 - 192) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 208) >> 64)),
                      (struct SystemSettings::DataModel::ISettingItemTelemetry *)(a1 - 192));
    ThemeSettingsTelemetry::AutoColorChanged<long &,_GUID,bool &>(&IsAutoColorEnabled, &v3, &v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
}
