/*
 * XREFs of ?SetValue@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z
 *     ??$ColorPrevalenceTitleBarChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::SetValue(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *v2; // rbx
  int v3; // edi
  int v5[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(v9) = a2;
  v2 = this;
  LOBYTE(this) = a2;
  v8 = (*((__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *))v2 + 27))(this);
  v3 = v8;
  *(struct _GUID *)v5 = *SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v6,
                           (struct _GUID *)(((unsigned __int64)v2 + 16) & -(__int64)(v2 != 0LL)),
                           (SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *)((char *)v2 + 16));
  ThemeSettingsTelemetry::ColorPrevalenceTitleBarChanged<long &,_GUID,bool &>(&v8, (__int128 *)v5, (char *)&v9);
  if ( v3 >= 0 )
  {
    v9 = 1;
    ImmersiveColorTelemetry::BroadcastColorChangeMessage<unsigned long>(&v9);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      918LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
}
